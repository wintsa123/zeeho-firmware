// 功能：通过过程链接表转发对 std::move_backward 的调用。
// 名称：move_backward<int*,int*>
// 地址：0x414ce508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::move_backward<int*,int*>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = move_backward<int*,int*>(param_1,param_2,param_3);
  return piVar1;
}
