// 功能：向当前 JSON 对象写入子对象（键 const char*，移动语义）：源 JsonObject 为空时用 ApiAllocator 新建空 JSON 对象，非空时直接接管其内部 aws_json_value*；随后把源句柄清零，再经 WithNewKeyValue 把该值挂到键下。
// 名称：WithObject
// 地址：0x3e9306
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithObject(char const*, Aws::Crt::JsonObject&&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithObject(JsonObject *this,char *param_1,JsonObject *param_2)

{
  undefined4 uVar1;
  aws_json_value *paVar2;

  if (*(int *)param_2 == 0) {
    uVar1 = ApiAllocator();
    paVar2 = (aws_json_value *)aws_json_value_new_object(uVar1);
  }
  else {
    paVar2 = *(aws_json_value **)param_2;
  }
  *(undefined4 *)param_2 = 0;
  uVar1 = WithNewKeyValue(this,param_1,paVar2);
  return uVar1;
}
