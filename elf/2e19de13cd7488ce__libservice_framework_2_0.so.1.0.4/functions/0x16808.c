// 功能：实现 deserialization：处理相关业务逻辑；调用 service_framework::IPCFileDescriptor::deserialization、dup，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x16808
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCFileDescriptor::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCFileDescriptor::deserialization
          (IPCFileDescriptor *this,Deserialization *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  iVar1 = dup(iVar1);
  *(int *)(this + 4) = iVar1;
  return;
}
