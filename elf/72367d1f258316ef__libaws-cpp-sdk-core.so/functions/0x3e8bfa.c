// 功能：JsonObject：执行赋值操作。
// 名称：operator=
// 地址：0x3e8bfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::JsonObject&&) */

JsonObject * __thiscall Aws::Crt::JsonObject::operator=(JsonObject *this,JsonObject *param_1)

{
  type *ptVar1;
  JsonObject *this_00;

  if (this != param_1) {
    ~JsonObject(this);
    ptVar1 = std::move<Aws::Crt::JsonObject&>(param_1);
    this_00 = operator_new(4,this);
    JsonObject(this_00,(JsonObject *)ptVar1);
  }
  return this;
}
