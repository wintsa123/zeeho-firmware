// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::updateRequest，读写参数对象字段。
// 名称：FUN_41909c90
// 地址：0x41909c90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41909c90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QWidgetTextControl *this;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  float local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;

  this = *(QWidgetTextControl **)(param_1 + 4);
  local_18 = (float)param_1;
  local_14 = param_2;
  local_10 = (float)param_3;
  local_c = param_4;
  local_18 = (float)(**(code **)(*(int *)this + 0x3c))(this);
  local_10 = 2.1474836e+09 - local_18;
  local_14 = extraout_s1;
  local_c = extraout_s3;
  QWidgetTextControl::updateRequest(this,(QRectF *)&local_18);
  return;
}
