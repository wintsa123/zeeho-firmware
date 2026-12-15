// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d6c18、QWidgetItem::sizeHint、FUN_418d6c00、QDockWidgetLayout::sizeFromContent，根据条件分支处理，返回处理结果。
// 名称：FUN_418d54de
// 地址：0x418d54de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QSize * FUN_418d54de(QSize *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  QSize *pQStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  pQStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  piVar2 = (int *)FUN_418d6c18(param_2);
  if (piVar2 == (int *)0x0) {
    QWidgetItem::sizeHint();
  }
  else {
    bVar1 = (bool)FUN_418d6c00(param_2);
    (**(code **)(*piVar2 + 8))(&pQStack_20,piVar2);
    QDockWidgetLayout::sizeFromContent(param_1,bVar1);
  }
  return param_1;
}
