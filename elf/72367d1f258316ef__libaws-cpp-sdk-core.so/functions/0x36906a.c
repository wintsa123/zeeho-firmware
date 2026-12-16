// 功能：JsonValue：比较两个值是否相等。
// 名称：operator==
// 地址：0x36906a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Json::JsonValue const&) const
    */

bool __thiscall Aws::Utils::Json::JsonValue::operator==(JsonValue *this,JsonValue *param_1)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_Compare(*(undefined4 *)this,*(undefined4 *)param_1,1);
  return iVar1 != 0;
}
