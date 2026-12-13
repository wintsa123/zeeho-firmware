// 功能：功能未能确认；可见对 QString::lastIndexOf、QString::fromRawData 的调用。
// rea decompile_all
// name: FUN_00272cc4
// address: 0x272cc4
// body: available
// range: 0x272cc4-0x272f2f inclusive
// range: 0x272f58-0x273213 inclusive
// range: 0x273238-0x2732c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00272cc4(long *param_1,QString *param_2,int param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  QString *pQVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ushort uVar16;
  byte *pbVar17;
  ushort *puVar18;
  int iVar19;
  int extraout_w9;
  QString *extraout_x10;
  QString *pQVar20;
  int iVar21;
  short *psVar22;
  ulong uVar23;
  ulong uVar24;
  undefined4 *local_30;
  undefined4 *local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    *param_1 = *(long *)param_2;
    FUN_001945ac();
    return param_1;
  }
  local_30 = &QArrayData::shared_null;
                    /* try { // try from 00272d3c to 00272d9b has its CatchHandler @ 002732d8 */
  FUN_00205470((QString *)&local_30);
  if ((param_3 != 1) || (iVar9 = QString::lastIndexOf(param_2,0x2e,0xffffffff,1), iVar9 == -1)) {
    cVar6 = '\0';
    goto LAB_00272de0;
  }
  lVar15 = *(long *)param_2;
  QString::fromRawData
            ((QString *)(lVar15 + *(long *)(lVar15 + 0x10) + ((long)iVar9 + 1) * 2),
             (QChar *)(ulong)((*(int *)(lVar15 + 4) - iVar9) - 1),(int)lVar15);
                    /* try { // try from 00272db0 to 00272db3 has its CatchHandler @ 00272f30 */
  FUN_00272cc4(&local_20,&local_18,0,1);
  FUN_00198570(&local_18);
  if (DAT_00504388 == 0) {
    iVar10 = 0x3c;
    iVar9 = *(int *)(local_20 + 4);
    puVar1 = (ushort *)(local_20 + *(long *)(local_20 + 0x10));
    iVar21 = 0x1e;
    iVar19 = 0;
    do {
      pbVar17 = (&PTR_s_ac_0043d6c9_6_004f35f8)[iVar21];
      iVar13 = iVar21;
      if ((pbVar17 != (byte *)0x0) && (*pbVar17 != 0)) {
        puVar18 = puVar1;
        while( true ) {
          bVar3 = *pbVar17;
          if (bVar3 == 0) break;
          if (puVar1 + iVar9 == puVar18) {
LAB_00272ecc:
            iVar10 = iVar21 + -1;
            iVar13 = iVar19;
            break;
          }
          if (*puVar18 != (ushort)bVar3) {
            if (*puVar18 < (ushort)bVar3) goto LAB_00272ecc;
            break;
          }
          puVar18 = puVar18 + 1;
          pbVar17 = pbVar17 + 1;
        }
      }
      iVar21 = (iVar13 + iVar10 + 1) / 2;
      if (iVar13 == iVar10) goto code_r0x00272ee8;
      iVar19 = iVar13;
    } while( true );
  }
                    /* try { // try from 00272dd0 to 00272dd3 has its CatchHandler @ 00272f4c */
  cVar6 = QtPrivate::QStringList_contains(DAT_00504388,&local_20,1);
  goto LAB_00272dd8;
code_r0x00272ee8:
  lVar15 = 0;
  while (((iVar9 != 0 && (puVar18 = puVar1 + lVar15, *puVar18 != 0)) &&
         (pbVar17 = (&PTR_s_ac_0043d6c9_6_004f35f8)[iVar21] + lVar15, *pbVar17 != 0))) {
    lVar15 = lVar15 + 1;
    if (*puVar18 != (ushort)*pbVar17) {
      cVar6 = '\0';
      goto LAB_00272dd8;
    }
    iVar9 = iVar9 + -1;
  }
  cVar6 = iVar9 == 0;
LAB_00272dd8:
  FUN_00198570(&local_20);
LAB_00272de0:
  uVar23 = 0;
  local_28 = &QArrayData::shared_null;
  while( true ) {
    lVar14 = *(long *)param_2;
    uVar24 = -(uVar23 >> 0x1f) & 0xfffffffe00000000 | uVar23 << 1;
    lVar15 = lVar14 + *(long *)(lVar14 + 0x10);
    for (psVar22 = (short *)(lVar15 + uVar24);
        ((psVar22 < (short *)(lVar15 + (long)*(int *)(lVar14 + 4) * 2) &&
         (sVar4 = *psVar22, sVar4 != 0x2e && sVar4 != 0x3002)) && (sVar4 != -0xf2 && sVar4 != -0x9f)
        ); psVar22 = psVar22 + 1) {
    }
    iVar21 = (int)((long)psVar22 - lVar15 >> 1);
    iVar9 = iVar21 - (int)uVar23;
    if (iVar9 == 0) break;
LAB_00272fa0:
    uVar2 = local_30[1];
                    /* try { // try from 00272fb0 to 00273147 has its CatchHandler @ 002732d0 */
    QString::resize((QString *)&local_30,iVar9 + uVar2);
    lVar11 = FUN_00205444((QString *)&local_30);
    uVar23 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
    bVar5 = true;
    lVar14 = *(long *)param_2 + uVar24 + *(long *)(*(long *)param_2 + 0x10);
    for (lVar15 = 0; (ulong)(lVar14 + lVar15) < (ulong)(lVar14 + (long)iVar9 * 2);
        lVar15 = lVar15 + 2) {
      uVar16 = *(ushort *)(lVar14 + lVar15);
      if (0x7f < uVar16) {
        bVar5 = false;
      }
      if ((ushort)(uVar16 - 0x41) < 0x1a) {
        uVar16 = uVar16 | 0x20;
      }
      *(ushort *)(lVar11 + uVar23 + lVar15) = uVar16;
    }
    if (bVar5 && 6 < iVar9) {
      iVar10 = memcmp((void *)((long)local_30 + uVar23 + *(long *)(local_30 + 4)),&DAT_0041ae50,8);
      if (iVar10 != 0) goto LAB_00273044;
LAB_0027308c:
      cVar7 = FUN_002712d8((QString *)&local_30,uVar2);
      if (cVar7 == '\0') goto LAB_00272f80;
      iVar9 = (local_30[1] - uVar2) + 10;
      QString::resize((QString *)&local_28,0);
      if ((local_28[2] & 0x7fffffff) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = (local_28[2] & 0x7fffffff) - 1;
      }
      if (iVar10 < iVar9) {
        FUN_00205470((QString *)&local_28,iVar9);
      }
      pQVar12 = (QString *)&local_28;
      FUN_00272790((long)local_30 + uVar23 + *(long *)(local_30 + 4),local_30[1] - uVar2);
      iVar9 = (int)pQVar12;
      if (cVar6 == '\0') {
LAB_00273120:
        QString::resize((QString *)&local_30,uVar2 + local_28[1]);
                    /* try { // try from 0027328c to 0027328f has its CatchHandler @ 002732d0 */
        lVar15 = FUN_00205444((QString *)&local_30);
        memcpy((void *)(lVar15 + uVar23),(void *)((long)local_28 + *(long *)(local_28 + 4)),
               (long)(int)local_28[1] << 1);
      }
      else {
        FUN_00272a64(&local_18,(QString *)&local_28);
        iVar10 = *(int *)(local_18 + 4);
        if (iVar10 == 0) {
          *param_1 = (long)&QArrayData::shared_null;
          FUN_00198570(&local_18);
          goto LAB_00272f8c;
        }
        pQVar12 = (QString *)(local_18 + *(long *)(local_18 + 0x10));
        if (iVar10 < 0x40) {
          iVar9 = 1;
          pQVar12 = (QString *)FUN_002711a0(pQVar12,iVar10);
          pQVar20 = extraout_x10;
          iVar10 = extraout_w9;
        }
        else {
          pQVar20 = pQVar12;
        }
        if (pQVar12 == (QString *)0x0) {
LAB_002731fc:
                    /* try { // try from 0027320c to 0027323f has its CatchHandler @ 002732c8 */
          QString::resize((QString *)&local_30,uVar2 + *(int *)(local_18 + 4));
          lVar15 = FUN_00205444((QString *)&local_30);
          memcpy((void *)(lVar15 + uVar23),(void *)(local_18 + *(long *)(local_18 + 0x10)),
                 (long)*(int *)(local_18 + 4) << 1);
          cVar7 = cVar6;
        }
        else {
                    /* try { // try from 002731a4 to 002731a7 has its CatchHandler @ 002732c8 */
          QString::fromRawData
                    (pQVar12,(QChar *)((ulong)(pQVar20 + ((long)iVar10 * 2 - (long)pQVar12)) >> 1 &
                                      0xffffffff),iVar9);
          local_8 = local_10;
          FUN_001945ac();
                    /* try { // try from 002731cc to 002731cf has its CatchHandler @ 00273214 */
          FUN_002712d8((QString *)&local_8,0);
          cVar8 = operator==((QString *)&local_10,(QString *)&local_8);
          FUN_00198570((QString *)&local_8);
          FUN_00198570((QString *)&local_10);
          cVar7 = '\0';
          if (cVar8 != '\0') goto LAB_002731fc;
        }
        FUN_00198570(&local_18);
        if (cVar7 == '\0') goto LAB_00273120;
      }
      iVar9 = local_28[1];
      lVar15 = (long)local_28 + *(long *)(local_28 + 4);
    }
    else {
      if (!bVar5) goto LAB_0027308c;
LAB_00273044:
      lVar15 = (long)local_30 + uVar23 + *(long *)(local_30 + 4);
    }
    cVar7 = FUN_0027275c(lVar15,iVar9);
    if (cVar7 == '\0') goto LAB_00272f80;
    uVar23 = (ulong)(iVar21 + 1U);
    if (*(int *)(*(long *)param_2 + 4) < (int)(iVar21 + 1U)) goto LAB_002732b0;
    FUN_001d9914((QString *)&local_30,0x2e);
  }
  if (*(int *)(lVar14 + 4) != iVar21) {
    if (iVar21 < 1 && param_4 != 1) goto LAB_00272fa0;
LAB_00272f80:
    *param_1 = (long)&QArrayData::shared_null;
    goto LAB_00272f8c;
  }
LAB_002732b0:
  *param_1 = (long)local_30;
  local_30 = &QArrayData::shared_null;
LAB_00272f8c:
  FUN_00198570(&local_28);
  FUN_00198570((QString *)&local_30);
  return param_1;
}

