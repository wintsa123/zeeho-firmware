// 功能：功能未能确认；可见对 QListData::append 的调用。
// rea decompile_all
// name: FUN_00205c9c
// address: 0x205c9c
// body: available
// range: 0x205c9c-0x205daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205c9c(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  
  iVar3 = FUN_00204d04();
  iVar4 = FUN_00204d04(param_1,param_3);
  lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0xd8);
  uVar1 = *(uint *)(lVar9 + 8);
  lVar5 = 0;
  while( true ) {
    if ((int)(*(int *)(lVar9 + 0xc) - uVar1) <= (int)lVar5) {
      uVar6 = FUN_00204d54(param_1);
      puVar7 = (undefined4 *)FUN_001cc040(uVar6,0x18);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[5] = 0;
      }
      lVar5 = *(long *)(param_1 + 0x30);
      uVar6 = *(undefined8 *)(lVar5 + 0xd8);
      *puVar7 = 1;
      puVar7[1] = iVar3;
      puVar7[2] = iVar4;
      puVar7[3] = param_4;
      puVar7[4] = param_5;
      cVar2 = FUN_001bd1f8(uVar6);
      if (cVar2 == '\0') {
        puVar8 = (undefined8 *)QListData::append();
      }
      else {
        puVar8 = (undefined8 *)FUN_001f6998(lVar5 + 0xd8,0x7fffffff,1);
      }
      *puVar8 = puVar7;
      return;
    }
    piVar10 = *(int **)(lVar9 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) +
                                lVar5 * 8 + 0x10);
    if (((*piVar10 == 1) && (iVar3 == piVar10[1])) && (iVar4 == piVar10[2])) break;
    lVar5 = lVar5 + 1;
  }
  return;
}

