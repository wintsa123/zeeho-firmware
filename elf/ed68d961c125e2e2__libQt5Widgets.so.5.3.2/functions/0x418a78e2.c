// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::drawLines。
// 名称：FUN_418a78e2
// 地址：0x418a78e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a78e2(QLine *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = param_5;
  local_18 = param_2;
  uStack_14 = param_3;
  local_10 = param_4;
  QPainter::drawLines(param_1,(int)&local_18);
  return;
}
