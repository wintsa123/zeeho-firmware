// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b34418、FUN_41b1dc50、FUN_41b4266a、FUN_41b420e8、FUN_41b1dd10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b408d0
// 地址：0x41b408d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_41b408d0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  QTextTable *this;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  QTextCursor *this_00;
  uint uVar11;
  uint uVar12;
  QTextFormat *pQVar13;
  uint uVar14;
  int *piVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  int local_88;
  QArrayData *local_70;
  uint *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 *local_58;
  QTextTableFormat aQStack_50 [4];
  int local_4c;
  undefined4 *local_48;
  int local_40;
  uint local_3c;
  undefined4 *local_38;
  int local_34;

  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_70 = (QArrayData *)&QArrayData::shared_null;
  local_6c = &QArrayData::shared_null;
  iVar2 = FUN_41b34418(param_2,param_3);
  iVar2 = *(int *)(*(int *)(iVar2 + 0x10) + 4);
  if ((int)(_toSize & 0x7fffffff) < iVar2) {
    FUN_41b1dc50(&local_6c,_sinf,iVar2,0);
  }
  if (*local_6c < 2) {
    *(byte *)((int)local_6c + 0xb) = *(byte *)((int)local_6c + 0xb) | 0x80;
  }
  iVar2 = FUN_41b34418(param_2,param_3);
  FUN_41b4266a(aQStack_50,iVar2 + 0x10);
  local_88 = 0;
  while (iVar2 = FUN_41b420e8(aQStack_50), iVar2 != 0) {
    local_64 = (undefined4 *)*local_48;
    for (; local_4c != 0; local_4c = local_4c + -1) {
      iVar2 = FUN_41b34418(param_2,local_64);
      if (*(int *)(iVar2 + 0x14) == 0x2e) {
        FUN_41b1dd10(&local_6c,&local_64);
      }
      else if (*(int *)(iVar2 + 0x14) - 0x31U < 3) {
        FUN_41b4266a(&local_40,iVar2 + 0x10);
        while (iVar2 = FUN_41b420e8(&local_40), iVar2 != 0) {
          local_60 = *local_38;
          for (; local_3c != 0; local_3c = local_3c - 1) {
            iVar2 = FUN_41b34418(param_2,local_60);
            if (*(int *)(iVar2 + 0x14) == 0x2e) {
              FUN_41b1dd10(&local_6c,&local_60);
              iVar2 = FUN_41b34418(param_2,local_64);
              if (*(int *)(iVar2 + 0x14) == 0x31) {
                local_88 = local_88 + 1;
              }
            }
          }
          local_38 = local_38 + 1;
        }
        FUN_41b1da5a(&local_40);
      }
    }
    local_48 = local_48 + 1;
  }
  FUN_41b1da5a(aQStack_50);
  local_68 = &QArrayData::shared_null;
  local_64 = &QArrayData::shared_null;
  FUN_41b4266a((QTextFrameFormat *)&local_60,&local_6c);
  iVar2 = 0;
  do {
    iVar3 = FUN_41b420e8((QTextFrameFormat *)&local_60);
    if (iVar3 == 0) {
      FUN_41b1da5a((QTextFrameFormat *)&local_60);
      uVar7 = *(undefined4 *)(param_2 + 0x24);
      param_1[3] = iVar2;
      param_1[9] = uVar7;
      *(undefined4 *)(param_2 + 0x24) = 0;
      if ((iVar2 != 0) && (param_1[4] != 0)) {
        QTextFrameFormat::QTextFrameFormat((QTextFrameFormat *)&local_60);
        iVar2 = FUN_41b34418(param_2,param_3);
        pQVar13 = (QTextFormat *)(iVar2 + 0x20);
        if ((*(byte *)(iVar2 + 0x28) & 0x20) == 0) {
          QTextTableFormat::QTextTableFormat(aQStack_50);
          QVariant::QVariant((QVariant *)&local_40,*(float *)(iVar2 + 0x60));
          QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x4102);
          QVariant::~QVariant((QVariant *)&local_40);
          QVariant::QVariant((QVariant *)&local_40,*(float *)(iVar2 + 100));
          QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x4103);
          QVariant::~QVariant((QVariant *)&local_40);
          iVar3 = QTextFormat::hasProperty((int)pQVar13);
          if (iVar3 != 0) {
            iVar3 = QTextFormat::intProperty(pQVar13,0x1010);
            if (iVar3 == 0) {
              iVar3 = 1;
            }
            QVariant::QVariant((QVariant *)&local_40,iVar3);
            QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x1010);
            QVariant::~QVariant((QVariant *)&local_40);
          }
          FUN_41b41fd0(aQStack_50,param_1[4]);
          QTextFormat::setProperty((QTextFormat *)aQStack_50,0x4101,(QVector *)&local_70);
          QVariant::QVariant((QVariant *)&local_40,local_88);
          QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x4104);
          QVariant::~QVariant((QVariant *)&local_40);
          QTextFormat::operator=((QTextFormat *)&local_60,(QTextFormat *)aQStack_50);
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
        }
        uVar7 = FUN_41b3141e(param_2,param_3);
        fVar17 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        QVariant::QVariant((QVariant *)&local_40,fVar17);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4005);
        QVariant::~QVariant((QVariant *)&local_40);
        uVar7 = FUN_41b3142e(param_2,param_3);
        fVar17 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        QVariant::QVariant((QVariant *)&local_40,fVar17);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4006);
        QVariant::~QVariant((QVariant *)&local_40);
        iVar3 = FUN_41b313e0(param_2,param_3,3);
        fVar17 = (float)VectorSignedToFloat(param_1[9] * 0x28 + iVar3,(byte)(in_fpscr >> 0x16) & 3);
        QVariant::QVariant((QVariant *)&local_40,fVar17);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4007);
        QVariant::~QVariant((QVariant *)&local_40);
        uVar7 = FUN_41b313e0(param_2,param_3,1);
        fVar17 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        QVariant::QVariant((QVariant *)&local_40,fVar17);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4008);
        QVariant::~QVariant((QVariant *)&local_40);
        uVar7 = QTextFrameFormat::leftMargin((QTextFrameFormat *)&local_60);
        uVar8 = QTextFrameFormat::rightMargin((QTextFrameFormat *)&local_60);
        iVar3 = FUN_41b3fafc(uVar7,uVar8);
        if (iVar3 != 0) {
          uVar7 = QTextFrameFormat::leftMargin((QTextFrameFormat *)&local_60);
          uVar8 = QTextFrameFormat::topMargin((QTextFrameFormat *)&local_60);
          iVar3 = FUN_41b3fafc(uVar7,uVar8);
          if (iVar3 != 0) {
            uVar7 = QTextFrameFormat::leftMargin((QTextFrameFormat *)&local_60);
            uVar8 = QTextFrameFormat::bottomMargin((QTextFrameFormat *)&local_60);
            iVar3 = FUN_41b3fafc(uVar7,uVar8);
            if (iVar3 != 0) {
              fVar17 = (float)QTextFrameFormat::leftMargin((QTextFrameFormat *)&local_60);
              QVariant::QVariant((QVariant *)&local_40,fVar17);
              QTextFormat::setProperty((int)&local_60,(QVariant *)0x4001);
              QVariant::~QVariant((QVariant *)&local_40);
            }
          }
        }
        QVariant::QVariant((QVariant *)&local_40,*(int *)(iVar2 + 0x6c));
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4010);
        QVariant::~QVariant((QVariant *)&local_40);
        QBrush::operator_cast_to_QVariant((QBrush *)&local_40);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4009);
        QVariant::~QVariant((QVariant *)&local_40);
        QVariant::QVariant((QVariant *)&local_40,*(float *)(iVar2 + 0x54));
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4000);
        QVariant::~QVariant((QVariant *)&local_40);
        QTextLength::operator_cast_to_QVariant((QTextLength *)&local_40);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4003);
        QVariant::~QVariant((QVariant *)&local_40);
        QTextLength::operator_cast_to_QVariant((QTextLength *)&local_40);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x4004);
        QVariant::~QVariant((QVariant *)&local_40);
        iVar3 = QTextFormat::hasProperty((int)pQVar13);
        if (iVar3 != 0) {
          iVar3 = QTextFormat::intProperty(pQVar13,0x7000);
          QVariant::QVariant((QVariant *)&local_40,iVar3);
          QTextFormat::setProperty((int)&local_60,(QVariant *)0x7000);
          QVariant::~QVariant((QVariant *)&local_40);
        }
        iVar3 = QTextFormat::hasProperty((int)pQVar13);
        if (iVar3 != 0) {
          iVar3 = QTextFormat::intProperty(pQVar13,0x801);
          QVariant::QVariant((QVariant *)&local_40,iVar3);
          QTextFormat::setProperty((int)&local_60,(QVariant *)0x801);
          QVariant::~QVariant((QVariant *)&local_40);
        }
        FUN_41b41f0c((QVariant *)&local_40,iVar2 + 0x18);
        iVar3 = *(int *)(local_40 + 4);
        QBrush::~QBrush((QBrush *)&local_40);
        if (iVar3 != 0) {
          FUN_41b41f0c((QVariant *)&local_40,iVar2 + 0x18);
          FUN_41b34246((QTextFrameFormat *)&local_60,(QVariant *)&local_40);
          QBrush::~QBrush((QBrush *)&local_40);
        }
        this_00 = (QTextCursor *)(param_2 + 0x38);
        QVariant::QVariant((QVariant *)&local_40,*(byte *)(iVar2 + 0x28) & 3);
        QTextFormat::setProperty((int)&local_60,(QVariant *)0x800);
        QVariant::~QVariant((QVariant *)&local_40);
        bVar1 = *(byte *)(iVar2 + 0x28);
        uVar11 = bVar1 & 0x20;
        if ((bVar1 & 0x20) == 0) {
          uVar7 = QTextCursor::position(this_00);
          iVar2 = param_1[3];
          iVar3 = param_1[4];
          QTextFormat::toTableFormat();
          this = (QTextTable *)
                 QTextCursor::insertTable(this_00,iVar2,iVar3,(QTextTableFormat *)&local_40);
          QTextFormat::~QTextFormat((QTextFormat *)&local_40);
          FUN_41ae3cea(param_1,this);
          for (; (int)uVar11 < (int)local_68[1]; uVar11 = uVar11 + 1) {
            iVar2 = local_68[3] + uVar11 * 0x10;
            QTextTable::mergeCells
                      (this,*(int *)((int)local_68 + iVar2),*(int *)((int)local_68 + iVar2 + 4),
                       *(int *)((int)local_68 + iVar2 + 8),*(int *)((int)local_68 + iVar2 + 0xc));
          }
          param_1[6] = this;
          param_1[7] = 0;
          param_1[8] = 0;
          QTextCursor::setPosition(this_00,uVar7);
        }
        else {
          if ((int)((uint)bVar1 << 0x19) < 0) {
            uVar7 = QTextCursor::currentFrame(this_00);
            FUN_41ae3cea(param_1,uVar7);
            pQVar13 = (QTextFormat *)FUN_41ae3b82(param_1);
            QTextObject::setFormat(pQVar13);
          }
          else {
            uVar7 = QTextCursor::insertFrame(this_00,(QTextFrameFormat *)&local_60);
            FUN_41ae3cea(param_1,uVar7);
          }
          *(undefined1 *)(param_1 + 2) = 1;
        }
        QTextFormat::~QTextFormat((QTextFormat *)&local_60);
      }
      FUN_41b42100(&local_64);
      FUN_41b42100(&local_68);
      FUN_41b1da5a(&local_6c);
      iVar2 = FUN_41ad6ab4(local_70);
      if (iVar2 == 0) {
        QArrayData::deallocate(local_70,8,4);
      }
      return param_1;
    }
    uVar7 = *local_58;
    for (; local_5c != 0; local_5c = local_5c + -1) {
      iVar3 = FUN_41b34418(param_2,uVar7);
      uVar11 = 0;
      FUN_41b4266a(aQStack_50,iVar3 + 0x10);
      while( true ) {
        iVar3 = FUN_41b420e8(aQStack_50);
        if (iVar3 == 0) break;
        uVar8 = *local_48;
        for (; local_4c != 0; local_4c = local_4c + -1) {
          iVar3 = FUN_41b34418(param_2,uVar8);
          uVar12 = uVar11;
          if (*(int *)(iVar3 + 0x14) - 0x2fU < 2) {
            for (; (int)uVar12 < (int)local_64[1];
                uVar12 = uVar12 + *(int *)((int)local_64 + iVar3 + 0xc)) {
              FUN_41b4268c(&local_64);
              iVar3 = local_64[3] + uVar12 * 0x10;
              if (*(int *)((int)local_64 + iVar3) + *(int *)((int)local_64 + iVar3 + 8) <= iVar2)
              break;
            }
            iVar3 = FUN_41b34418(param_2,uVar8);
            local_34 = *(int *)(iVar3 + 0x5c);
            uVar11 = local_34 + uVar12;
            local_38 = *(undefined4 **)(iVar3 + 0x58);
            local_40 = iVar2;
            local_3c = uVar12;
            if ((1 < local_34) || (1 < (int)local_38)) {
              FUN_41b42610(&local_68,&local_40);
            }
            uVar14 = *(uint *)(local_70 + 4);
            uVar5 = *(uint *)(local_70 + 8) & 0x7fffffff;
            uVar4 = uVar11;
            if ((int)uVar11 < (int)uVar14) {
              uVar4 = uVar14;
            }
            uVar9 = 0;
            if ((int)uVar5 < (int)uVar4) {
              uVar9 = 8;
              uVar5 = uVar4;
            }
            else if (((-1 < (char)local_70[0xb]) && ((int)uVar4 < (int)uVar14)) &&
                    ((int)uVar4 < (int)uVar5 >> 1)) {
              uVar9 = 8;
              uVar5 = uVar4;
            }
            FUN_41b24fac(&local_70,uVar4,uVar5,uVar9);
            uVar4 = *(uint *)(local_70 + 4);
            uVar9 = 0;
            uVar5 = local_64[2] & 0x7fffffff;
            if ((int)uVar5 < (int)uVar4) {
              uVar9 = 8;
              uVar5 = uVar4;
            }
            else if (((-1 < *(char *)((int)local_64 + 0xb)) && ((int)uVar4 < (int)local_64[1])) &&
                    ((int)uVar4 < (int)uVar5 >> 1)) {
              uVar9 = 8;
              uVar5 = uVar4;
            }
            FUN_41b4251c(&local_64,uVar4,uVar5,uVar9);
            for (uVar5 = uVar12; iVar10 = *(int *)(iVar3 + 0x5c),
                (int)uVar5 < (int)(iVar10 + uVar12); uVar5 = uVar5 + 1) {
              if (*(int *)(local_70 + *(uint *)(local_70 + 0xc) + uVar5 * 8) == 0) {
                iVar6 = *(int *)(iVar3 + 0x44);
                fVar17 = *(float *)(iVar3 + 0x48);
                if ((1 < iVar10) && (iVar6 != 0)) {
                  if (iVar6 != 1) {
                    if (iVar6 == 2) {
                      fVar17 = (fVar17 * 100.0) / 100.0;
                    }
                    else {
                      fVar17 = -1.0;
                    }
                  }
                  fVar16 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
                  fVar17 = fVar17 / fVar16;
                }
                if (1 < *(uint *)local_70) {
                  if ((*(uint *)(local_70 + 8) & 0x7fffffff) == 0) {
                    local_70 = (QArrayData *)QArrayData::allocate(8,4,0,2);
                  }
                  else {
                    FUN_41b24fac(&local_70,*(uint *)(local_70 + 4),
                                 *(uint *)(local_70 + 8) & 0x7fffffff,0);
                  }
                }
                iVar10 = uVar5 * 8 + *(uint *)(local_70 + 0xc);
                *(int *)(local_70 + iVar10) = iVar6;
                *(float *)(local_70 + iVar10 + 4) = fVar17;
              }
              FUN_41b4268c(&local_64);
              piVar15 = (int *)((int)local_64 + local_64[3] + uVar5 * 0x10);
              *piVar15 = local_40;
              piVar15[1] = local_3c;
              piVar15[2] = (int)local_38;
              piVar15[3] = local_34;
            }
          }
        }
        local_48 = local_48 + 1;
      }
      iVar2 = iVar2 + 1;
      FUN_41b1da5a(aQStack_50);
      if ((int)param_1[4] < (int)uVar11) {
        param_1[4] = uVar11;
      }
      else {
        param_1[4] = param_1[4];
      }
    }
    local_58 = local_58 + 1;
  } while( true );
}
