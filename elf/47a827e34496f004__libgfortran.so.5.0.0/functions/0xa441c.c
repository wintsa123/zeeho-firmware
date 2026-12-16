// 功能：实现 _gfortran_kill_sub：处理相关业务逻辑；调用 kill、__errno_location，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_kill_sub
// 地址：0xa441c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_kill_sub(__pid_t param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = kill(param_1,param_2);
  if (param_3 != (int *)0x0) {
    iVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
    }
    *param_3 = iVar3;
  }
  return;
}
