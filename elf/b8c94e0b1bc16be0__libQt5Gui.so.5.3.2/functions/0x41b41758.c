// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormatCollection::format、FUN_41b4162a、QTextFormat::~QTextFormat、FUN_41b2742e、QTextBlock::position，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b41758
// 地址：0x41b41758
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b41758(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_6c;
  int local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 uStack_44;
  int local_40 [2];
  int local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;

  iVar7 = param_1[5];
  piVar9 = *(int **)(iVar7 + 0x98);
  iVar10 = *piVar9;
  uVar11 = param_2;
  while (iVar10 != 0) {
    if (uVar11 < (uint)piVar9[iVar10 * 8 + 4]) {
      iVar10 = piVar9[iVar10 * 8 + 1];
    }
    else {
      uVar5 = piVar9[iVar10 * 8 + 4] + piVar9[iVar10 * 8 + 5];
      if (uVar11 < uVar5) break;
      iVar10 = piVar9[iVar10 * 8 + 2];
      uVar11 = uVar11 - uVar5;
    }
  }
  if ((char)param_1[1] == '\0') {
    QTextFormatCollection::format((int)&local_30);
    local_6c = FUN_41b4162a(param_1,(QTextFormat *)&local_30,param_4);
    QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  }
  else {
    local_6c = param_1[2];
  }
  iVar12 = *(int *)(iVar7 + 0x98);
  piVar8 = (int *)(iVar12 + iVar10 * 0x20);
  iVar4 = piVar8[4];
  iVar7 = iVar10;
  while (iVar6 = *piVar8, iVar6 != 0) {
    piVar8 = (int *)(iVar12 + iVar6 * 0x20);
    if (piVar8[2] == iVar7) {
      iVar4 = iVar4 + piVar8[4] + piVar8[5];
    }
    iVar7 = iVar6;
  }
  uVar11 = param_2 - iVar4 & ~((int)(param_2 - iVar4) >> 0x1f);
  iVar7 = piVar9[iVar10 * 8 + 5] - uVar11;
  if ((int)(param_3 - param_2) <= iVar7) {
    iVar7 = param_3 - param_2;
  }
  iVar4 = param_1[5];
  uStack_5c = FUN_41b2742e(iVar4 + 0x9c,param_2 + 1);
  local_60 = iVar4;
  iVar4 = QTextBlock::position((QTextBlock *)&local_60);
  if (param_2 + 1 == iVar4) {
    QTextBlock::blockFormat();
    uVar2 = FUN_41b4162a(param_1,(QTextFormat *)&local_30,0xffffffff);
    QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  }
  else {
    if ((param_2 == 0) && (*param_1 == 0)) {
      iVar12 = param_1[4];
      uStack_54 = FUN_41b3f8d4(iVar12 + 0x9c);
      local_58 = iVar12;
      uStack_4c = FUN_41b3f8d4(iVar12 + 0x9c);
      iVar4 = param_1[5];
      local_50 = iVar12;
      uStack_44 = FUN_41b3f8d4(iVar4 + 0x9c);
      local_48 = iVar4;
      QTextBlock::blockFormat();
      FUN_41b427c2((QTextFormat *)&local_38,param_1,(QTextFormat *)local_40);
      QTextFormat::toBlockFormat();
      FUN_41b2f8a8(iVar12,&local_58,&local_50,(QTextFormat *)&local_30,1);
      QTextFormat::~QTextFormat((QTextFormat *)&local_30);
      QTextFormat::~QTextFormat((QTextFormat *)&local_38);
      QTextFormat::~QTextFormat((QTextFormat *)local_40);
      iVar12 = param_1[4];
      iVar4 = param_1[5];
      uStack_44 = FUN_41b3f8d4(iVar4 + 0x9c);
      local_48 = iVar4;
      QTextBlock::charFormat();
      FUN_41b427c2((QTextFormat *)&local_38,param_1,(QTextFormat *)local_40);
      QTextFormat::toCharFormat();
      FUN_41b2ec0a(iVar12,0xffffffff,1,(QTextFormat *)&local_30,1);
      QTextFormat::~QTextFormat((QTextFormat *)&local_30);
      QTextFormat::~QTextFormat((QTextFormat *)&local_38);
      QTextFormat::~QTextFormat((QTextFormat *)local_40);
    }
    uVar2 = 0xfffffffe;
  }
  QString::QString((QString *)local_40,
                   (QChar *)(param_1[7] +
                            *(int *)(param_1[7] + 0xc) + (piVar9[iVar10 * 8 + 6] + uVar11) * 2),
                   iVar7);
  if ((*(int *)(local_40[0] + 4) == 1) &&
     ((sVar1 = *(short *)(local_40[0] + *(int *)(local_40[0] + 0xc)), sVar1 == 0x2029 ||
      ((ushort)(sVar1 + 0x230U) < 2)))) {
    FUN_41b2f480(param_1[4],sVar1,*param_1,uVar2,local_6c,1);
    iVar10 = *param_1 + 1;
  }
  else {
    iVar10 = QTextBlock::textList((QTextBlock *)&local_60);
    if (iVar10 != 0) {
      iVar10 = param_1[4];
      uStack_34 = FUN_41b2742e(iVar10 + 0x9c,*param_1,0);
      local_38 = iVar10;
      iVar10 = QTextBlock::textList((QTextBlock *)&local_38);
      if (iVar10 == 0) {
        QTextBlock::blockFormat();
        uVar2 = FUN_41b4162a(param_1,(QTextFormat *)&local_30,0xffffffff);
        QTextFormat::~QTextFormat((QTextFormat *)&local_30);
        QTextBlock::charFormat();
        uVar3 = FUN_41b4162a(param_1,(QTextFormat *)&local_30,0xffffffff);
        QTextFormat::~QTextFormat((QTextFormat *)&local_30);
        FUN_41b2f5d4(param_1[4],*param_1,uVar2,uVar3,1);
        *param_1 = *param_1 + 1;
      }
    }
    FUN_41b2eb72(param_1[4],*param_1,(QString *)local_40,local_6c);
    iVar10 = QTextBlock::userState((QTextBlock *)&local_60);
    if (iVar10 != -1) {
      iVar4 = param_1[4];
      uStack_2c = FUN_41b2742e(iVar4 + 0x9c,*param_1,0);
      local_30 = iVar4;
      QTextBlock::setUserState((QTextBlock *)&local_30,iVar10);
    }
    iVar10 = *param_1 + *(int *)(local_40[0] + 4);
  }
  *param_1 = iVar10;
  FUN_41ad6ade((QString *)local_40);
  return iVar7;
}
