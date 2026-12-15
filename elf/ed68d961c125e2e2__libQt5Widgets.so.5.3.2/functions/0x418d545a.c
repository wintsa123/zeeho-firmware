// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6c18、FUN_418d6c00、QDockWidgetLayout::sizeFromContent，根据条件分支处理，返回处理结果。
// 名称：FUN_418d545a
// 地址：0x418d545a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QSize * FUN_418d545a(QSize *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = 0;
  uStack_1c = 0;
  piVar2 = (int *)FUN_418d6c18(param_2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(&local_28,piVar2);
    local_20 = local_28;
    uStack_1c = uStack_24;
  }
  bVar1 = (bool)FUN_418d6c00(param_2);
  QDockWidgetLayout::sizeFromContent(param_1,bVar1);
  return param_1;
}
