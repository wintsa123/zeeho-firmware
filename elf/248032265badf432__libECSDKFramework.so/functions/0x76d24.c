// 功能：Json::Value::append(const Value&) 的转发包装：先构造 Value 临时副本，再调用数组 append 重载并析构临时对象。
// 名称：append
// 地址：0x76d24
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::append(Json::Value const&) */

undefined4 __thiscall Json::Value::append(Value *this,Value *param_1)

{
  undefined4 uVar1;
  Value aVStack_28 [28];

  Value(aVStack_28,param_1);
  uVar1 = append(this,aVStack_28);
  ~Value(aVStack_28);
  return uVar1;
}
