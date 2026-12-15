// 功能：功能未能确认；可见对 QFile::QFile、QFile::setFileName 的调用。
// rea decompile_all
// name: FUN_00220148
// address: 0x220148
// body: available
// range: 0x220148-0x220687 inclusive
// range: 0x2206bc-0x220d5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220148(long param_1,QByteArray *param_2)

{
  QMapNodeBase *pQVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  QString *pQVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  byte *pbVar24;
  long lVar25;
  QMapNodeBase *this;
  long lVar26;
  undefined1 uVar27;
  int iVar28;
  uint uVar29;
  undefined1 local_124;
  int local_120;
  char local_f2;
  uchar local_f1;
  int iStack_f0;
  int iStack_ec;
  undefined4 *local_e8;
  undefined4 *local_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  QFile aQStack_90 [16];
  QDataStream aQStack_80 [32];
  undefined4 local_60;
  char local_5c;
  char *local_58;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_30;
  QString *pQStack_28;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  QFile::QFile(aQStack_90);
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    local_30 = (undefined4 *)&DAT_003efe70;
                    /* try { // try from 002201a4 to 002201a7 has its CatchHandler @ 00220d5c */
    QFile::setFileName(aQStack_90,(QString *)&local_30);
    pQVar12 = (QString *)&local_30;
LAB_002201ac:
    FUN_00198570(pQVar12);
                    /* try { // try from 002201b8 to 002201fb has its CatchHandler @ 00220dcc */
    cVar8 = QFile::open(aQStack_90,1);
    if (cVar8 == '\0') goto LAB_00220d3c;
  }
  else {
    local_60 = 0x14;
    local_58 = "/usr/share/zoneinfo/";
    pQVar12 = (QString *)&local_98;
    FUN_00220fdc(pQVar12,param_2);
    local_30 = &local_60;
    pQStack_28 = pQVar12;
                    /* try { // try from 00220210 to 00220213 has its CatchHandler @ 00220d8c */
    FUN_0022174c((QString *)aQStack_80,(QString *)&local_30);
                    /* try { // try from 0022021c to 0022021f has its CatchHandler @ 00220d78 */
    QFile::setFileName(aQStack_90,(QString *)aQStack_80);
    FUN_00198570((QString *)aQStack_80);
    FUN_00198570(pQVar12);
                    /* try { // try from 00220238 to 00220263 has its CatchHandler @ 00220dcc */
    cVar8 = QFile::open(aQStack_90,1);
    if (cVar8 == '\0') {
      local_60 = 0x12;
      local_58 = "/usr/lib/zoneinfo/";
      FUN_00220fdc(pQVar12,param_2);
      local_30 = &local_60;
      pQStack_28 = pQVar12;
                    /* try { // try from 00220270 to 00220273 has its CatchHandler @ 00220d98 */
      FUN_0022174c((QString *)aQStack_80,(QString *)&local_30);
                    /* try { // try from 0022027c to 0022027f has its CatchHandler @ 00220d94 */
      QFile::setFileName(aQStack_90,(QString *)aQStack_80);
      FUN_00198570((QString *)aQStack_80);
      goto LAB_002201ac;
    }
  }
  QDataStream::QDataStream(aQStack_80,(QIODevice *)aQStack_90);
  local_f2 = '\0';
                    /* try { // try from 002202a4 to 002202d7 has its CatchHandler @ 00220dc4 */
  FUN_0021d708(&local_60,aQStack_80,&local_f2);
  if ((local_f2 != '\0') && (iVar10 = QDataStream::status(aQStack_80), iVar10 == 0)) {
    FUN_0021db48(&local_e8,aQStack_80,local_40,0);
                    /* try { // try from 002202dc to 002202f7 has its CatchHandler @ 00220dbc */
    iVar10 = QDataStream::status(aQStack_80);
    if (iVar10 == 0) {
      FUN_0021ddb4(&local_e0,aQStack_80,local_3c);
                    /* try { // try from 002202fc to 0022031f has its CatchHandler @ 00220db4 */
      iVar10 = QDataStream::status(aQStack_80);
      if (iVar10 == 0) {
        FUN_0021f038(&local_d8,aQStack_80,local_38,&local_e0);
                    /* try { // try from 00220324 to 002205b3 has its CatchHandler @ 00220dac */
        iVar10 = QDataStream::status(aQStack_80);
        if (iVar10 == 0) {
          iVar10 = 0;
          while ((iVar10 < local_44 && (iVar11 = QDataStream::status(aQStack_80), iVar11 == 0))) {
            QDataStream::operator>>(aQStack_80,&iStack_f0);
            iVar11 = QDataStream::status(aQStack_80);
            if (iVar11 == 0) {
              QDataStream::operator>>(aQStack_80,&iStack_f0);
            }
            iVar10 = iVar10 + 1;
          }
          iVar10 = QDataStream::status(aQStack_80);
          if (iVar10 == 0) {
            FUN_0021dcf8(&local_d0,aQStack_80,&local_e0,local_48,local_4c);
            puVar16 = local_d0;
            local_30 = local_e0;
            local_d0 = &QArrayData::shared_null;
            local_e0 = puVar16;
            FUN_00221a78((QString *)&local_30);
            FUN_00221a78(&local_d0);
            iVar10 = QDataStream::status(aQStack_80);
            if (iVar10 == 0) {
              if ((byte)(local_5c - 0x32U) < 2) {
                local_f2 = '\0';
                FUN_0021d708((QString *)&local_30,aQStack_80,&local_f2);
                if ((local_f2 != '\0') && (iVar10 = QDataStream::status(aQStack_80), iVar10 == 0)) {
                  FUN_0021db48(&local_c8,aQStack_80,local_10,1);
                  puVar16 = local_c8;
                  local_c8 = &QArrayData::shared_null;
                  local_98 = local_e8;
                  local_e8 = puVar16;
                  FUN_002217ec(&local_98);
                  FUN_002217ec(&local_c8);
                  iVar10 = QDataStream::status(aQStack_80);
                  if (iVar10 == 0) {
                    FUN_0021ddb4(&local_c0,aQStack_80,local_c);
                    puVar16 = local_c0;
                    local_98 = local_e0;
                    local_c0 = &QArrayData::shared_null;
                    local_e0 = puVar16;
                    FUN_00221a78(&local_98);
                    FUN_00221a78(&local_c0);
                    iVar10 = QDataStream::status(aQStack_80);
                    if (iVar10 == 0) {
                      FUN_0021f038(&local_b8,aQStack_80,local_8,&local_e0);
                      puVar16 = local_b8;
                      local_98 = local_d8;
                      local_b8 = (undefined4 *)QMapDataBase::shared_null;
                      local_d8 = puVar16;
                      FUN_00221630(&local_98);
                      FUN_00221630(&local_b8);
                      iVar10 = QDataStream::status(aQStack_80);
                      if (iVar10 == 0) {
                        iVar10 = 0;
                        while ((iVar10 < local_14 &&
                               (iVar11 = QDataStream::status(aQStack_80), iVar11 == 0))) {
                          QDataStream::operator>>(aQStack_80,(longlong *)&local_98);
                          iVar11 = QDataStream::status(aQStack_80);
                          if (iVar11 == 0) {
                            QDataStream::operator>>(aQStack_80,&iStack_ec);
                          }
                          iVar10 = iVar10 + 1;
                        }
                        iVar10 = QDataStream::status(aQStack_80);
                        if (iVar10 == 0) {
                          FUN_0021dcf8(&local_b0,aQStack_80,&local_e0,local_18,local_1c);
                          puVar16 = local_b0;
                          local_98 = local_e0;
                          local_b0 = &QArrayData::shared_null;
                          local_e0 = puVar16;
                          FUN_00221a78(&local_98);
                          FUN_00221a78(&local_b0);
                          iVar10 = QDataStream::status(aQStack_80);
                          if (iVar10 == 0) {
                            local_a8 = &QArrayData::shared_null;
                    /* try { // try from 002205d0 to 0022061b has its CatchHandler @ 00220688 */
                            QDataStream::operator>>(aQStack_80,&local_f1);
                            if ((local_f1 == '\n') &&
                               (iVar10 = QDataStream::status(aQStack_80), iVar10 == 0)) {
                              while ((QDataStream::operator>>(aQStack_80,&local_f1),
                                     local_f1 != '\n' &&
                                     (iVar10 = QDataStream::status(aQStack_80), iVar10 == 0))) {
                                QByteArray::append((QByteArray *)&local_a8,local_f1);
                              }
                            }
                            uVar13 = *(undefined8 *)(param_1 + 0x30);
                            *(undefined4 **)(param_1 + 0x30) = local_a8;
                            local_a8 = (undefined4 *)uVar13;
                            FUN_00198484((QByteArray *)&local_a8);
                    /* try { // try from 0022063c to 00220683 has its CatchHandler @ 00220dac */
                            iVar10 = QDataStream::status(aQStack_80);
                            if (iVar10 == 0) goto LAB_00220644;
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
LAB_00220644:
                local_30 = *(undefined4 **)(param_1 + 0x28);
                iVar10 = local_d8[1];
                *(undefined4 **)(param_1 + 0x28) = &QListData::shared_null;
                local_98 = &QListData::shared_null;
                FUN_00219bb8((QString *)&local_30);
                FUN_00219bb8(&local_98);
                FUN_0021c7a4(param_1 + 0x28,iVar10);
                local_a0 = &QArrayData::shared_null;
                if (0 < iVar10) {
                    /* try { // try from 002206e4 to 00220cf7 has its CatchHandler @ 00220d9c */
                  FUN_0019a608(&local_a0,DAT_0035fdec,iVar10,0);
                }
                cVar8 = FUN_0019a450(local_a0);
                puVar16 = local_a0;
                if ((cVar8 == '\0') &&
                   (puVar14 = (undefined4 *)QArrayData::allocate(4,8,0,2), puVar16 != puVar14)) {
                  *(byte *)((long)local_a0 + 0xb) = *(byte *)((long)local_a0 + 0xb) | 0x80;
                }
                pQVar1 = (QMapNodeBase *)(local_d8 + 2);
                if (*(long *)(local_d8 + 4) != 0) {
                  for (this = *(QMapNodeBase **)(local_d8 + 8); pQVar1 != this;
                      this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
                    FUN_001b3dfc(param_1 + 0x28,this + 0x20);
                    uVar22 = local_a0[1] + 1;
                    uVar29 = local_a0[2] & 0x7fffffff;
                    cVar8 = FUN_0019a450();
                    uVar5 = *(undefined4 *)(this + 0x18);
                    if ((cVar8 == '\0') && (uVar22 <= uVar29)) {
                      puVar16 = local_a0;
                      puVar14 = (undefined4 *)(*(long *)(local_a0 + 4) + (long)(int)local_a0[1] * 4)
                      ;
                    }
                    else {
                      if (uVar29 > uVar22 || uVar22 == uVar29) {
                        uVar21 = local_a0[2] & 0x7fffffff;
                      }
                      else {
                        uVar21 = local_a0[1] + 1;
                      }
                      FUN_0019a608(&local_a0,local_a0[1],uVar21,
                                   (ulong)(uVar29 <= uVar22 && uVar22 != uVar29) << 3);
                      puVar16 = (undefined4 *)(*(long *)(local_a0 + 4) + (long)(int)local_a0[1] * 4)
                      ;
                      puVar14 = local_a0;
                    }
                    *(undefined4 *)((long)puVar14 + (long)puVar16) = uVar5;
                    local_a0[1] = local_a0[1] + 1;
                  }
                }
                for (lVar26 = 0; (int)lVar26 < (int)local_e0[1]; lVar26 = lVar26 + 1) {
                  if ((int)local_a0[1] < 1) {
LAB_0022087c:
                    uVar27 = 0xff;
                  }
                  else {
                    lVar23 = *(long *)(local_a0 + 4);
                    puVar15 = (uint *)((long)local_a0 + lVar23 + -4);
                    do {
                      puVar15 = puVar15 + 1;
                      if (puVar15 == (uint *)((long)local_a0 + lVar23 + (long)(int)local_a0[1] * 4))
                      goto LAB_0022087c;
                    } while ((uint)*(byte *)((long)local_e0 +
                                            *(long *)(local_e0 + 4) + lVar26 * 8 + 5) != *puVar15);
                    uVar27 = (undefined1)((ulong)((long)puVar15 - ((long)local_a0 + lVar23)) >> 2);
                  }
                  FUN_00221c48(&local_e0);
                  *(undefined1 *)((long)local_e0 + *(long *)(local_e0 + 4) + lVar26 * 8 + 5) =
                       uVar27;
                }
                iVar10 = local_e8[1];
                lVar26 = (long)local_e8 + *(long *)(local_e8 + 4);
                do {
                  if ((long)local_e8 + *(long *)(local_e8 + 4) + (long)iVar10 * 0x10 == lVar26) {
                    iVar11 = 0;
                    goto LAB_002208e0;
                  }
                  pbVar24 = (byte *)(lVar26 + 8);
                  lVar26 = lVar26 + 0x10;
                  piVar4 = (int *)((long)local_e0 + *(long *)(local_e0 + 4) + (ulong)*pbVar24 * 8);
                } while ((char)piVar4[1] != '\0');
                iVar11 = *piVar4;
LAB_002208e0:
                plVar2 = (long *)(param_1 + 0x18);
                if ((int)(*(uint *)(*(long *)(param_1 + 0x18) + 8) & 0x7fffffff) < iVar10) {
                  FUN_00221d58(plVar2,*(undefined4 *)(*(long *)(param_1 + 0x18) + 4),iVar10,0);
                }
                cVar8 = FUN_0019a450(*(undefined8 *)(param_1 + 0x18));
                if ((cVar8 == '\0') &&
                   (lVar23 = *(long *)(param_1 + 0x18), lVar26 = FUN_0022166c(0,2), lVar23 != lVar26
                   )) {
                  *(byte *)(*(long *)(param_1 + 0x18) + 0xb) =
                       *(byte *)(*(long *)(param_1 + 0x18) + 0xb) | 0x80;
                }
                plVar3 = (long *)(param_1 + 0x20);
                local_120 = 0xe10;
                for (lVar26 = 0; puVar16 = local_e8, iVar28 = (int)lVar26, iVar28 < iVar10;
                    lVar26 = lVar26 + 1) {
                  lVar18 = *(long *)(local_e8 + 4);
                  lVar25 = lVar18 + lVar26 * 0x10;
                  lVar23 = *(long *)(local_e0 + 4) +
                           (ulong)*(byte *)((long)local_e8 + lVar25 + 8) * 8;
                  iVar6 = *(int *)((long)local_e0 + lVar23);
                  cVar8 = *(char *)((long)local_e0 + lVar23 + 5);
                  if (*(char *)((long)local_e0 + lVar23 + 4) == '\0') {
                    iVar11 = iVar6;
                  }
                  else if (iVar6 != iVar11 + local_120) {
                    pbVar24 = (byte *)((long)local_e8 + lVar18 + 8 + (long)(iVar28 + 1) * 0x10);
                    do {
                      if (pbVar24 ==
                          (byte *)((long)local_e8 +
                                  ((ulong)(uint)((iVar10 + -1) - iVar28) + (long)(iVar28 + 1)) *
                                  0x10 + 8 + lVar18)) goto LAB_00220a64;
                      lVar23 = *(long *)(local_e0 + 4) + (ulong)*pbVar24 * 8;
                      iVar17 = *(int *)((long)local_e0 + lVar23);
                      pbVar24 = pbVar24 + 0x10;
                    } while (*(char *)((long)local_e0 + lVar23 + 4) != '\0');
                    if (iVar11 != iVar17) {
                      local_120 = iVar6 - local_120;
                      if (iVar17 == local_120) {
LAB_00220bec:
                        iVar11 = iVar17;
                      }
                      else {
                        iVar28 = iVar6 + -0xe10;
                        if (iVar28 != iVar11) {
                          if (iVar28 == iVar17) {
                            iVar11 = iVar28;
                          }
                          else {
                            if (iVar17 < iVar6) {
                              if (iVar6 <= iVar11) goto LAB_00220bec;
                            }
                            else if (iVar11 < iVar6) goto LAB_00220a64;
                            iVar7 = iVar11 - local_120;
                            iVar28 = -iVar7;
                            if (-1 < iVar7) {
                              iVar28 = iVar7;
                            }
                            local_120 = iVar17 - local_120;
                            iVar7 = -local_120;
                            if (-1 < local_120) {
                              iVar7 = local_120;
                            }
                            if (iVar7 < iVar28) {
                              iVar11 = iVar17;
                            }
                          }
                        }
                      }
                    }
LAB_00220a64:
                    local_120 = iVar6 - iVar11;
                  }
                  lVar23 = *plVar3;
                  iVar28 = *(int *)(lVar23 + 4);
                  if (iVar28 < 1) {
LAB_00220afc:
                    uVar22 = iVar28 + 1;
                    uVar29 = *(uint *)(lVar23 + 8) & 0x7fffffff;
                    cVar9 = FUN_0019a450();
                    if (cVar9 == '\0') {
                      if (uVar29 < uVar22) {
                        lVar23 = 8;
                        goto LAB_00220c08;
                      }
                    }
                    else {
                      lVar23 = (ulong)(uVar29 < uVar22) << 3;
LAB_00220c08:
                      iVar28 = *(int *)(*plVar3 + 4);
                      if (uVar29 < uVar22) {
                        uVar22 = iVar28 + 1;
                      }
                      else {
                        uVar22 = *(uint *)(*plVar3 + 8) & 0x7fffffff;
                      }
                      FUN_00221f34(plVar3,iVar28,uVar22,lVar23);
                    }
                    lVar20 = *plVar3;
                    lVar18 = *(long *)(lVar20 + 0x10) + (long)*(int *)(lVar20 + 4) * 0xc;
                    lVar23 = lVar20 + lVar18;
                    *(int *)(lVar20 + lVar18) = iVar11;
                    lVar18 = *plVar3;
                    *(int *)(lVar23 + 4) = iVar6 - iVar11;
                    *(char *)(lVar23 + 8) = cVar8;
                    iVar17 = *(int *)(lVar18 + 4);
                    *(int *)(lVar18 + 4) = iVar17 + 1;
                  }
                  else {
                    lVar18 = *(long *)(lVar23 + 0x10);
                    piVar4 = (int *)(lVar23 + lVar18 + -0xc);
                    do {
                      piVar19 = piVar4;
                      piVar4 = piVar19 + 3;
                      if (piVar4 == (int *)(lVar23 + lVar18 + (long)iVar28 * 0xc))
                      goto LAB_00220afc;
                    } while (((iVar11 != *piVar4) || (iVar6 - iVar11 != piVar19[4])) ||
                            ((char)piVar19[5] != cVar8));
                    iVar17 = (int)((long)piVar4 - (lVar23 + lVar18) >> 2) * -0x55555555;
                    if (iVar17 == -1) goto LAB_00220afc;
                  }
                  lVar23 = *(long *)((long)puVar16 + lVar25);
                  uVar22 = *(int *)(*plVar2 + 4) + 1;
                  uVar29 = *(uint *)(*plVar2 + 8) & 0x7fffffff;
                  cVar8 = FUN_0019a450();
                  if (cVar8 == '\0') {
                    if (uVar29 < uVar22) {
                      lVar25 = 8;
                      goto LAB_00220c48;
                    }
                  }
                  else {
                    lVar25 = (ulong)(uVar29 < uVar22) << 3;
LAB_00220c48:
                    iVar28 = *(int *)(*plVar2 + 4);
                    if (uVar29 < uVar22) {
                      uVar22 = iVar28 + 1;
                    }
                    else {
                      uVar22 = *(uint *)(*plVar2 + 8) & 0x7fffffff;
                    }
                    FUN_00221d58(plVar2,iVar28,uVar22,lVar25);
                  }
                  lVar18 = *plVar2;
                  lVar25 = *(long *)(lVar18 + 0x10) + (long)*(int *)(lVar18 + 4) * 0x10;
                  *(long *)(lVar18 + lVar25) = lVar23 * 1000;
                  lVar23 = *plVar2;
                  local_124 = (undefined1)iVar17;
                  *(undefined1 *)(lVar18 + lVar25 + 8) = local_124;
                  *(int *)(lVar23 + 4) = *(int *)(lVar23 + 4) + 1;
                }
                if ((*(int *)(*(long *)(param_1 + 0x18) + 4) != 0) ||
                   (*(int *)(*(long *)(param_1 + 0x30) + 4) != 0)) {
                  if (*(int *)(*(long *)param_2 + 4) == 0) {
                    FUN_0021fc34(&local_30,param_1);
                    puVar16 = *(undefined4 **)(param_1 + 0x10);
                    *(undefined4 **)(param_1 + 0x10) = local_30;
                    local_30 = puVar16;
                    FUN_00198484(&local_30);
                  }
                  else {
                    QByteArray::operator=((QByteArray *)(param_1 + 0x10),param_2);
                  }
                  FUN_001f3978(&local_a0);
                  FUN_00221630(&local_d8);
                  FUN_00221a78(&local_e0);
                  FUN_002217ec(&local_e8);
                  QDataStream::~QDataStream(aQStack_80);
                  goto LAB_00220d3c;
                }
                FUN_001f3978(&local_a0);
              }
            }
          }
        }
        FUN_00221630(&local_d8);
      }
      FUN_00221a78(&local_e0);
    }
    FUN_002217ec(&local_e8);
  }
  QDataStream::~QDataStream(aQStack_80);
LAB_00220d3c:
  QFile::~QFile(aQStack_90);
  return;
}

