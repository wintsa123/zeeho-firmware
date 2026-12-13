// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0045d4c0
// address: 0x45d4c0
// body: available
// range: 0x45d4c0-0x45d767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045d4c0(long param_1,char *param_2,uint param_3)

{
  ulong uVar1;
  undefined *puVar2;
  code *pcVar3;
  char *pcVar4;
  
  uVar1 = *(ulong *)(param_1 + 0x80);
  if ((uVar1 == 0) || ((char *)(uVar1 - 1) < param_2)) goto LAB_0045d614;
  pcVar3 = *(code **)(param_1 + 0x98);
  if (*param_2 == '\x01') {
    if (param_3 < 4) goto LAB_0045d614;
    param_3 = param_3 - 4;
    if (param_3 / 0x14 == 1) {
      if ((uVar1 < 0x14) || ((char *)(uVar1 - 0x14) < param_2 + 4)) goto LAB_0045d614;
      if ((param_2[0x17] == '\x10') &&
         ((((*(int *)(param_2 + 4) == 0 && (*(int *)(param_2 + 8) == 0)) &&
           (*(int *)(param_2 + 0xc) == 0)) && (*(int *)(param_2 + 0x10) == 0)))) {
        (*pcVar3)(param_1," ripng-req dump");
        goto LAB_0045d58c;
      }
    }
    if ((ulong)(param_3 / 0x14) * 0x14 == (ulong)param_3) {
      (*pcVar3)(param_1," ripng-req %u:");
    }
    else {
      (*pcVar3)(param_1," ripng-req %u[%u]:");
    }
    pcVar4 = param_2 + 4;
    for (; 0x13 < param_3; param_3 = param_3 - 0x14) {
      if ((*(ulong *)(param_1 + 0x80) < 0x14) ||
         ((char *)(*(ulong *)(param_1 + 0x80) - 0x14) < pcVar4)) goto LAB_0045d614;
      if (*(int *)(param_1 + 0x28) < 2) {
        puVar2 = &DAT_004809a6;
      }
      else {
        puVar2 = &LAB_00489964_3;
      }
      (**(code **)(param_1 + 0x98))(param_1,puVar2);
      FUN_0045d420(param_1,pcVar4,0);
      pcVar4 = pcVar4 + 0x14;
    }
LAB_0045d610:
    if (param_3 != 0) goto LAB_0045d614;
  }
  else {
    if (*param_2 == '\x02') {
      if (param_3 < 4) goto LAB_0045d614;
      param_3 = param_3 - 4;
      if ((ulong)(param_3 / 0x14) * 0x14 == (ulong)param_3) {
        (*pcVar3)(param_1," ripng-resp %d:");
      }
      else {
        (*pcVar3)(param_1," ripng-resp %d[%u]:");
      }
      pcVar4 = param_2 + 4;
      for (; 0x13 < param_3; param_3 = param_3 - 0x14) {
        if ((*(ulong *)(param_1 + 0x80) < 0x14) ||
           ((char *)(*(ulong *)(param_1 + 0x80) - 0x14) < pcVar4)) goto LAB_0045d614;
        if (*(int *)(param_1 + 0x28) < 2) {
          puVar2 = &DAT_004809a6;
        }
        else {
          puVar2 = &LAB_00489964_3;
        }
        (**(code **)(param_1 + 0x98))(param_1,puVar2);
        FUN_0045d420(param_1,pcVar4,pcVar4[0x13]);
        pcVar4 = pcVar4 + 0x14;
      }
      goto LAB_0045d610;
    }
    (*pcVar3)(param_1," ripng-%d ?? %u");
  }
LAB_0045d58c:
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 + 1 <= (char *)(*(long *)(param_1 + 0x80) + -1)))
  {
    if (param_2[1] == '\x01') {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0045d5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1," [vers %d]");
    return;
  }
LAB_0045d614:
                    /* WARNING: Could not recover jumptable at 0x0045d634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_0049ed05);
  return;
}

