// 功能：通过过程链接表转发对 operator.new 的调用。
// 名称：operator.new
// 地址：0x41863230
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1,param_2);
  return pvVar1;
}
