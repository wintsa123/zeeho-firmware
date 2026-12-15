// 功能：通过过程链接表转发对 std::min 的调用。
// 名称：min<long>
// 地址：0x30f9d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long * std::min<long>(long *param_1,long *param_2)

{
  long *plVar1;

  plVar1 = min<long>(param_1,param_2);
  return plVar1;
}
