// 功能：功能未能确认；检查 bVar5 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: qtVectorPathForPath
// address: 0x325c6c
// body: available
// range: 0x325c6c-0x325dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qtVectorPathForPath(QPainterPath const&) */

long qtVectorPathForPath(QPainterPath *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  
  lVar12 = *(long *)param_1;
  if (*(long *)(lVar12 + 0x60) == 0) {
    pvVar8 = operator_new(0xc68);
    bVar5 = *(byte *)(lVar12 + 0x58);
    iVar3 = *(int *)(lVar12 + 0x14);
    FUN_00326d54(pvVar8,*(undefined4 *)(*(long *)(lVar12 + 8) + 4));
    FUN_00326da4((long)pvVar8 + 0x410,*(int *)(*(long *)(lVar12 + 8) + 4) << 1);
    lVar9 = 0;
    bVar6 = true;
    *(undefined4 *)((long)pvVar8 + 0xc20) = 0;
    while( true ) {
      lVar11 = *(long *)(lVar12 + 8);
      if (*(int *)(lVar11 + 4) <= (int)(uint)lVar9) break;
      lVar10 = *(long *)(lVar11 + 0x10) + lVar9 * 0x18;
      lVar1 = lVar11 + lVar10;
      uVar13 = *(undefined8 *)(lVar11 + lVar10);
      *(undefined4 *)(*(long *)((long)pvVar8 + 8) + lVar9 * 4) = *(undefined4 *)(lVar1 + 0x10);
      *(undefined8 *)(*(long *)((long)pvVar8 + 0x418) + lVar9 * 0x10) = uVar13;
      *(undefined8 *)(*(long *)((long)pvVar8 + 0x418) + lVar9 * 0x10 + 8) =
           *(undefined8 *)(lVar1 + 8);
      if (*(int *)(lVar1 + 0x10) == 2) {
        *(uint *)((long)pvVar8 + 0xc20) = *(uint *)((long)pvVar8 + 0xc20) | 4;
      }
      if (bVar6) {
        bVar6 = *(uint *)(lVar1 + 0x10) == ((uint)lVar9 & 1);
      }
      lVar9 = lVar9 + 1;
    }
    uVar2 = *(uint *)((long)pvVar8 + 0xc20) | 0x2000;
    if (iVar3 != 1) {
      uVar2 = *(uint *)((long)pvVar8 + 0xc20) | 0x1000;
    }
    *(uint *)((long)pvVar8 + 0xc20) = uVar2;
    if (bVar6) {
      uVar7 = uVar2 | 8;
    }
    else {
      uVar7 = uVar2 | 1;
      if ((bVar5 & 8) == 0) {
        uVar7 = uVar2 | 3;
      }
    }
    *(uint *)((long)pvVar8 + 0xc20) = uVar7;
    uVar4 = *(undefined4 *)(*(long *)(lVar12 + 8) + 4);
    *(long *)((long)pvVar8 + 0xc28) = *(long *)((long)pvVar8 + 8);
    *(undefined8 *)((long)pvVar8 + 0xc30) = *(undefined8 *)((long)pvVar8 + 0x418);
    *(undefined4 *)((long)pvVar8 + 0xc38) = uVar4;
    *(undefined4 *)((long)pvVar8 + 0xc3c) = *(undefined4 *)((long)pvVar8 + 0xc20);
    *(void **)(lVar12 + 0x60) = pvVar8;
  }
  return *(long *)(lVar12 + 0x60) + 0xc28;
}

