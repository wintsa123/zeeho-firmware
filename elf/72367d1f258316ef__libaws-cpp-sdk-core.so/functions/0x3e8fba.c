// 功能：把当前 JsonObject 的根值替换为 double 类型：用 ApiAllocator 创建对应 JSON 值，经 AsNewValue 接管并返回本对象。
// 名称：AsDouble
// 地址：0x3e8fba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsDouble(double) */

undefined4 __thiscall Aws::Crt::JsonObject::AsDouble(JsonObject *this,double param_1)

{
  undefined4 uVar1;
  aws_json_value *paVar2;

  uVar1 = ApiAllocator();
  paVar2 = (aws_json_value *)aws_json_value_new_number(SUB84(param_1,0),uVar1);
  uVar1 = AsNewValue(this,paVar2);
  return uVar1;
}
