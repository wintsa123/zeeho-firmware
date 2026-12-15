// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_0032a650
// address: 0x32a650
// body: available
// range: 0x32a650-0x32a78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032a650(long *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_218 [536];
  
  if ((int)param_1[0x2f] == 2) {
    return 4;
  }
  if ((*(ushort *)((long)param_1 + 0x38c) & 0x8040) != 0x8040) {
    return 0;
  }
  lVar4 = *param_1;
  uVar5 = *(undefined8 *)(lVar4 + 0x1d0);
  pvVar2 = memset(auStack_218,0,0x218);
  *(void **)(lVar4 + 0x1d0) = pvVar2;
  FUN_00323bb0(param_1,0);
  if ((*(byte *)((long)param_1 + 0x38c) >> 3 & 1) == 0) {
    if (param_2 == 1) {
      lVar4 = param_1[0x1d];
      goto LAB_0032a760;
    }
    lVar4 = param_1[0x1a];
  }
  else {
    lVar4 = param_1[0x20];
    if (param_2 == 1) {
LAB_0032a760:
      uVar3 = (uint)*(ushort *)(param_1 + 0x34);
      goto LAB_0032a70c;
    }
  }
  if ((*(byte *)((long)param_1 + 0x38c) >> 4 & 1) == 0) {
    uVar3 = *(uint *)(param_1 + 0x33);
  }
  else {
    uVar3 = *(uint *)((long)param_1 + 0x19c);
  }
LAB_0032a70c:
  iVar1 = FUN_00329a10(param_1,param_2,lVar4,uVar3);
  *(undefined8 *)(*param_1 + 0x1d0) = uVar5;
  if (iVar1 == 0) {
    (*(code *)PTR_free_004f1838)(param_1[0x7d]);
    param_1[0x7d] = 0;
    return 0;
  }
  return iVar1;
}

