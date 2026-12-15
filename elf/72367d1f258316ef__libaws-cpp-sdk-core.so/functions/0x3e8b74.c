// 功能：构造 JsonObject 对象。
// 名称：JsonObject
// 地址：0x3e8b74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::JsonObject(Aws::Crt::JsonObject&&) */

JsonObject * __thiscall Aws::Crt::JsonObject::JsonObject(JsonObject *this,JsonObject *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}
