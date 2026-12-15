// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::drawPolygon。
// 名称：FUN_418a7944
// 地址：0x418a7944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a7944(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *param_2;
  QPainter::drawPolygon(param_1,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_3);
  return;
}
