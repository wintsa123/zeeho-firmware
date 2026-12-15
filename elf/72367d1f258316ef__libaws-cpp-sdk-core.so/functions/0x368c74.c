// 功能：JsonValue::AsDouble：把 JsonValue 重建为双精度 cJSON 数值节点。
// 名称：AsDouble
// 地址：0x368c74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsDouble(double) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::AsDouble(JsonValue *this,double param_1)

{
  undefined4 uVar1;

  Destroy(this);
  uVar1 = cJSON_AS4CPP_CreateNumber(SUB84(param_1,0));
  *(undefined4 *)this = uVar1;
  return this;
}
