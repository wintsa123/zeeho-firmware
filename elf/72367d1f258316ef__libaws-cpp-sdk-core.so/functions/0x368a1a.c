// 功能：JsonValue::AsString：销毁旧值后把 JsonValue 重建为 cJSON 字符串节点，返回当前对象。
// 名称：AsString
// 地址：0x368a1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsString(std::__cxx11::string const&) */

string * Aws::Utils::Json::JsonValue::AsString(string *param_1)

{
  undefined4 uVar1;

  Destroy((JsonValue *)param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar1 = cJSON_AS4CPP_CreateString(uVar1);
  *(undefined4 *)param_1 = uVar1;
  return param_1;
}
