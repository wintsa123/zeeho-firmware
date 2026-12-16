// 功能：JsonValue::WithArray：向 JSON 对象写入数组：遍历 Aws::Array 元素并添加字符串或 JsonValue 子项。（参数：std::__cxx11::string const&, Aws::Utils::Array<std::__cxx11::string > const&）
// 名称：WithArray
// 地址：0x368d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithArray(std::__cxx11::string const&,
   Aws::Utils::Array<std::__cxx11::string > const&) */

undefined4 __thiscall
Aws::Utils::Json::JsonValue::WithArray(JsonValue *this,string *param_1,Array *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithArray(this,pcVar1,param_2);
  return uVar2;
}
