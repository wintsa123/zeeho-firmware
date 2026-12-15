// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_00431a90
// address: 0x431a90
// body: available
// range: 0x431a90-0x431bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431a90(long param_1,char *param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  code *pcVar6;
  
  if (param_3 < 2) {
    return;
  }
  if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 1))
  {
                    /* WARNING: Could not recover jumptable at 0x00431bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1," [|truncated]");
    return;
  }
  param_3 = param_3 - 2;
  while( true ) {
    pcVar3 = *(char **)(param_1 + 0x80);
    if (((*param_2 != '\0') || (pcVar3 <= param_2)) &&
       ((pcVar3 < (char *)((ulong)(byte)param_2[1] + 2) ||
        (pcVar3 + -(long)((ulong)(byte)param_2[1] + 2) < param_2)))) break;
    pcVar6 = *(code **)(param_1 + 0x98);
    if (*param_2 == '\0') {
      uVar5 = 1;
      (*pcVar6)(param_1," opt:pad0");
    }
    else {
      bVar2 = param_2[1];
      uVar4 = FUN_0046c6ac(&DAT_00482e80,"subopt:%u");
      uVar5 = (ulong)(bVar2 + 2);
      (*pcVar6)(param_1," opt:%s len:%u ",uVar4,uVar5);
      if (2 < *(int *)(param_1 + 0x28)) {
        uVar1 = (uint)(byte)param_2[1];
        if (param_3 < (byte)param_2[1]) {
          uVar1 = param_3;
        }
        FUN_00418ab4(param_1,&DAT_004809a6,param_2 + 2,uVar1);
      }
    }
    param_3 = param_3 - (int)uVar5;
    param_2 = param_2 + uVar5;
  }
  return;
}

