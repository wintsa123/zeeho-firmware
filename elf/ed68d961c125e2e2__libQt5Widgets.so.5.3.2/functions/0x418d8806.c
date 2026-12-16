// 功能：实现 thunk_FUN_418d87b8：处理相关业务逻辑；调用 QTabBar::count、QTabBar::tabData、FUN_418dc782、QVariant::~QVariant、QTabBar::setCurrentIndex，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_418d87b8
// 地址：0x418d8806
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void thunk_FUN_418d87b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((*(char *)(param_1 + 0x28) != '\0') && (*(int *)(param_1 + 0x2c) != 0)) {
    iStack_28 = param_1;
    iStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = param_4;
    for (iVar2 = 0; iVar1 = QTabBar::count(*(QTabBar **)(param_1 + 0x2c)), iVar2 < iVar1;
        iVar2 = iVar2 + 1) {
      QTabBar::tabData((int)&iStack_28);
      iVar1 = FUN_418dc782(&iStack_28);
      QVariant::~QVariant((QVariant *)&iStack_28);
      if (param_2 == iVar1) {
        QTabBar::setCurrentIndex(*(int *)(param_1 + 0x2c));
        return;
      }
    }
  }
  return;
}
