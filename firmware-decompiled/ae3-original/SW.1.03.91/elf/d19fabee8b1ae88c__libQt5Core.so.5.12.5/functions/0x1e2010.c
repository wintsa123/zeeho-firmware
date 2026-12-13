// 功能：功能未能确认；可见对 QString::QString、QString::indexOf 的调用。
// rea decompile_all
// name: FUN_001e2010
// address: 0x1e2010
// body: available
// range: 0x1e2010-0x1e2303 inclusive
// range: 0x1e2330-0x1e234b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e2010(long *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  QString *pQVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  undefined *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  iVar11 = 0;
  iVar3 = *(int *)(*param_1 + 4);
  iVar16 = 1;
  local_8 = *(undefined4 **)param_4;
  *(undefined4 **)param_4 = &QArrayData::shared_null;
  pQVar12 = (QString *)QString::operator=(param_3,param_4);
  QString::operator=(param_2,pQVar12);
  FUN_00198570((QString *)&local_8);
  local_18 = &DAT_00364948;
  while( true ) {
    if ((iVar3 <= iVar11) || (iVar16 == 0)) goto LAB_001e219c;
    local_10 = &QArrayData::shared_null;
                    /* try { // try from 001e20d4 to 001e2283 has its CatchHandler @ 001e2328 */
    QString::QString((QString *)&local_8,8,0);
    puVar6 = local_10;
    local_10 = local_8;
    local_8 = puVar6;
    FUN_00198570((QString *)&local_8);
    FUN_001e87b4((QString *)&local_10);
    puVar6 = local_10;
    lVar17 = 0;
    lVar15 = *(long *)(local_10 + 4);
    lVar13 = *param_1;
    lVar2 = lVar13 + *(long *)(lVar13 + 0x10) + (long)iVar11 * 2;
    iVar4 = *(int *)(lVar13 + 4);
    while( true ) {
      iVar1 = iVar11 + (int)lVar17;
      if (((iVar4 <= iVar1) || (lVar17 == 8)) ||
         (iVar9 = QString::indexOf((QString *)&local_18,*(undefined2 *)(lVar2 + lVar17 * 2),0,1),
         iVar9 != -1)) break;
      uVar5 = *(ushort *)(lVar2 + lVar17 * 2);
      if (uVar5 < 0x61) {
        if (uVar5 < 0x41) {
          if (uVar5 < 0x30) goto LAB_001e2194;
          bVar7 = 0x38 < uVar5;
          bVar8 = uVar5 == 0x39;
        }
        else {
          bVar7 = 0x59 < uVar5;
          bVar8 = uVar5 == 0x5a;
        }
      }
      else {
        bVar7 = 0x79 < uVar5;
        bVar8 = uVar5 == 0x7a;
      }
      if (bVar7 && !bVar8) goto LAB_001e2194;
      *(undefined2 *)((long)puVar6 + lVar17 * 2 + lVar15) = *(undefined2 *)(lVar2 + lVar17 * 2);
      lVar17 = lVar17 + 1;
    }
    QString::truncate((QString *)&local_10,(int)lVar17);
    if (local_10[1] == 0) break;
    if (iVar1 < iVar3) {
      uVar10 = FUN_001d9994(param_1,iVar1);
      if (iVar16 == 2) {
LAB_001e2274:
        FUN_0019d394((QString *)&local_8,
                     "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnBengCherDevaEthiGeorGrekGujrHebrJpanKhmrKndaKoreLaooMlymMymrOryaTamlTeluThaaThaiTibtSinhSyrcYiiiVaiiAvstBaliBamuBatkBopoBrahBugiBuhdCansCariCakmChamCoptCprtEgypLisuGlagGothHaniHangHanoArmiPhliPrtiJavaKthiKanaKaliKharLanaLepcLimbLinbLyciLydiMandMteiMeroMercNkooTaluOgamOlckItalXpeoSarbOrkhOsmaPhagPhnxPlrdRjngRunrSamrSaurShrdShawSoraXsuxSundSyloTglgTagbTaleTavtTakrUgarBraiHiraAghbBassDuplElbaGranHmngKhojLinaMahjManiMendModiMrooNarbNbatPalmPaucPermPhlpSiddSindTirhWaraAhomHluwHatrMultHungSgnwAdlmBhksMarcNewaOsgeTangHanbJamo"
                     ,0x238);
                    /* try { // try from 001e22cc to 001e22cf has its CatchHandler @ 001e2304 */
        if ((local_10[1] == 4) &&
           (uVar14 = QString::indexOf((QString *)&local_8,(QString *)&local_10,0,1),
           (uVar14 & 3) == 0)) {
          iVar16 = 3;
          QString::operator=(param_3,(QString *)&local_10);
        }
        else {
          iVar16 = 0;
          QString::operator=(param_4,(QString *)&local_10);
        }
        FUN_00198570((QString *)&local_8);
      }
      else {
        if (iVar16 == 3) {
LAB_001e22ec:
          QString::operator=(param_4,(QString *)&local_10);
        }
        else {
          if (iVar16 != 1) goto LAB_001e22ac;
          if (((uVar10 & 0xffff) == 0) ||
             (iVar11 = QString::indexOf((QString *)&local_18,uVar10,0,1), iVar11 != -1))
          goto LAB_001e2254;
        }
LAB_001e226c:
        iVar16 = 0;
      }
    }
    else {
      if (iVar16 == 2) goto LAB_001e2274;
      if (iVar16 == 3) goto LAB_001e22ec;
      if (iVar16 == 1) {
LAB_001e2254:
        QString::operator=(param_2,(QString *)&local_10);
        if (iVar3 == iVar1) goto LAB_001e226c;
        iVar16 = 2;
      }
    }
LAB_001e22ac:
    iVar11 = iVar1 + 1;
    FUN_00198570((QString *)&local_10);
  }
LAB_001e2194:
  FUN_00198570((QString *)&local_10);
LAB_001e219c:
  iVar11 = *(int *)(*(long *)param_2 + 4);
  FUN_00198570(&local_18);
  return iVar11 - 2U < 2;
}

