// 功能：通过过程链接表转发对 std::__rotate_adaptive 的调用。
// 名称：__rotate_adaptive<int*,int*,int>
// 地址：0x414ce4b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::__rotate_adaptive<int*,int*,int>
                (int *param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int param_7)

{
  int *piVar1;

  piVar1 = __rotate_adaptive<int*,int*,int>(param_1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  return piVar1;
}
