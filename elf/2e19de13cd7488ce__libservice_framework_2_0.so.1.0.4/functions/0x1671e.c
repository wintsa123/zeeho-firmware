// 功能：实现 serialization：处理相关业务逻辑；调用 service_framework::IPCBoolArray::serialization，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x1671e
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCBoolArray::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCBoolArray::serialization(IPCBoolArray *this,Serialization *param_1)

{
  int iVar1;

  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 8));
  for (iVar1 = 0; iVar1 < *(int *)(this + 8); iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined1 *)(*(int *)(this + 4) + iVar1));
  }
  return;
}
