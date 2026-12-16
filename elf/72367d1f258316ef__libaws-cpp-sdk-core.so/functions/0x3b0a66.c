// 功能：移动写入错误的 JSON 载荷：把载荷类型标记为 JSON（2），并赋值保存 JsonValue。
// 名称：SetJsonPayload
// 地址：0x3b0a66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetJsonPayload(Aws::Utils::Json::JsonValue&&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetJsonPayload
          (AWSError<Aws::Client::CoreErrors> *this,JsonValue *param_1)

{
  type *ptVar1;

  *(undefined4 *)(this + 0x80) = 2;
  ptVar1 = std::move<Aws::Utils::Json::JsonValue&>(param_1);
  Utils::Json::JsonValue::operator=((JsonValue *)(this + 0x88),(JsonValue *)ptVar1);
  return;
}
