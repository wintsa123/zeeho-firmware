// 功能：通过过程链接表转发对 operator.delete[] 的调用。
// 名称：operator.delete[]
// 地址：0x2045c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1)

{
  operator_delete__(param_1);
  return;
}
