// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::QFile、QFile::setFileName、FUN_414d7bdc、QFile::open、FUN_4151b626，使用字符串 "/usr/share/zoneinfo/"，并访问全局量 DAT_4164e6ec，根据条件分支处理。
// 名称：FUN_4151ae64
// 地址：0x4151ae64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151ae64(int param_1,QByteArray *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  QString *pQVar9;
  int *piVar10;
  undefined4 *puVar11;
  QMapNodeBase *this;
  uint *puVar12;
  undefined1 uVar13;
  char local_ed;
  undefined4 local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  QFile aQStack_c8 [8];
  undefined1 *local_c0;
  int local_bc;
  char local_b8;
  undefined1 *local_b0;
  int iStack_ac;
  char local_a8;
  QDataStream aQStack_9c [24];
  undefined4 local_84;
  char *local_80;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  QString *local_54;
  int *local_50;
  int *local_4c;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  QFile::QFile(aQStack_c8);
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    local_58 = (undefined4 *)&DAT_4164e6ec;
    QFile::setFileName(aQStack_c8,(QString *)&local_58);
    pQVar9 = (QString *)&local_58;
LAB_4151aea0:
    FUN_414d7bdc(pQVar9);
    iVar2 = QFile::open(aQStack_c8,1);
    if (iVar2 == 0) goto LAB_4151b41a;
  }
  else {
    pQVar9 = (QString *)&local_b0;
    local_84 = 0x14;
    local_80 = "/usr/share/zoneinfo/";
    FUN_4151b626(pQVar9,param_2);
    local_58 = &local_84;
    local_54 = pQVar9;
    FUN_414f578e((QString *)aQStack_9c,(QString *)&local_58);
    QFile::setFileName(aQStack_c8,(QString *)aQStack_9c);
    FUN_414d7bdc((QString *)aQStack_9c);
    FUN_414d7bdc(pQVar9);
    iVar2 = QFile::open(aQStack_c8,1);
    if (iVar2 == 0) {
      local_84 = 0x12;
      local_80 = "/usr/lib/zoneinfo/";
      FUN_4151b626(pQVar9,param_2);
      local_58 = &local_84;
      local_54 = pQVar9;
      FUN_414f578e((QString *)aQStack_9c,(QString *)&local_58);
      QFile::setFileName(aQStack_c8,(QString *)aQStack_9c);
      FUN_414d7bdc((QString *)aQStack_9c);
      goto LAB_4151aea0;
    }
  }
  QDataStream::QDataStream(aQStack_9c,(QIODevice *)aQStack_c8);
  local_ed = '\0';
  FUN_415193b0(&local_84,aQStack_9c,&local_ed);
  if ((local_ed != '\0') && (iVar2 = QDataStream::status(aQStack_9c), iVar2 == 0)) {
    FUN_41519a14(&local_ec,aQStack_9c,local_64,0);
    iVar2 = QDataStream::status(aQStack_9c);
    if (iVar2 == 0) {
      FUN_415198a2(&local_e8,aQStack_9c,local_60);
      iVar2 = QDataStream::status(aQStack_9c);
      if (iVar2 == 0) {
        FUN_4151b92c((QString *)&local_58,&local_e8);
        FUN_41519b00(&local_e4,aQStack_9c,local_5c,(QString *)&local_58);
        FUN_4151b6aa((QString *)&local_58);
        iVar2 = QDataStream::status(aQStack_9c);
        if (iVar2 == 0) {
          iVar2 = 0;
          while ((iVar2 < local_68 && (iVar3 = QDataStream::status(aQStack_9c), iVar3 == 0))) {
            QDataStream::operator>>(aQStack_9c,(longlong *)&local_58);
            iVar3 = QDataStream::status(aQStack_9c);
            if (iVar3 == 0) {
              QDataStream::operator>>(aQStack_9c,(longlong *)&local_58);
            }
            iVar2 = iVar2 + 1;
          }
          iVar2 = QDataStream::status(aQStack_9c);
          if (iVar2 == 0) {
            FUN_41519cbc(&local_e0,aQStack_9c,&local_e8,local_6c,local_70);
            iVar2 = local_e0;
            local_e0 = local_e8;
            local_e8 = iVar2;
            FUN_4151b6aa(&local_e0);
            iVar2 = QDataStream::status(aQStack_9c);
            if (iVar2 == 0) {
              if (1 < ((uint)local_80 & 0xff) - 0x32) {
LAB_4151b1e6:
                local_b0 = QListData::shared_null;
                FUN_4151bc12(&local_b0,*(undefined4 *)(local_e4 + 4));
                if (*(int *)(local_e4 + 0xc) != 0) {
                  for (this = *(QMapNodeBase **)(local_e4 + 0x14);
                      this != (QMapNodeBase *)(local_e4 + 8);
                      this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
                    FUN_414e5288(&local_b0,this + 0x10);
                  }
                }
                puVar7 = *(undefined1 **)(param_1 + 0x14);
                *(undefined1 **)(param_1 + 0x14) = local_b0;
                local_b0 = puVar7;
                FUN_415155e0(&local_b0);
                FUN_4151c0ec(&local_cc,&local_e4);
                for (iVar2 = 0; iVar2 < *(int *)(local_e8 + 0xc) - *(int *)(local_e8 + 8);
                    iVar2 = iVar2 + 1) {
                  iVar3 = *(int *)(local_cc + 8);
                  if (*(int *)(local_cc + 0xc) - iVar3 < 1) {
LAB_4151b29a:
                    uVar13 = 0xff;
                  }
                  else {
                    iVar8 = local_cc + 0x10;
                    puVar12 = (uint *)(iVar8 + iVar3 * 4);
                    do {
                      puVar5 = puVar12;
                      if ((uint *)(iVar8 + *(int *)(local_cc + 0xc) * 4) == puVar5)
                      goto LAB_4151b29a;
                      puVar12 = puVar5 + 1;
                    } while ((uint)*(byte *)(*(int *)(local_e8 +
                                                      (*(int *)(local_e8 + 8) + iVar2) * 4 + 0x10) +
                                            5) != *puVar5);
                    uVar13 = (undefined1)((int)puVar5 - (iVar8 + iVar3 * 4) >> 2);
                  }
                  iVar3 = FUN_4151c39e(&local_e8,iVar2);
                  *(undefined1 *)(iVar3 + 5) = uVar13;
                }
                FUN_4151c206((QString *)&local_58,&local_ec);
                puVar7 = (undefined1 *)0x0;
                while (pQVar9 = local_54 + 1, local_54 == (QString *)0x0) {
                  if (local_50 == local_4c) {
                    pQVar9 = (QString *)0x1;
                    break;
                  }
                  piVar10 = *(int **)(local_e8 + 0x10 +
                                     (*(int *)(local_e8 + 8) + (uint)*(byte *)(*local_50 + 8)) * 4);
                  if ((char)piVar10[1] == '\0') {
                    puVar7 = (undefined1 *)*piVar10;
                    local_54 = (QString *)0x1;
                  }
                  local_50 = local_50 + 1;
                }
                local_54 = pQVar9;
                FUN_4151b694(&local_58);
                FUN_4151c206(&local_58,&local_ec);
                for (; (local_54 == (QString *)0x0 && (local_50 != local_4c));
                    local_50 = local_50 + 1) {
                  puVar12 = (uint *)*local_50;
                  local_54 = (QString *)0x1;
                  do {
                    piVar10 = *(int **)(local_e8 +
                                        ((uint)(byte)puVar12[2] + *(int *)(local_e8 + 8)) * 4 + 0x10
                                       );
                    local_b8 = *(char *)((int)piVar10 + 5);
                    if ((char)piVar10[1] == '\0') {
                      puVar7 = (undefined1 *)*piVar10;
                    }
                    iVar3 = *(int *)(param_1 + 0x10);
                    local_bc = *piVar10 - (int)puVar7;
                    iVar2 = *(int *)(iVar3 + 8);
                    local_c0 = puVar7;
                    if (*(int *)(iVar3 + 0xc) - iVar2 < 1) {
LAB_4151b38a:
                      FUN_4151bd38(param_1 + 0x10,&local_c0);
                      local_a8 = ((char)*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) -
                                 (char)*(undefined4 *)(*(int *)(param_1 + 0x10) + 8)) + -1;
                    }
                    else {
                      iVar8 = iVar3 + 0x10;
                      piVar10 = (int *)(iVar8 + iVar2 * 4);
                      do {
                        piVar6 = piVar10;
                        if ((int *)(iVar8 + *(int *)(iVar3 + 0xc) * 4) == piVar6) goto LAB_4151b38a;
                        piVar10 = piVar6 + 1;
                        piVar4 = (int *)*piVar6;
                      } while (((puVar7 != (undefined1 *)*piVar4) || (local_bc != piVar4[1])) ||
                              ((char)piVar4[2] != local_b8));
                      iVar2 = (int)piVar6 - (iVar8 + iVar2 * 4);
                      if (iVar2 == -4) goto LAB_4151b38a;
                      local_a8 = (char)(iVar2 >> 2);
                    }
                    local_b0 = (undefined1 *)((ulonglong)*puVar12 * 1000);
                    iStack_ac = puVar12[1] * 1000 + (int)((ulonglong)*puVar12 * 1000 >> 0x20);
                    FUN_4151be64(param_1 + 0xc,&local_b0);
                    local_54 = (QString *)((int)local_54 + -1);
                  } while (local_54 != (QString *)0x0);
                  local_54 = (QString *)0x0;
                }
                local_54 = local_54 + 1;
                FUN_4151b694(&local_58);
                if (*(int *)(*(int *)param_2 + 4) == 0) {
                  FUN_4151ab50(&local_58,param_1);
                  puVar11 = *(undefined4 **)(param_1 + 8);
                  *(undefined4 **)(param_1 + 8) = local_58;
                  local_58 = puVar11;
                  FUN_414d7bbc(&local_58);
                }
                else {
                  QByteArray::operator=((QByteArray *)(param_1 + 8),param_2);
                }
                FUN_4151b712(&local_cc);
                FUN_4151c076(&local_e4);
                FUN_4151b6aa(&local_e8);
                FUN_4151b694(&local_ec);
                QDataStream::~QDataStream(aQStack_9c);
                goto LAB_4151b41a;
              }
              local_ed = '\0';
              FUN_415193b0((QString *)&local_58,aQStack_9c,&local_ed);
              if ((local_ed != '\0') && (iVar2 = QDataStream::status(aQStack_9c), iVar2 == 0)) {
                FUN_41519a14(&local_dc,aQStack_9c,local_38,1);
                uVar1 = local_dc;
                local_dc = local_ec;
                local_ec = uVar1;
                FUN_4151b694(&local_dc);
                iVar2 = QDataStream::status(aQStack_9c);
                if (iVar2 == 0) {
                  FUN_415198a2(&local_d8,aQStack_9c,local_34);
                  iVar2 = local_d8;
                  local_d8 = local_e8;
                  local_e8 = iVar2;
                  FUN_4151b6aa(&local_d8);
                  iVar2 = QDataStream::status(aQStack_9c);
                  if (iVar2 == 0) {
                    FUN_4151b92c(&local_b0,&local_e8);
                    FUN_41519b00(&local_d4,aQStack_9c,local_30,&local_b0);
                    iVar2 = local_d4;
                    local_d4 = local_e4;
                    local_e4 = iVar2;
                    FUN_4151c076(&local_d4);
                    FUN_4151b6aa(&local_b0);
                    iVar2 = QDataStream::status(aQStack_9c);
                    if (iVar2 == 0) {
                      iVar2 = 0;
                      while ((iVar2 < local_3c &&
                             (iVar3 = QDataStream::status(aQStack_9c), iVar3 == 0))) {
                        QDataStream::operator>>(aQStack_9c,(longlong *)&local_b0);
                        iVar3 = QDataStream::status(aQStack_9c);
                        if (iVar3 == 0) {
                          QDataStream::operator>>(aQStack_9c,(longlong *)&local_c0);
                        }
                        iVar2 = iVar2 + 1;
                      }
                      iVar2 = QDataStream::status(aQStack_9c);
                      if (iVar2 == 0) {
                        FUN_41519cbc(&local_d0,aQStack_9c,&local_e8,local_40,local_44);
                        iVar2 = local_d0;
                        local_d0 = local_e8;
                        local_e8 = iVar2;
                        FUN_4151b6aa(&local_d0);
                        iVar2 = QDataStream::status(aQStack_9c);
                        if (iVar2 == 0) {
                          local_c0 = QArrayData::shared_null;
                          QDataStream::operator>>(aQStack_9c,(uchar *)&local_b0);
                          if ((local_b0._0_1_ == (QString)0xa) &&
                             (iVar2 = QDataStream::status(aQStack_9c), iVar2 == 0)) {
                            while( true ) {
                              QDataStream::operator>>(aQStack_9c,(uchar *)&local_b0);
                              if ((local_b0._0_1_ == (QString)0xa) ||
                                 (iVar2 = QDataStream::status(aQStack_9c), iVar2 != 0)) break;
                              QByteArray::append((QByteArray *)&local_c0,(char)local_b0._0_1_);
                            }
                          }
                          puVar7 = *(undefined1 **)(param_1 + 0x18);
                          *(undefined1 **)(param_1 + 0x18) = local_c0;
                          local_c0 = puVar7;
                          FUN_414d7bbc((QByteArray *)&local_c0);
                          iVar2 = QDataStream::status(aQStack_9c);
                          if (iVar2 == 0) goto LAB_4151b1e6;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        FUN_4151c076(&local_e4);
      }
      FUN_4151b6aa(&local_e8);
    }
    FUN_4151b694(&local_ec);
  }
  QDataStream::~QDataStream(aQStack_9c);
LAB_4151b41a:
  QFile::~QFile(aQStack_c8);
  return;
}
