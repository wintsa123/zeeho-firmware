// 功能：功能未能确认；可见对 QCborValue::toMap、QCborMap::size 的调用。
// rea decompile_all
// name: FUN_0030719c
// address: 0x30719c
// body: available
// range: 0x30719c-0x30783f inclusive
// range: 0x307868-0x3079b7 inclusive
// range: 0x3079e4-0x307b37 inclusive
// range: 0x307b5c-0x307c7b inclusive
// range: 0x307d58-0x307d63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030719c(long *param_1,QByteArray *param_2,int param_3)

{
  QString *this;
  long *plVar1;
  ushort *puVar2;
  ushort uVar3;
  bool bVar4;
  undefined8 *puVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  QString *this_00;
  long lVar17;
  long lVar18;
  QString *pQVar19;
  ushort *puVar20;
  uint uVar21;
  char *pcVar22;
  undefined8 uVar23;
  QString *pQVar24;
  ushort *puVar25;
  ulong unaff_x27;
  double dVar26;
  double dVar27;
  undefined1 local_69;
  undefined4 *local_68;
  undefined1 auStack_60 [8];
  QCborMap local_58;
  undefined7 uStack_57;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  QCborMap *local_30;
  undefined4 local_28;
  ushort local_20;
  ushort uStack_1e;
  ushort uStack_1c;
  ushort uStack_1a;
  ushort local_18;
  ushort uStack_16;
  ushort uStack_14;
  ushort uStack_12;
  ushort local_10;
  ushort uStack_e;
  undefined4 uStack_c;
  long lStack_8;
  
  this = (QString *)(param_1 + 2);
  iVar14 = *(int *)(param_2 + 0x10);
  if (iVar14 == 0xa0) {
    QCborValue::toMap();
                    /* try { // try from 00307880 to 003078a7 has its CatchHandler @ 00307d1c */
    FUN_001d9914(this,0x7b);
    uVar15 = *(uint *)(param_1 + 3);
    FUN_00307168(&local_50,param_1);
    local_48 = (undefined8 *)((ulong)local_48._4_4_ << 0x20);
    local_40 = (char *)0x0;
    lVar17 = QCborMap::size(&local_58);
    plVar1 = param_1 + 1;
    for (lVar16 = 1; lVar16 != lVar17 * 2 + 1; lVar16 = lVar16 + 2) {
      lVar18 = lVar16 + -1;
      local_20 = (ushort)CONCAT71(uStack_57,local_58);
      uStack_1e = (ushort)((uint7)uStack_57 >> 8);
      uStack_1c = (ushort)((uint7)uStack_57 >> 0x18);
      uStack_1a = (ushort)((uint7)uStack_57 >> 0x28);
      local_18 = (ushort)lVar18;
      uStack_16 = (ushort)((ulong)lVar18 >> 0x10);
      uStack_14 = (ushort)((ulong)lVar18 >> 0x20);
      uStack_12 = (ushort)((ulong)lVar18 >> 0x30);
      uStack_c = (undefined4)((uint7)uStack_57 >> 0x18);
      local_38 = &local_48;
      local_30 = (QCborMap *)plVar1;
      local_10 = local_20;
      uStack_e = uStack_1e;
      lStack_8 = lVar16;
                    /* try { // try from 00307910 to 00307913 has its CatchHandler @ 003079dc */
      FUN_00307e88(this,&local_38);
      local_48 = (undefined8 *)CONCAT44(local_48._4_4_,((uVar15 & 1) == 0) + 1);
      local_40 = ", ";
      QCborValueRef::concrete
                (&local_38,CONCAT26(uStack_1a,CONCAT24(uStack_1c,CONCAT22(uStack_1e,local_20))),
                 CONCAT26(uStack_12,CONCAT24(uStack_14,CONCAT22(uStack_16,local_18))));
                    /* try { // try from 0030795c to 0030795f has its CatchHandler @ 003079b8 */
      FUN_0030719c(param_1,&local_38);
      FUN_002c0d68(&local_38);
      unaff_x27 = unaff_x27 & 0xffffffff00000000 | 2;
                    /* try { // try from 00307980 to 00307983 has its CatchHandler @ 003079dc */
      QString::append(this,unaff_x27,&DAT_0043e447);
      QCborValueRef::concrete(&local_38,CONCAT44(uStack_c,CONCAT22(uStack_e,local_10)),lStack_8);
                    /* try { // try from 00307998 to 0030799b has its CatchHandler @ 003079d8 */
      FUN_0030719c(param_1,&local_38);
      FUN_002c0d68(&local_38);
    }
    FUN_00307140(&local_50);
    local_38 = (undefined8 *)CONCAT71(local_38._1_7_,0x7d);
    local_20 = (ushort)plVar1;
    uStack_1e = (ushort)((ulong)plVar1 >> 0x10);
    uStack_1c = (ushort)((ulong)plVar1 >> 0x20);
    uStack_1a = (ushort)((ulong)plVar1 >> 0x30);
    local_18 = (ushort)&local_38;
    uStack_16 = (ushort)((ulong)&local_38 >> 0x10);
    uStack_14 = (ushort)((ulong)&local_38 >> 0x20);
    uStack_12 = (ushort)((ulong)&local_38 >> 0x30);
                    /* try { // try from 00307934 to 00307937 has its CatchHandler @ 00307d1c */
    FUN_0022f78c(this,&local_20);
    QCborMap::~QCborMap(&local_58);
    return;
  }
  if (iVar14 < 0xa1) {
    if (iVar14 == 0x40) {
      FUN_0019a7a4();
      FUN_0019a7a4(param_1);
      lVar16 = *param_1;
      iVar14 = *(int *)(lVar16 + *(long *)(lVar16 + 0x10) + -4 + (long)*(int *)(lVar16 + 4) * 4);
      local_68 = &QArrayData::shared_null;
      local_20 = (ushort)&local_38;
      uStack_1e = (ushort)((ulong)&local_38 >> 0x10);
      uStack_1c = (ushort)((ulong)&local_38 >> 0x20);
      uStack_1a = (ushort)((ulong)&local_38 >> 0x30);
      local_18 = (ushort)&local_69;
      uStack_16 = (ushort)((ulong)&local_69 >> 0x10);
      uStack_14 = (ushort)((ulong)&local_69 >> 0x20);
      uStack_12 = (ushort)((ulong)&local_69 >> 0x30);
      local_30 = &local_58;
      if (iVar14 == 0x16) {
                    /* try { // try from 00307454 to 00307457 has its CatchHandler @ 00307ce8 */
        QCborValue::toByteArray(param_2);
                    /* try { // try from 00307460 to 00307463 has its CatchHandler @ 00307ce4 */
        QByteArray::toBase64();
        local_38 = (undefined8 *)&DAT_0043dc7b;
        local_69 = 0x27;
                    /* try { // try from 0030748c to 0030748f has its CatchHandler @ 00307ce0 */
        FUN_00308020(&local_50,&local_20);
                    /* try { // try from 00307498 to 0030749b has its CatchHandler @ 00307cdc */
        FUN_0019d3d8((QString *)&local_48,&local_50);
                    /* try { // try from 003074a4 to 003074a7 has its CatchHandler @ 00307cd8 */
        QString::append(this,(QString *)&local_48);
      }
      else if (iVar14 == 0x17) {
                    /* try { // try from 003073e8 to 003073eb has its CatchHandler @ 00307cd0 */
        QCborValue::toByteArray(param_2);
                    /* try { // try from 00307400 to 00307403 has its CatchHandler @ 00307cc8 */
        QByteArray::toHex((char)auStack_60);
        local_38 = (undefined8 *)&DAT_0043dc78;
        local_69 = 0x27;
                    /* try { // try from 0030742c to 0030742f has its CatchHandler @ 00307cc0 */
        FUN_00307f44(&local_50,&local_20);
                    /* try { // try from 00307438 to 0030743b has its CatchHandler @ 00307cb8 */
        FUN_0019d3d8((QString *)&local_48,&local_50);
                    /* try { // try from 00307444 to 00307447 has its CatchHandler @ 00307c88 */
        QString::append(this,(QString *)&local_48);
      }
      else {
                    /* try { // try from 003074ac to 003074af has its CatchHandler @ 00307cfc */
        QCborValue::toByteArray(param_2);
                    /* try { // try from 003074bc to 003074bf has its CatchHandler @ 00307cf8 */
        QByteArray::toBase64(&local_58,auStack_60,3);
        local_38 = (undefined8 *)&DAT_0043dc7b;
        local_69 = 0x27;
                    /* try { // try from 003074e8 to 003074eb has its CatchHandler @ 00307cf4 */
        FUN_00308020(&local_50,&local_20);
                    /* try { // try from 003074f4 to 003074f7 has its CatchHandler @ 00307cf0 */
        FUN_0019d3d8((QString *)&local_48,&local_50);
                    /* try { // try from 00307500 to 00307503 has its CatchHandler @ 00307cec */
        QString::append(this,(QString *)&local_48);
      }
      FUN_00198570((QString *)&local_48);
      FUN_00198484(&local_50);
      FUN_00198484(&local_58);
      FUN_00198484(auStack_60);
      FUN_00198484(&local_68);
      return;
    }
    if (iVar14 < 0x41) {
      pQVar19 = (QString *)&local_20;
      if (iVar14 == -1) {
        local_20 = 0xdc48;
        uStack_1e = 0x43;
        uStack_1c = 0;
        uStack_1a = 0;
                    /* try { // try from 00307b80 to 00307b83 has its CatchHandler @ 00307d28 */
        QString::append(this,pQVar19);
      }
      else {
        if (iVar14 != 0) goto LAB_003071f4;
        QString::number(*(QString **)param_2,10,param_3);
                    /* try { // try from 00307370 to 00307373 has its CatchHandler @ 00307c7c */
        QString::append(this,pQVar19);
      }
    }
    else {
      if (iVar14 == 0x60) {
        pQVar24 = (QString *)&local_38;
        pQVar19 = (QString *)&local_48;
        local_48 = (undefined8 *)&QArrayData::shared_null;
                    /* try { // try from 0030756c to 0030756f has its CatchHandler @ 00307d10 */
        QCborValue::toString((QString *)param_2);
                    /* try { // try from 00307578 to 0030775f has its CatchHandler @ 00307d00 */
        FUN_001d9914(this,0x22);
        puVar2 = (ushort *)((long)local_38 + local_38[2] + (long)*(int *)((long)local_38 + 4) * 2);
        puVar20 = (ushort *)((long)local_38 + local_38[2]);
        while (puVar20 < puVar2) {
          puVar25 = puVar20;
          do {
            uVar3 = *puVar25;
            if ((uVar3 == 0x5c || uVar3 == 0x22) || (0x5e < (ushort)(uVar3 - 0x20))) {
              if (puVar20 != puVar25) goto LAB_003075ec;
              goto LAB_00307604;
            }
            puVar25 = puVar25 + 1;
          } while (puVar25 < puVar2);
          if (puVar20 != puVar25) {
LAB_003075ec:
            QString::append(this,(QChar *)puVar20,(int)((ulong)((long)puVar25 - (long)puVar20) >> 1)
                           );
          }
          if (puVar2 == puVar25) break;
LAB_00307604:
          uStack_1e = 0;
          uStack_1c = 0;
          uStack_1a = 0;
          local_18 = 0;
          uStack_16 = 0;
          uStack_14 = 0;
          uStack_12 = 0;
          local_10 = 0;
          local_20 = 0x5c;
          uStack_e = 0;
          uVar3 = *puVar25;
          uVar15 = (uint)uVar3;
          if (uVar3 < 0x10) {
            uStack_1e = (ushort)(byte)(&DAT_0043dbcd)[(int)(uint)uVar3];
          }
          else if (uVar15 == 0x22 || uVar15 == 0x5c) {
            uStack_1e = uVar3;
          }
          if (uStack_1e == 0) {
            if ((((*puVar25 & 0xfc00) == 0xd800) && (puVar25 + 1 != puVar2)) &&
               ((puVar25[1] & 0xfffffc00) == 0xdc00)) {
              uVar15 = puVar25[1] + 0xfca02400 + uVar15 * 0x400;
              uStack_1e = 0x55;
              uStack_1c = 0x30;
              uStack_1a = 0x30;
              iVar14 = 10;
              local_18 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar15 >> 0x14) & 0xf];
              uStack_16 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar15 >> 0x10) & 0xf];
              uStack_14 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar15 >> 0xc) & 0xf];
              uStack_12 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar15 >> 8) & 0xf];
              local_10 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar15 >> 4) & 0xf];
              uStack_e = (ushort)(byte)"0123456789ABCDEF"[(ulong)uVar15 & 0xf];
              puVar25 = puVar25 + 1;
            }
            else {
              uStack_1e = 0x75;
              iVar14 = 6;
              uStack_1c = (ushort)(byte)"0123456789ABCDEF"[uVar3 >> 0xc];
              uStack_1a = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar3 >> 8) & 0xf];
              local_18 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar3 >> 4) & 0xf];
              uStack_16 = (ushort)(byte)"0123456789ABCDEF"[(ulong)uVar3 & 0xf];
            }
          }
          else {
            iVar14 = 2;
          }
          QString::append(this,(QChar *)&local_20,iVar14);
          puVar20 = puVar25 + 1;
        }
        FUN_001d9914(this,0x22);
      }
      else {
        if (iVar14 == 0x80) {
          QCborValue::toArray();
                    /* try { // try from 003072b4 to 003072b7 has its CatchHandler @ 00307d14 */
          FUN_001d9914(this,0x5b);
          uVar15 = *(uint *)(param_1 + 3);
                    /* try { // try from 00307784 to 003077e7 has its CatchHandler @ 00307d14 */
          FUN_00307168(&local_48,param_1);
          plVar1 = param_1 + 1;
          local_38 = (undefined8 *)((ulong)local_38._4_4_ << 0x20);
          local_30 = (QCborMap *)0x0;
          lVar17 = QCborArray::size((QCborArray *)&local_50);
          lVar16 = 0;
          while( true ) {
            uVar11 = uStack_1a;
            uVar9 = uStack_1c;
            uVar7 = uStack_1e;
            uVar3 = local_20;
            local_20 = (ushort)plVar1;
            uVar6 = local_20;
            uStack_1e = (ushort)((ulong)plVar1 >> 0x10);
            uVar8 = uStack_1e;
            uStack_1c = (ushort)((ulong)plVar1 >> 0x20);
            uVar10 = uStack_1c;
            uStack_1a = (ushort)((ulong)plVar1 >> 0x30);
            uVar12 = uStack_1a;
            if (lVar17 == lVar16) break;
            local_20 = (ushort)&local_38;
            uStack_1e = (ushort)((ulong)&local_38 >> 0x10);
            uStack_1c = (ushort)((ulong)&local_38 >> 0x20);
            uStack_1a = (ushort)((ulong)&local_38 >> 0x30);
            local_18 = uVar6;
            uStack_16 = uVar8;
            uStack_14 = uVar10;
            uStack_12 = uVar12;
                    /* try { // try from 003077f8 to 003077fb has its CatchHandler @ 00307860 */
            FUN_00307e88(this,&local_20);
            local_38 = (undefined8 *)CONCAT44(local_38._4_4_,((uVar15 & 1) == 0) + 1);
            local_30 = (QCborMap *)0x43e3f8;
            QCborValueRef::concrete(&local_20,local_50,lVar16);
                    /* try { // try from 00307820 to 00307823 has its CatchHandler @ 00307840 */
            FUN_0030719c(param_1,&local_20);
            lVar16 = lVar16 + 1;
            FUN_002c0d68(&local_20);
          }
          local_20 = uVar3;
          uStack_1e = uVar7;
          uStack_1c = uVar9;
          uStack_1a = uVar11;
          FUN_00307140(&local_48);
          local_58 = (QCborMap)0x5d;
          local_18 = (ushort)&local_58;
          uStack_16 = (ushort)((ulong)&local_58 >> 0x10);
          uStack_14 = (ushort)((ulong)&local_58 >> 0x20);
          uStack_12 = (ushort)((ulong)&local_58 >> 0x30);
          local_20 = uVar6;
          uStack_1e = uVar8;
          uStack_1c = uVar10;
          uStack_1a = uVar12;
          FUN_0022f78c(this,&local_20);
          QCborArray::~QCborArray((QCborArray *)&local_50);
          return;
        }
LAB_003071f4:
        pQVar24 = (QString *)&local_20;
        bVar4 = iVar14 == 0xc0 || 0xffff < iVar14;
        pQVar19 = (QString *)&local_38;
        if (iVar14 == 0xc0 || 0xffff < iVar14) {
          if (((*(uint *)(param_1 + 3) >> 1 & 1) == 0) ||
             (lVar16 = QCborValue::tag((QCborValue *)param_2,0xffffffffffffffff), 2 < lVar16 - 0x15U
             )) {
            bVar4 = false;
          }
          else {
            uVar13 = QCborValue::tag((QCborValue *)param_2,0xffffffffffffffff);
            local_20 = (ushort)uVar13;
            uStack_1e = (ushort)((uint)uVar13 >> 0x10);
            FUN_001f3d3c(param_1,pQVar24);
          }
          this_00 = (QString *)QCborValue::tag((QCborValue *)param_2,0xffffffffffffffff);
          QString::number(this_00,10,param_3);
          local_48 = (undefined8 *)CONCAT71(local_48._1_7_,0x28);
          local_20 = (ushort)pQVar19;
          uStack_1e = (ushort)((ulong)pQVar19 >> 0x10);
          uStack_1c = (ushort)((ulong)pQVar19 >> 0x20);
          uStack_1a = (ushort)((ulong)pQVar19 >> 0x30);
          local_18 = (ushort)&local_48;
          uStack_16 = (ushort)((ulong)&local_48 >> 0x10);
          uStack_14 = (ushort)((ulong)&local_48 >> 0x20);
          uStack_12 = (ushort)((ulong)&local_48 >> 0x30);
                    /* try { // try from 00307284 to 00307287 has its CatchHandler @ 00307d2c */
          FUN_0022f78c(this,pQVar24);
          FUN_00198570(pQVar19);
          local_38 = (undefined8 *)0x0;
          local_30 = (QCborMap *)0x0;
          local_28 = 0x117;
                    /* try { // try from 00307bb0 to 00307bb3 has its CatchHandler @ 00307d48 */
          QCborValue::taggedValue((QCborValue *)param_2);
                    /* try { // try from 00307bbc to 00307bbf has its CatchHandler @ 00307d30 */
          FUN_0030719c(param_1,pQVar24);
          FUN_002c0d68(pQVar24);
          FUN_002c0d68(pQVar19);
          FUN_001d9914(this,0x29);
          if (bVar4) {
            FUN_0019a7a4(param_1);
            uVar15 = *(int *)(*param_1 + 4) - 1;
            uVar21 = *(uint *)(*param_1 + 8) & 0x7fffffff;
            if ((int)uVar21 < (int)uVar15) {
              uVar23 = 8;
              uVar21 = uVar15;
            }
            else {
              uVar23 = 0;
            }
            FUN_0019a608(param_1,uVar15,uVar21,uVar23);
            return;
          }
          return;
        }
        FUN_0019d394(pQVar19,"simple(%1)",0xffffffff);
        uVar15 = *(uint *)(param_2 + 0x10);
        if ((int)uVar15 >> 8 != 1) {
          uVar15 = 0x17;
        }
                    /* try { // try from 00307c5c to 00307c5f has its CatchHandler @ 00307d54 */
        QString::arg(pQVar24,pQVar19,uVar15 & 0xff,0,10,0x20);
                    /* try { // try from 00307c68 to 00307c6b has its CatchHandler @ 00307d50 */
        QString::append(this,pQVar24);
      }
      FUN_00198570(pQVar24);
    }
LAB_00307b60:
    FUN_00198570(pQVar19);
  }
  else {
    if (iVar14 == 0x116) {
      pcVar22 = "null";
      uVar23 = 4;
    }
    else if (iVar14 < 0x117) {
      if (iVar14 == 0x114) {
        pcVar22 = "false";
        uVar23 = 5;
      }
      else {
        if (iVar14 != 0x115) goto LAB_003071f4;
        pcVar22 = "true";
        uVar23 = 4;
      }
    }
    else {
      if (iVar14 != 0x117) {
        if (iVar14 != 0x202) goto LAB_003071f4;
        dVar27 = *(double *)param_2;
        dVar26 = ABS(dVar27);
        pQVar19 = (QString *)&local_48;
        local_48 = (undefined8 *)&QArrayData::shared_null;
        if (dVar26 <= 1.79769313486232e+308) {
          if (NAN(dVar27)) {
            local_48 = (undefined8 *)&DAT_0043dc28;
            goto LAB_00307338;
          }
          if ((1.8446744073709552e+19 <= dVar26) || (dVar26 != (double)(ulong)(long)dVar26)) {
            QString::number((QString *)0x67,dVar27,-0x80,param_3);
            puVar5 = local_48;
            local_48 = local_38;
            local_38 = puVar5;
            FUN_00198570(&local_38);
            iVar14 = QString::indexOf(pQVar19,0x2e,0,1);
            if ((iVar14 == -1) && (iVar14 = QString::indexOf(pQVar19,0x65,0,1), iVar14 == -1)) {
              FUN_001d9914(pQVar19,0x2e);
            }
          }
          else {
                    /* try { // try from 00307a68 to 00307a6b has its CatchHandler @ 00307b54 */
            FUN_0019d394(&local_38,&DAT_0043dc8a,0xffffffff);
                    /* try { // try from 00307a88 to 00307a8b has its CatchHandler @ 00307b38 */
            QString::arg(&local_20,&local_38,(long)dVar26,0,10,0x20);
            puVar5 = (undefined8 *)
                     CONCAT26(uStack_1a,CONCAT24(uStack_1c,CONCAT22(uStack_1e,local_20)));
            local_20 = (ushort)local_48;
            uStack_1e = (ushort)((ulong)local_48 >> 0x10);
            uStack_1c = (ushort)((ulong)local_48 >> 0x20);
            uStack_1a = (ushort)((ulong)local_48 >> 0x30);
            local_48 = puVar5;
            FUN_00198570(&local_20);
            FUN_00198570(&local_38);
            if (dVar27 < 0.0) {
                    /* try { // try from 00307ac0 to 00307b33 has its CatchHandler @ 00307b54 */
              QString::insert(pQVar19,0,0x2d);
            }
          }
        }
        else {
          local_48 = (undefined8 *)&DAT_0043dc08;
          if (dVar27 < 0.0) {
            local_48 = (undefined8 *)&DAT_0043dbe0;
          }
LAB_00307338:
          local_20 = 65000;
          uStack_1e = 0x35;
          uStack_1c = 0;
          uStack_1a = 0;
          FUN_00198570();
        }
                    /* try { // try from 00307350 to 00307353 has its CatchHandler @ 00307d24 */
        QString::append(this,pQVar19);
        goto LAB_00307b60;
      }
      pcVar22 = "undefined";
      uVar23 = 9;
    }
    QString::append(this,uVar23,pcVar22);
  }
  return;
}

