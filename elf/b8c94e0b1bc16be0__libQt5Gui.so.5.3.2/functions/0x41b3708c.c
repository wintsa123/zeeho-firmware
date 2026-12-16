// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b367b0、FUN_41b2e3e4、QTextFrame::firstPosition、QTextFrame::lastPosition、FUN_41b3597e，操作全局量 LAB_41b370fa、LAB_41b37326，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3708c
// 地址：0x41b3708c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b3708c(int param_1,QTextFrame *param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  QTextFrame *pQVar2;
  QTextTable *this;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_84;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  undefined1 auStack_60 [8];
  int local_58;
  int iStack_54;
  int local_50 [5];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar1 = FUN_41b367b0(param_2);
  if (*(char *)(iVar1 + 0x4d) == '\0') {
    local_68 = *param_3 - *(int *)(iVar1 + 4);
    local_64 = param_3[1] - *(int *)(iVar1 + 8);
    pQVar2 = (QTextFrame *)FUN_41b2e3e4(*(undefined4 *)(param_1 + 0x4c));
    if (param_2 != pQVar2) {
      if ((local_64 < 0) || (local_68 < 0)) {
        iVar1 = QTextFrame::firstPosition();
        *param_4 = iVar1 + -1;
        return 0;
      }
      if ((*(int *)(iVar1 + 0x10) < local_64) || (*(int *)(iVar1 + 0xc) < local_68)) {
        iVar1 = QTextFrame::lastPosition(param_2);
        *param_4 = iVar1 + 1;
        goto LAB_41b370fa;
      }
    }
    iVar1 = FUN_41b3597e(param_2);
    if (iVar1 == 0) {
      this = (QTextTable *)FUN_41b3c594(param_2);
      if (this == (QTextTable *)0x0) {
        QTextFrame::childFrames();
        uVar9 = extraout_r1_01;
        for (iVar1 = 0; iVar3 = FUN_41b3c5b4(&local_58,uVar9), iVar1 < iVar3; iVar1 = iVar1 + 1) {
          puVar8 = (undefined4 *)FUN_41b3c5be(&local_58,iVar1);
          uVar9 = *puVar8;
          iVar3 = FUN_41b3597e(uVar9);
          if (iVar3 != 0) {
            FUN_41b2c6bc((QTextFormat *)&local_3c);
            iVar3 = FUN_41b3c3d4((QTextFormat *)&local_3c);
            bVar11 = false;
            if (iVar3 != 0) {
              iVar3 = FUN_41b3708c(param_1,uVar9,&local_68,param_4,param_5,param_6);
              bVar11 = iVar3 == 3;
            }
            QTextFormat::~QTextFormat((QTextFormat *)&local_3c);
            uVar9 = extraout_r1_02;
            if (bVar11) {
              uVar9 = 3;
              goto LAB_41b37326;
            }
          }
        }
        QTextFrame::begin();
        if (param_2 == pQVar2) {
          FUN_41b3700a((iterator *)&local_3c,param_1,local_64);
          QTextFrame::iterator::operator=((iterator *)local_50,(iterator *)&local_3c);
        }
        iVar1 = QTextFrame::iterator::currentFrame((iterator *)local_50);
        if (iVar1 == 0) {
          QTextFrame::iterator::currentBlock();
          iVar1 = QTextBlock::position((QTextBlock *)&local_3c);
        }
        else {
          QTextFrame::iterator::currentFrame((iterator *)local_50);
          iVar1 = QTextFrame::firstPosition();
        }
        *param_4 = iVar1;
        QTextFrame::iterator::iterator((iterator *)&local_3c,(iterator *)local_50);
        uVar9 = FUN_41b37342(param_1,(iterator *)&local_3c,0,&local_68,param_4,param_5,param_6);
LAB_41b37326:
        FUN_41b2735a(&local_58);
      }
      else {
        iVar3 = QTextTable::rows(this);
        iVar4 = QTextTable::columns(this);
        iVar5 = FUN_41b367b0(this);
        iVar1 = 0;
        if (*(int *)(*(int *)(iVar5 + 0x80) + 0xc) != 0) {
          for (; iVar1 < iVar3; iVar1 = iVar1 + 1) {
            local_84 = iVar1;
            for (iVar10 = 0; iVar10 < iVar4; iVar10 = iVar10 + 1) {
              QTextTable::cellAt((int)auStack_60,(int)this);
              iVar6 = QTextTableCell::row();
              if ((iVar6 == iVar1) && (iVar6 = QTextTableCell::column(), iVar6 == iVar10)) {
                FUN_41b35e14(iVar5,auStack_60);
                iVar6 = 0;
                local_58 = VectorFloatToSignedFixed(extraout_s0,0x20,6);
                iStack_54 = VectorFloatToSignedFixed(extraout_s1,0x20,6);
                local_58 = local_68 - local_58;
                iStack_54 = local_64 - iStack_54;
                local_50[0] = local_84;
                local_3c = extraout_s0;
                local_38 = extraout_s1;
                local_34 = extraout_s2;
                local_30 = extraout_s3;
                FUN_41b3c8a4(auStack_6c,iVar5 + 0x80,(QTextFormat *)local_50);
                uVar9 = extraout_r1;
                for (; iVar7 = FUN_41b3c5b4(auStack_6c,uVar9), iVar6 < iVar7; iVar6 = iVar6 + 1) {
                  puVar8 = (undefined4 *)FUN_41b3c5be(auStack_6c,iVar6);
                  uVar9 = *puVar8;
                  iVar7 = FUN_41b3597e(uVar9);
                  if (iVar7 != 0) {
                    FUN_41b2c6bc((QTextFormat *)local_50);
                    iVar7 = FUN_41b3c3d4((QTextFormat *)local_50);
                    bVar11 = false;
                    if (iVar7 != 0) {
                      iVar7 = FUN_41b3708c(param_1,uVar9,&local_58,param_4,param_5,param_6);
                      bVar11 = iVar7 == 3;
                    }
                    QTextFormat::~QTextFormat((QTextFormat *)local_50);
                    uVar9 = extraout_r1_00;
                    if (bVar11) {
                      FUN_41b2735a(auStack_6c);
                      goto LAB_41b37112;
                    }
                  }
                }
                FUN_41b2735a(auStack_6c);
              }
              local_84 = local_84 + iVar3;
            }
          }
        }
        uVar9 = FUN_41b37432(param_1,this,&local_68,param_4,param_5,param_6);
      }
    }
    else {
      iVar1 = QTextFrame::firstPosition();
      *param_4 = iVar1 + -1;
LAB_41b37112:
      uVar9 = 3;
    }
  }
  else {
LAB_41b370fa:
    uVar9 = 1;
  }
  return uVar9;
}
