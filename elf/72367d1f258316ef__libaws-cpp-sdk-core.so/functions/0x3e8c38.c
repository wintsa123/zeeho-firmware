// 功能：调用 operator_new 分配对象存储空间。
// 名称：AsNewValue
// 地址：0x3e8c38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsNewValue(aws_json_value*) */

JsonObject * __thiscall Aws::Crt::JsonObject::AsNewValue(JsonObject *this,aws_json_value *param_1)

{
  JsonObject *this_00;

  ~JsonObject(this);
  this_00 = operator_new(4,this);
  JsonObject(this_00);
  *(aws_json_value **)this = param_1;
  return this;
}
