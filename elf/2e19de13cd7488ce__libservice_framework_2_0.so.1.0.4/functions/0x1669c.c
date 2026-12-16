// 功能：实现 deserialization：处理相关业务逻辑；调用 service_framework::IPCInt32::deserialization，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x1669c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCInt32::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCInt32::deserialization(IPCInt32 *this,Deserialization *param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
