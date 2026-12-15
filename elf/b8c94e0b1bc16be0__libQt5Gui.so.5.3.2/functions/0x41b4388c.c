// 功能：实现 insertRows：设置、写入或发送数据；调用 QTextTable::insertRows、FUN_41b436b0、FUN_41b2ff10、FUN_41b27422、FUN_41b1d890，操作全局量 LAB_41b43968，根据条件分支处理，包含循环遍历。
// 名称：insertRows
// 地址：0x41b4388c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::insertRows(int, int) */

void __thiscall QTextTable::insertRows(QTextTable *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  QTextFormat *pQVar10;
  int iVar11;
  int iVar12;
  int local_4c;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  QTextFormat aQStack_30 [12];

  if (param_2 < 1) {
    return;
  }
  iVar6 = *(int *)(this + 4);
  if (*(char *)(iVar6 + 0x70) != '\0') {
    FUN_41b436b0(iVar6);
  }
  uVar8 = *(uint *)(iVar6 + 0x68);
  uVar9 = uVar8;
  if ((param_1 <= (int)uVar8) && (uVar9 = uVar8 & param_1 >> 0x20, uVar8 < (uint)param_1)) {
    uVar9 = param_1;
  }
  iVar7 = *(int *)(iVar6 + 0x40);
  pQVar10 = (QTextFormat *)(iVar7 + 0x7c);
  FUN_41b2ff10(iVar7);
  if ((int)uVar9 < 1) {
    if (uVar9 == 0) {
      iVar12 = **(int **)(iVar6 + 100);
      local_4c = 0;
      goto LAB_41b43968;
    }
  }
  else if ((int)uVar9 < *(int *)(iVar6 + 0x68)) {
    iVar12 = 0;
    local_4c = 0;
    for (iVar11 = 0; iVar5 = *(int *)(iVar6 + 0x6c), iVar11 < iVar5; iVar11 = iVar11 + 1) {
      iVar4 = *(int *)(*(int *)(iVar6 + 100) + (uVar9 * iVar5 + iVar11) * 4);
      iVar5 = *(int *)(*(int *)(iVar6 + 100) + ((uVar9 * iVar5 - iVar5) + iVar11) * 4);
      if (iVar5 == iVar4) {
        local_38 = iVar7 + 0x98;
        iStack_34 = iVar5;
        iVar5 = FUN_41b27422(&local_38);
        FUN_41b1d890(aQStack_30,pQVar10,*(undefined4 *)(iVar5 + 0x1c));
        iVar5 = FUN_41b44cb8(aQStack_30);
        FUN_41b44cdc(aQStack_30,iVar5 + param_2);
        uVar1 = FUN_41b44dd2(&local_38);
        FUN_41b2ec0a(iVar7,uVar1,1,aQStack_30,1);
        local_4c = local_4c + 1;
        QTextFormat::~QTextFormat(aQStack_30);
      }
      else if (iVar12 == 0) {
        iVar12 = iVar4;
      }
    }
    goto LAB_41b43968;
  }
  iVar12 = *(int *)(iVar6 + 0x4c);
  local_4c = 0;
LAB_41b43968:
  if (local_4c < *(int *)(iVar6 + 0x6c)) {
    local_40 = iVar7 + 0x98;
    iStack_3c = iVar12;
    iVar12 = FUN_41b27422(&local_40);
    FUN_41b1d890((QTextFormat *)&local_38,pQVar10,*(undefined4 *)(iVar12 + 0x1c));
    QTextFormat::clearProperty((int)&local_38);
    QTextFormat::clearProperty((int)&local_38);
    uVar1 = FUN_41b44dd2(&local_40);
    uVar2 = QTextFormatCollection::indexForFormat(pQVar10);
    QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)aQStack_30);
    uVar3 = QTextFormatCollection::indexForFormat(pQVar10);
    QTextFormat::~QTextFormat(aQStack_30);
    for (iVar12 = 0; iVar12 < param_2 * (*(int *)(iVar6 + 0x6c) - local_4c); iVar12 = iVar12 + 1) {
      FUN_41b2f480(iVar7,0xfdd0,uVar1,uVar3,uVar2,1);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
  }
  FUN_41b2eba8(iVar7);
  return;
}
