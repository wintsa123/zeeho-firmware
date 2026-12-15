// 功能：JsonValue::AsObject：把 JsonValue 重建为对象节点，复制或移动传入 JsonValue 的内容。（参数：Aws::Utils::Json::JsonValue const&）
// 名称：AsObject
// 地址：0x36902a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsObject(Aws::Utils::Json::JsonValue const&) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::AsObject(JsonValue *this,JsonValue *param_1)

{
  operator=(this,param_1);
  return this;
}
