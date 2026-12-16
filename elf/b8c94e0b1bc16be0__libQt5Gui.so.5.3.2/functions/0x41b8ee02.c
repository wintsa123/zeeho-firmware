// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::translate。
// 名称：FUN_41b8ee02
// 地址：0x41b8ee02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8ee02(undefined4 param_1,undefined4 param_2,QPainter *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = param_1;
  local_c = param_2;
  uStack_8 = param_5;
  QPainter::translate(param_3,(QPointF *)&local_10);
  return;
}
