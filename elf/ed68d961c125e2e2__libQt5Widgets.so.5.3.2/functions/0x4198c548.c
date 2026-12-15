// 功能：QScrollerProperties：设置 DefaultScrollerProperties。
// 名称：setDefaultScrollerProperties
// 地址：0x4198c548
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollerProperties::setDefaultScrollerProperties(QScrollerProperties const&) */

void QScrollerProperties::setDefaultScrollerProperties(QScrollerProperties *param_1)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  if (DAT_41a3a740 == (void *)0x0) {
    pvVar1 = operator_new(0x50);
    FUN_4198ca2c(pvVar1,uVar2);
    DAT_41a3a740 = pvVar1;
    return;
  }
  FUN_4198ca98(DAT_41a3a740,uVar2);
  return;
}
