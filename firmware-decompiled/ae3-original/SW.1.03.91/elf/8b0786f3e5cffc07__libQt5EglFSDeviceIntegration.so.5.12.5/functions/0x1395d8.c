// 功能：功能未能确认；可见对 QListData::prepend、QListData::move 的调用。
// rea decompile_all
// name: FUN_001395d8
// address: 0x1395d8
// body: available
// range: 0x1395d8-0x139803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001395d8(long param_1,double *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auStack_840 [2112];
  
  dVar9 = *param_2;
  dVar13 = param_2[2];
  lVar8 = 0;
  dVar10 = param_2[1];
  plVar7 = (long *)(param_1 + 0xf8);
  lVar3 = *plVar7;
  dVar11 = param_2[3];
  do {
    if (*(int *)(lVar3 + 0xc) - *(int *)(lVar3 + 8) <= (int)lVar8) {
LAB_001396bc:
      iVar1 = *(int *)(*(long *)(param_1 + 0xf8) + 0xc) - *(int *)(*(long *)(param_1 + 0xf8) + 8);
      if (iVar1 < 10) {
        FUN_00138b34(auStack_840);
        cVar2 = FUN_001304b4(*(undefined8 *)(param_1 + 0xf8));
        if (cVar2 == '\0') {
          puVar4 = (undefined8 *)QListData::prepend();
        }
        else {
          puVar4 = (undefined8 *)FUN_0013cdd0(plVar7,0,1);
        }
        pvVar5 = operator_new(0x840);
        FUN_0013cc90(pvVar5,auStack_840);
        *puVar4 = pvVar5;
        FUN_00139154(auStack_840);
      }
      else {
        FUN_0013cd38(plVar7);
        QListData::move((int)plVar7,iVar1 + -1);
      }
      FUN_0013cd38(plVar7);
      plVar7 = *(long **)(*(long *)(param_1 + 0xf8) +
                          (long)*(int *)(*(long *)(param_1 + 0xf8) + 8) * 8 + 0x10);
      FUN_00139070(plVar7);
      dVar20 = param_2[5];
      dVar22 = param_2[6];
      dVar21 = param_2[1];
      dVar14 = param_2[2];
      dVar17 = param_2[7];
      dVar19 = param_2[8];
      dVar18 = param_2[3];
      dVar12 = *(double *)(param_1 + 0x30);
      dVar15 = *param_2;
      dVar16 = param_2[4];
      *plVar7 = (long)(dVar9 * 65536.0);
      plVar7[1] = (long)-(dVar13 * 65536.0);
      plVar7[2] = (long)-(dVar10 * 65536.0);
      plVar7[3] = (long)(dVar11 * 65536.0);
      dVar9 = (dVar15 * (dVar19 * dVar18 - dVar20 * dVar17) -
              (dVar19 * dVar21 - dVar20 * dVar22) * dVar14) +
              (dVar17 * dVar21 - dVar18 * dVar22) * dVar16;
      if (dVar9 < 0.0) {
        dVar9 = -dVar9;
      }
      *(bool *)(plVar7 + 4) = 4096.0 <= dVar12 * dVar12 * dVar9;
      return plVar7;
    }
    plVar6 = *(long **)(lVar3 + 0x10 + (long)*(int *)(lVar3 + 8) * 8 + lVar8 * 8);
    if ((((*plVar6 == (long)(dVar9 * 65536.0)) && (plVar6[1] == (long)-(dVar13 * 65536.0))) &&
        (plVar6[2] == (long)-(dVar10 * 65536.0))) && (plVar6[3] == (long)(dVar11 * 65536.0))) {
      FUN_0013cd38(plVar7);
      QListData::move((int)plVar7,(int)lVar8);
      FUN_0013cd38(plVar7);
      plVar6 = *(long **)(*(long *)(param_1 + 0xf8) +
                          (long)*(int *)(*(long *)(param_1 + 0xf8) + 8) * 8 + 0x10);
      if (plVar6 != (long *)0x0) {
        return plVar6;
      }
      goto LAB_001396bc;
    }
    lVar8 = lVar8 + 1;
  } while( true );
}

