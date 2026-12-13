// 功能：功能未能确认；可见将 0x36 写入 puVar6 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00114bc8
// address: 0x114bc8
// body: available
// range: 0x114bc8-0x114cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00114bc8(long *param_1,int param_2)

{
  long lVar1;
  ushort uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar7 = param_1[(long)param_2 + 0xe];
  if (lVar7 == 0) {
    puVar6 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar6 + 5) = 0x36;
    *(int *)((long)puVar6 + 0x2c) = param_2;
    (*(code *)*puVar6)();
  }
  lVar4 = 0;
  iVar5 = 0;
  do {
    lVar1 = lVar4 * 2;
    lVar4 = lVar4 + 1;
    if (0xff < *(ushort *)(lVar7 + lVar1)) {
      iVar5 = 1;
    }
  } while (lVar4 != 0x40);
  if (*(int *)(lVar7 + 0x80) == 0) {
    FUN_00114b68(param_1,0xdb);
    uVar3 = 0x83;
    if (iVar5 == 0) {
      uVar3 = 0x43;
    }
    FUN_00114b98(param_1,uVar3);
    FUN_00114af8(param_1,param_2 + iVar5 * 0x10);
    lVar4 = 0;
    do {
      uVar2 = *(ushort *)(lVar7 + (long)(int)(&DAT_00131068)[lVar4] * 2);
      if (iVar5 != 0) {
        FUN_00114af8(param_1,uVar2 >> 8);
      }
      lVar4 = lVar4 + 1;
      FUN_00114af8(param_1,uVar2 & 0xff);
    } while (lVar4 != 0x40);
    *(undefined4 *)(lVar7 + 0x80) = 1;
  }
  return iVar5;
}

