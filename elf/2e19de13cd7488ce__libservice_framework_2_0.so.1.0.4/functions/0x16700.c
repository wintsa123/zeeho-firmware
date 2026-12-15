// 功能：实现 deserialization：处理相关业务逻辑；调用 service_framework::IPCDouble::deserialization，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x16700
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCDouble::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCDouble::deserialization(IPCDouble *this,Deserialization *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
  *(ulonglong *)(this + 8) = CONCAT44(extraout_s1,uVar1);
  return;
}
