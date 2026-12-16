// 功能：通过过程链接表转发对 operator.delete 的调用。
// 名称：operator.delete
// 地址：0x16020
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}
