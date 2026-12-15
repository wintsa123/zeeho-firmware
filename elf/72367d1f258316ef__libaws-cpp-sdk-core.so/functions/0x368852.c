// 功能：将调用转交给 cJSON_AS4CPP_Delete。
// 名称：Destroy
// 地址：0x368852
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::Destroy() */

void __thiscall Aws::Utils::Json::JsonValue::Destroy(JsonValue *this)

{
  cJSON_AS4CPP_Delete(*(undefined4 *)this);
  return;
}
