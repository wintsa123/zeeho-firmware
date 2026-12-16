// 功能：JsonValue：比较两个值是否不同。
// 名称：operator!=
// 地址：0x369098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Json::JsonValue const&) const
    */

byte __thiscall Aws::Utils::Json::JsonValue::operator!=(JsonValue *this,JsonValue *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
