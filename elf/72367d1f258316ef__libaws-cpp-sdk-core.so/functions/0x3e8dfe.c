// 功能：把当前 JsonObject 的根值替换为 bool 类型：用 ApiAllocator 创建对应 JSON 值，经 AsNewValue 接管并返回本对象。
// 名称：AsBool
// 地址：0x3e8dfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsBool(bool) */

undefined4 __thiscall Aws::Crt::JsonObject::AsBool(JsonObject *this,bool param_1)

{
  undefined4 uVar1;
  aws_json_value *paVar2;

  uVar1 = ApiAllocator();
  paVar2 = (aws_json_value *)aws_json_value_new_boolean(uVar1,param_1);
  uVar1 = AsNewValue(this,paVar2);
  return uVar1;
}
