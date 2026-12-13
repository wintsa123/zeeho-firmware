// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00134138
// address: 0x134138
// body: available
// range: 0x134138-0x134273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00134138(long *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_218 [536];
  
  iVar1 = (int)param_2;
  if ((int)param_1[0x2f] == 2) {
    lVar5 = (long)iVar1;
    if ((*(char *)((long)param_1 + lVar5 + 0x398) == '\0') &&
       (iVar2 = FUN_00147b08(param_1,param_2,(long)param_1 + lVar5 + 0x398), iVar2 != 0)) {
      *(byte *)((long)param_1 + 0x39c) = *(byte *)((long)param_1 + 0x39c) | 1;
      return iVar2;
    }
    if (*(char *)((long)param_1 + lVar5 + 0x398) == '\0') {
      return 0;
    }
  }
  if (((*(ushort *)((long)param_1 + 0x39c) ^ 0xffff) & 0x4020) != 0) {
    return 0;
  }
  lVar5 = *param_1;
  uVar6 = *(undefined8 *)(lVar5 + 0x1e8);
  pvVar3 = memset(auStack_218,0,0x218);
  *(void **)(lVar5 + 0x1e8) = pvVar3;
  FUN_001251b0(param_1,0);
  if ((*(byte *)((long)param_1 + 0x39c) >> 2 & 1) == 0) {
    if (iVar1 == 1) {
      lVar5 = param_1[0x1d];
      goto LAB_001341b4;
    }
    lVar5 = param_1[0x1a];
  }
  else {
    lVar5 = param_1[0x20];
    if (iVar1 == 1) {
LAB_001341b4:
      uVar4 = (uint)*(ushort *)(param_1 + 0x34);
      goto LAB_001341b8;
    }
  }
  if ((*(byte *)((long)param_1 + 0x39c) >> 3 & 1) == 0) {
    uVar4 = *(uint *)(param_1 + 0x33);
  }
  else {
    uVar4 = *(uint *)((long)param_1 + 0x19c);
  }
LAB_001341b8:
  iVar1 = FUN_001337a0(param_1,param_2 & 0xffffffff,lVar5,uVar4);
  *(undefined8 *)(*param_1 + 0x1e8) = uVar6;
  if (iVar1 == 0) {
    (*(code *)PTR_free_00161b20)(param_1[0x7f]);
    param_1[0x7f] = 0;
    return 0;
  }
  return iVar1;
}

