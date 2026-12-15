// 功能：功能未能确认；可见对 QMapDataBase::createData、QMapDataBase::recalcMostLeftNode 的调用。
// rea decompile_all
// name: qt_sort_families_by_writing_system
// address: 0x2845a8
// body: available
// range: 0x2845a8-0x28481b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_sort_families_by_writing_system(QChar::Script, QStringList const&) */

undefined8 *
qt_sort_families_by_writing_system(undefined8 *param_1,undefined4 param_2,long *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined4 local_14 [3];
  undefined8 local_8;
  
  local_14[0] = param_2;
  lVar3 = FUN_00285834(&DAT_0042fc34,&DAT_0042fcbc,local_14,0);
  lVar3 = lVar3 + -0x42fc34 >> 2;
  if (lVar3 - 1U < 0x21) {
    piVar4 = (int *)FUN_0027ed6c();
    lVar14 = 0;
    puVar10 = &QMapDataBase::shared_null;
    while( true ) {
      lVar5 = *param_3;
      iVar13 = (int)lVar14;
      if (*(int *)(lVar5 + 0xc) - *(int *)(lVar5 + 8) <= iVar13) break;
      lVar15 = 0;
      plVar1 = (long *)(lVar5 + 0x10 + (lVar14 + *(int *)(lVar5 + 8)) * 8);
      do {
        if (*piVar4 <= (int)lVar15) {
          lVar5 = 0;
          goto LAB_00284694;
        }
        lVar5 = lVar15 * 8;
        if (*(int *)(*plVar1 + 4) == 0) break;
        lVar15 = lVar15 + 1;
        cVar2 = FUN_0027e89c(*(undefined8 *)(*(long *)(piVar4 + 2) + lVar5),plVar1);
      } while (cVar2 == '\0');
      lVar5 = *(long *)(*(long *)(piVar4 + 2) + lVar5);
      FUN_0027e900(lVar5);
LAB_00284694:
      local_8 = (undefined8 *)CONCAT44(local_8._4_4_,iVar13);
      if ((lVar5 == 0) || ((*(byte *)(lVar5 + lVar3 + 0x28) & 1) == 0)) {
        local_8 = (undefined8 *)(CONCAT44(local_8._4_4_,iVar13) | 0x80000000);
      }
      cVar2 = FUN_001f4c20(puVar10);
      puVar6 = puVar10;
      if (cVar2 != '\0') {
        puVar6 = (undefined8 *)QMapDataBase::createData();
        if (puVar10[2] != 0) {
          puVar7 = (ulong *)FUN_002860c0(puVar10[2],puVar6);
          uVar9 = *puVar7;
          puVar6[2] = puVar7;
          *puVar7 = uVar9 & 3 | (ulong)(puVar6 + 1);
        }
        cVar2 = FUN_001f3758(puVar10);
        if (cVar2 == '\0') {
          FUN_00285798(puVar10);
        }
        QMapDataBase::recalcMostLeftNode();
      }
      bVar12 = true;
      puVar10 = (undefined8 *)puVar6[2];
      puVar11 = puVar6 + 1;
      while (puVar8 = puVar10, puVar8 != (undefined8 *)0x0) {
        if (*(uint *)(puVar8 + 3) < (uint)local_8) {
          puVar10 = (undefined8 *)puVar8[2];
        }
        else {
          puVar10 = (undefined8 *)puVar8[1];
        }
        bVar12 = *(uint *)(puVar8 + 3) >= (uint)local_8;
        puVar11 = puVar8;
      }
      lVar14 = lVar14 + 1;
      FUN_00285ce0(puVar6,&local_8,plVar1,puVar11,bVar12);
      puVar10 = puVar6;
    }
    local_8 = &QListData::shared_null;
    FUN_00285190(&local_8,*(undefined4 *)((long)puVar10 + 4));
    if (puVar10[2] != 0) {
      puVar6 = (undefined8 *)puVar10[4];
      while (puVar6 != puVar10 + 1) {
        FUN_001f39f0(&local_8,puVar6 + 4);
        puVar6 = (undefined8 *)QMapNodeBase::nextNode();
      }
    }
    *param_1 = local_8;
    local_8 = &QListData::shared_null;
    FUN_001fdc70(&local_8);
    cVar2 = FUN_001f3758(puVar10);
    if (cVar2 == '\0') {
      FUN_00285798(puVar10);
    }
  }
  else {
    FUN_00200494(param_1,param_3);
  }
  return param_1;
}

