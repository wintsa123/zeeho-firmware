// 功能：实现 direct_kill：处理相关业务逻辑；调用 kill、__errno_location、errno2result，根据条件分支处理。
// 名称：direct_kill
// 地址：0x20138
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_kill(__pid_t param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = kill(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
