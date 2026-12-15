// 功能：把当前 JsonObject 移动赋值给另一个 JsonObject 对象（AsObject 重载返回 this），用于在配置/结构中嵌套对象。
// 名称：AsObject
// 地址：0x3e9396
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsObject(Aws::Crt::JsonObject&&) */

JsonObject * __thiscall Aws::Crt::JsonObject::AsObject(JsonObject *this,JsonObject *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Crt::JsonObject&>(param_1);
  operator=(this,(JsonObject *)ptVar1);
  return this;
}
