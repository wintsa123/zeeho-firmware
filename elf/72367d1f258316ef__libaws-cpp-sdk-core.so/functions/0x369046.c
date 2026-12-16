// 功能：JsonValue::AsObject：把 JsonValue 重建为对象节点，复制或移动传入 JsonValue 的内容。（参数：Aws::Utils::Json::JsonValue&&）
// 名称：AsObject
// 地址：0x369046
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsObject(Aws::Utils::Json::JsonValue&&) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::AsObject(JsonValue *this,JsonValue *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Utils::Json::JsonValue&>(param_1);
  operator=(this,(JsonValue *)ptVar1);
  return this;
}
