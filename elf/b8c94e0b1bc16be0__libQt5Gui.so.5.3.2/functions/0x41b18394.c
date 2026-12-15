// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::QFont、QTextBlock::charFormat、QTextCharFormat::font、QFont::~QFont、QTextFormat::~QTextFormat，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b18394
// 地址：0x41b18394
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b18394(int *param_1,int param_2)

{
  undefined4 uVar1;
  QPaintDevice *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QFontPrivate **ppQVar6;
  QFontPrivate *pQVar7;
  QFontPrivate *pQVar8;
  QFontPrivate *local_30;
  undefined4 local_2c;
  QTextFormat aQStack_28 [8];
  QFontPrivate *local_20;
  undefined4 local_1c;

  QFont::QFont((QFont *)&local_30);
  if ((*(int *)(param_2 + 0x28) == 0) || (*(int *)(*(int *)(param_2 + 0x28) + 0x94) == 0)) {
    pQVar7 = *(QFontPrivate **)(param_2 + 0x1c);
  }
  else {
    QTextBlock::charFormat();
    QTextCharFormat::font();
    uVar1 = local_1c;
    pQVar7 = local_20;
    local_20 = local_30;
    local_30 = pQVar7;
    local_1c = local_2c;
    local_2c = uVar1;
    QFont::~QFont((QFont *)&local_20);
    QTextFormat::~QTextFormat(aQStack_28);
    pQVar2 = (QPaintDevice *)
             QAbstractTextDocumentLayout::paintDevice
                       (*(QAbstractTextDocumentLayout **)(*(int *)(param_2 + 0x28) + 0x94));
    if (pQVar2 != (QPaintDevice *)0x0) {
      QFont::QFont((QFont *)&local_20,(QFont *)&local_30,pQVar2);
      uVar1 = local_1c;
      pQVar7 = local_20;
      local_20 = local_30;
      local_30 = pQVar7;
      local_1c = local_2c;
      local_2c = uVar1;
      QFont::~QFont((QFont *)&local_20);
    }
    pQVar7 = local_30;
  }
  piVar3 = (int *)QFontPrivate::engineForScript(pQVar7,2);
  local_20 = (QFontPrivate *)(**(code **)(*piVar3 + 0x78))();
  iVar4 = (**(code **)(*piVar3 + 0x7c))(piVar3);
  iVar5 = (**(code **)(*piVar3 + 0x80))(piVar3);
  pQVar7 = (QFontPrivate *)param_1[1];
  pQVar8 = local_20 + iVar5;
  if ((int)(local_20 + iVar5) < (int)(pQVar7 + param_1[2])) {
    pQVar8 = pQVar7 + param_1[2];
  }
  ppQVar6 = &local_20;
  if ((int)pQVar7 < (int)local_20) {
    pQVar7 = local_20;
  }
  else {
    ppQVar6 = (QFontPrivate **)(param_1 + 1);
  }
  param_1[2] = (int)pQVar8 - (int)pQVar7;
  param_1[1] = (int)*ppQVar6;
  if (*param_1 < iVar4) {
    *param_1 = iVar4;
  }
  QFont::~QFont((QFont *)&local_30);
  return;
}
