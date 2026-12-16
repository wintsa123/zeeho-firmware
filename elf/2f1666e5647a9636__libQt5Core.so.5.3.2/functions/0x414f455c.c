// 功能：实现 fromMSecsSinceEpoch：处理相关业务逻辑；调用 QDateTime::fromMSecsSinceEpoch、QDateTime、setTimeZone、setMSecsSinceEpoch，返回处理结果。
// 名称：fromMSecsSinceEpoch
// 地址：0x414f455c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromMSecsSinceEpoch(long long, QTimeZone const&) */

QDateTime * QDateTime::fromMSecsSinceEpoch(longlong param_1,QTimeZone *param_2)

{
  QDateTime *this;
  undefined4 extraout_r1;
  QTimeZone *in_stack_00000000;

  this = (QDateTime *)param_1;
  QDateTime(this);
  setTimeZone(this,in_stack_00000000);
  setMSecsSinceEpoch(CONCAT44(extraout_r1,this));
  return this;
}
