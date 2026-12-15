// 功能：把当前 JsonObject 的根值替换为 int 类型：用 ApiAllocator 创建对应 JSON 值，经 AsNewValue 接管并返回本对象。
// 名称：AsInteger
// 地址：0x3e8e8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsInteger(int) */

undefined4 __thiscall Aws::Crt::JsonObject::AsInteger(JsonObject *this,int param_1)

{
  undefined4 uVar1;
  aws_json_value *paVar2;
  uint in_fpscr;
  undefined8 uVar3;

  uVar1 = ApiAllocator();
  uVar3 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  paVar2 = (aws_json_value *)aws_json_value_new_number((int)uVar3,uVar1);
  uVar1 = AsNewValue(this,paVar2);
  return uVar1;
}
