// 功能：JsonValue：执行赋值操作。
// 名称：operator=
// 地址：0x36888e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Json::JsonValue const&) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::operator=(JsonValue *this,JsonValue *param_1)

{
  undefined4 uVar1;

  if (this != param_1) {
    Destroy(this);
    uVar1 = cJSON_AS4CPP_Duplicate(*(undefined4 *)param_1,1);
    *(undefined4 *)this = uVar1;
    this[4] = param_1[4];
    std::__cxx11::string::operator=((string *)(this + 8),(string *)(param_1 + 8));
  }
  return this;
}
