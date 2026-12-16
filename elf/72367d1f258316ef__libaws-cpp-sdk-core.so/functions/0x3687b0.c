// 功能：构造 JsonValue 对象。
// 名称：JsonValue
// 地址：0x3687b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::JsonValue(Aws::Utils::Json::JsonValue&&) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::JsonValue(JsonValue *this,JsonValue *param_1)

{
  type *ptVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  ptVar1 = std::move<std::__cxx11::string&>((string *)(param_1 + 8));
  std::__cxx11::string::string((string *)(this + 8),(string *)ptVar1);
  *(undefined4 *)param_1 = 0;
  return this;
}
