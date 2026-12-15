// 功能：功能未能确认；可见对 QString::clear、QString::fromRawData 的调用。
// rea decompile_all
// name: FUN_0026fd74
// address: 0x26fd74
// body: available
// range: 0x26fd74-0x26fffb inclusive
// range: 0x270014-0x27029f inclusive
// range: 0x2702bc-0x27044b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_0026fd74(long param_1,QString *param_2,uint param_3,int param_4,int param_5)

{
  long lVar1;
  QString *pQVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  QChar *pQVar10;
  long lVar11;
  QChar *pQVar12;
  ushort uVar13;
  undefined8 uVar14;
  uint uVar15;
  QString *pQVar16;
  long lVar17;
  QString *pQVar18;
  QString *pQVar19;
  ulong uVar20;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10 [2];
  
  lVar17 = *(long *)param_2;
  pQVar19 = (QString *)(param_1 + 0x20);
  lVar1 = *(long *)(lVar17 + 0x10) + (long)(int)param_3 * 2;
  lVar11 = *(long *)(lVar17 + 0x10) + (long)param_4 * 2;
  uVar15 = param_3;
  QString::clear(pQVar19);
  uVar20 = lVar11 - lVar1 >> 1;
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 8;
  iVar7 = (int)uVar20;
  if (iVar7 == 0) {
    return true;
  }
  pQVar2 = (QString *)(lVar17 + lVar1);
  pQVar10 = (QChar *)(lVar17 + lVar11);
  if (*(short *)(lVar17 + lVar1) == 0x5b) {
    if (*(short *)(pQVar10 + -2) != 0x5d) {
      uVar20 = 0xffffffff;
      uVar14 = 0x805;
      goto LAB_0026fe2c;
    }
    if (iVar7 < 6) {
      if (*(short *)(pQVar2 + 2) == 0x76) {
        FUN_0026b048(param_1 + 0x40,0x804,param_2,param_3);
      }
    }
    else if (*(short *)(pQVar2 + 2) == 0x76) {
      if (*(short *)(pQVar2 + 6) != 0x2e) {
        pQVar18 = pQVar2 + 6;
        goto LAB_0026fe5c;
      }
      uVar13 = *(ushort *)(pQVar2 + 4);
      if (uVar13 < 0x41) {
        if (0x2f < uVar13) {
LAB_0026febc:
          bVar4 = 0x38 < uVar13;
          bVar5 = uVar13 == 0x39;
          goto LAB_0026fe8c;
        }
LAB_0026fec4:
        pQVar18 = pQVar2 + 4;
      }
      else {
        if (0x46 < uVar13) {
          if (uVar13 < 0x61) goto LAB_0026febc;
          bVar4 = 0x65 < uVar13;
          bVar5 = uVar13 == 0x66;
LAB_0026fe8c:
          if (bVar4 && !bVar5) goto LAB_0026fec4;
        }
        QString::fromRawData(pQVar2,(QChar *)0x4,uVar15);
                    /* try { // try from 0026feac to 0026feaf has its CatchHandler @ 0026fffc */
        QString::append(pQVar19,(QString *)local_10);
        FUN_00198570((QString *)local_10);
        uVar13 = *(ushort *)(pQVar2 + 4);
        if (0x60 < uVar13) {
          iVar7 = *(int *)(*(long *)(param_1 + 0x20) + 4);
          FUN_001e87b4(pQVar19);
          *(ushort *)
           (*(long *)(param_1 + 0x20) +
           *(long *)(*(long *)(param_1 + 0x20) + 0x10) + (long)(iVar7 + -2) * 2) = uVar13 - 0x20;
        }
        pQVar18 = pQVar2 + 8;
        pQVar16 = (QString *)(pQVar10 + -2);
        local_10[0] = &QArrayData::shared_null;
                    /* try { // try from 0026ff34 to 0026fff3 has its CatchHandler @ 00270010 */
        if ((param_5 == 0) &&
           (iVar7 = FUN_00275c54((QString *)local_10,pQVar18,pQVar16,0x7f00000,0), iVar7 != 0)) {
          pQVar18 = (QString *)((long)local_10[0] + *(long *)(local_10[0] + 4));
          pQVar16 = (QString *)FUN_002052bc((QString *)local_10);
        }
        for (; pQVar18 != pQVar16; pQVar18 = pQVar18 + 2) {
          uVar13 = *(ushort *)pQVar18;
          uVar15 = (uint)uVar13;
          if (uVar13 < 0x41) {
            if (uVar15 < 0x30) {
LAB_0026ffcc:
              pcVar9 = strchr("!$&\'()*+,;=:-._~",uVar15);
              if (pcVar9 != (char *)0x0) {
LAB_0026ffd8:
                uVar13 = *(ushort *)pQVar18;
                goto LAB_0026ffb8;
              }
            }
            else {
LAB_0026ff84:
              if (uVar15 < 0x3a) goto LAB_0026ffd8;
LAB_0026ff8c:
              if (uVar15 < 0x80) goto LAB_0026ffcc;
            }
            if (local_10[0][1] != 0) {
              pQVar18 = pQVar2 + 4;
            }
            goto LAB_0026ffa4;
          }
          if (0x5a < uVar15) {
            if (uVar15 < 0x61) goto LAB_0026ff84;
            if (0x7a < uVar15) goto LAB_0026ff8c;
          }
LAB_0026ffb8:
          FUN_001d9914(pQVar19,uVar13);
        }
        FUN_001d9914(pQVar19,0x5d);
        pQVar18 = (QString *)0x0;
LAB_0026ffa4:
        FUN_00198570((QString *)local_10);
      }
LAB_0026fe5c:
      if (pQVar18 != (QString *)0x0) {
        FUN_0026b048(param_1 + 0x40,0x804,param_2,
                     (ulong)((long)pQVar18 - (*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10))
                            ) >> 1 & 0xffffffff);
      }
      return pQVar18 == (QString *)0x0;
    }
    pQVar2 = pQVar2 + 2;
    pQVar18 = (QString *)(pQVar10 + -2);
    local_38 = &QArrayData::shared_null;
    if (param_5 == 0) {
      local_10[0] = (undefined4 *)CONCAT44(local_10[0]._4_4_,0x3a);
                    /* try { // try from 00270068 to 0027006b has its CatchHandler @ 002702b4 */
      iVar7 = FUN_00275c54(&local_38,pQVar2,pQVar18,0);
      if (iVar7 == 0) {
        pQVar16 = (QString *)&local_18;
                    /* try { // try from 002700b0 to 002700b3 has its CatchHandler @ 002702b4 */
        QString::QString(pQVar16,pQVar2,(int)((ulong)((long)pQVar18 - (long)pQVar2) >> 1));
        puVar3 = local_38;
        local_38 = local_18;
        local_18 = puVar3;
        goto LAB_002700c4;
      }
    }
    else {
      pQVar16 = (QString *)&local_20;
                    /* try { // try from 0027012c to 0027012f has its CatchHandler @ 002702b4 */
      QString::QString(pQVar16,pQVar2,(int)((ulong)((long)pQVar18 - (long)pQVar2) >> 1));
      puVar3 = local_38;
      local_38 = local_20;
      local_20 = puVar3;
LAB_002700c4:
      FUN_00198570(pQVar16);
    }
    local_30 = &QArrayData::shared_null;
    pQVar10 = (QChar *)FUN_002052bc(&local_38);
                    /* try { // try from 00270110 to 00270113 has its CatchHandler @ 002702a0 */
    iVar7 = QString::indexOf(&local_38,3,&DAT_0041ac08,0,1);
                    /* try { // try from 00270164 to 00270293 has its CatchHandler @ 002702a0 */
    if ((iVar7 == -1) ||
       (iVar8 = QString::lastIndexOf(&local_38,3,&DAT_0041ac08,0xffffffff,1), iVar7 != iVar8)) {
LAB_002701b4:
      lVar11 = QIPAddressUtils::parseIp6
                         ((unsigned_char *)local_10,
                          (QChar *)((long)local_38 + *(long *)(local_38 + 4)),pQVar10);
      lVar1 = (long)local_38 + *(long *)(local_38 + 4);
      if (lVar11 == 0) {
        lVar11 = FUN_002052bc(&local_38);
        FUN_00205470(pQVar19,*(int *)(*(long *)(param_1 + 0x20) + 4) + (int)(lVar11 - lVar1 >> 1));
        FUN_001d9914(pQVar19,0x5b);
        QIPAddressUtils::toString(pQVar19,(uchar *)local_10);
        if (local_30[1] != 0) {
          QString::append(pQVar19,3,&DAT_0041ac08);
          QString::append(pQVar19,(QString *)&local_30);
        }
        FUN_001d9914(pQVar19,0x5d);
        pQVar19 = (QString *)0x0;
      }
      else {
        pQVar19 = pQVar2 + (lVar11 - lVar1);
      }
    }
    else {
      QString::mid((int)&local_38,iVar7 + 3);
      puVar3 = local_30;
      local_30 = local_28;
      local_28 = puVar3;
      FUN_00198570(&local_28);
      if (local_30[1] != 0) {
        pQVar10 = (QChar *)((long)local_38 + *(long *)(local_38 + 4) + (long)iVar7 * 2);
        goto LAB_002701b4;
      }
      pQVar19 = pQVar18;
    }
    FUN_00198570((QString *)&local_30);
    FUN_00198570(&local_38);
    if (pQVar19 == (QString *)0x0) {
      return true;
    }
    if (pQVar18 == pQVar19) {
      uVar14 = 0x802;
      uVar20 = (ulong)param_3;
    }
    else {
      uVar14 = 0x803;
      uVar20 = (ulong)((long)pQVar19 - (*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10))) >> 1
               & 0xffffffff;
    }
LAB_0026fe2c:
    FUN_0026b048(param_1 + 0x40,uVar14,param_2,uVar20);
    return false;
  }
  pQVar12 = pQVar10;
  cVar6 = QIPAddressUtils::parseIp4((uint *)&local_28,pQVar2,pQVar10);
  iVar7 = (int)pQVar12;
  if (cVar6 != '\0') {
    QIPAddressUtils::toString(pQVar19,(uint)local_28);
    return (bool)cVar6;
  }
  local_20 = &QArrayData::shared_null;
  if (param_5 == 0) {
    iVar8 = FUN_00275c54((QString *)&local_20,pQVar2,pQVar10,0,0);
    iVar7 = (int)pQVar10;
    if (iVar8 == 0) goto LAB_0027031c;
    iVar7 = QString::indexOf((QString *)&local_20,0x25,0,1);
    if (iVar7 == -1) {
      cVar6 = FUN_0026fd74(param_1,(QString *)&local_20,0,local_20[1],1);
      goto LAB_002703a4;
    }
    param_2 = (QString *)&local_20;
  }
  else {
LAB_0027031c:
                    /* try { // try from 0027032c to 0027039f has its CatchHandler @ 00270458 */
    QString::fromRawData(pQVar2,(QChar *)(uVar20 & 0xffffffff),iVar7);
                    /* try { // try from 002703c4 to 002703c7 has its CatchHandler @ 0027044c */
    FUN_00272cc4(local_10,&local_18,1);
    puVar3 = local_20;
    local_20 = local_10[0];
    local_10[0] = puVar3;
    FUN_00198570(local_10);
    FUN_00198570(&local_18);
    if (local_20[1] != 0) {
      pQVar10 = (QChar *)((long)local_20 + *(long *)(local_20 + 4));
      pQVar12 = (QChar *)FUN_002052bc((QString *)&local_20);
                    /* try { // try from 0027041c to 00270433 has its CatchHandler @ 00270458 */
      cVar6 = QIPAddressUtils::parseIp4((uint *)&local_28,pQVar10,pQVar12);
      if (cVar6 == '\0') {
        cVar6 = '\x01';
        QString::operator=(pQVar19,(QString *)&local_20);
      }
      else {
        QIPAddressUtils::toString(pQVar19,(uint)local_28);
      }
      goto LAB_002703a4;
    }
    iVar7 = -1;
  }
  FUN_0026b048(param_1 + 0x40,0x800,param_2,iVar7);
  cVar6 = '\0';
LAB_002703a4:
  FUN_00198570((QString *)&local_20);
  return (bool)cVar6;
}

