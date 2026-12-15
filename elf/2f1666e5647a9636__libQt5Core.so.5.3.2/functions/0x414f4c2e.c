// 功能：实现 fromMSecsSinceEpoch：处理相关业务逻辑；调用 QDateTime::fromMSecsSinceEpoch，返回处理结果。
// 名称：fromMSecsSinceEpoch
// 地址：0x414f4c2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromMSecsSinceEpoch(long long) */

undefined4 QDateTime::fromMSecsSinceEpoch(longlong param_1)

{
  fromMSecsSinceEpoch();
  return (int)param_1;
}
