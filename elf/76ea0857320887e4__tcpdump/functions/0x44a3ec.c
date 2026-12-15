// 功能：功能未能确认；可见对 strncpy、strchr 的调用。
// rea decompile_all
// name: FUN_0044a3ec
// address: 0x44a3ec
// body: available
// range: 0x44a3ec-0x44a5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044a3ec(long param_1,uint *param_2,int param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  size_t __n;
  long lVar5;
  ulong uVar6;
  uint local_a4;
  char *local_a0;
  char acStack_98 [72];
  int local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [72];
  
  uVar1 = *(ulong *)(param_1 + 0x80);
  if (param_3 == 0) {
    __n = 8;
  }
  else {
    if (uVar1 < 4) {
      return 0;
    }
    if ((uint *)(uVar1 - 4) < param_2) {
      return 0;
    }
    uVar4 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    __n = (size_t)((uVar4 >> 0x10 | uVar4 << 0x10) >> 2);
    param_2 = param_2 + 1;
  }
  uVar4 = (uint)__n;
  uVar6 = (ulong)(uVar4 << 2);
  if ((uVar1 < uVar6) || ((uint *)(uVar1 - uVar6) < param_2)) {
    return 0;
  }
  local_a0 = (char *)0x0;
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_00411b2c(param_2,__n,&local_50,&local_a4,0,&local_a0,0);
    if (local_a0 == (char *)0x0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0049572e,uStack_4c,local_50);
    }
    else {
      if (0x40 < uVar4) {
        __n = 0x40;
      }
      strncpy(acStack_98,local_a0,__n);
      acStack_98[__n] = '\0';
      pcVar2 = strchr(acStack_98,0x20);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      (**(code **)(param_1 + 0x98))(param_1," fh %s/",acStack_98);
    }
    if (local_50 == 0x101) {
      pcVar2 = "%s";
      puVar3 = auStack_48;
    }
    else {
      pcVar2 = "%ld";
      puVar3 = (undefined1 *)(ulong)local_a4;
    }
    (**(code **)(param_1 + 0x98))(param_1,pcVar2,puVar3);
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00495721);
    pcVar2 = "";
    for (lVar5 = 0; (uint)lVar5 < uVar4; lVar5 = lVar5 + 1) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00481cb8,pcVar2,param_2[lVar5]);
      pcVar2 = ":";
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
  }
  return (long)param_2 + uVar6;
}

