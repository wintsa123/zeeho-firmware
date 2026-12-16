// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64、__errno_location、fcntl64，操作全局量 LAB_000a8816，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a87d8
// 地址：0xa87d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000a87d8(char *param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;

  if (param_4 == (undefined4 *)0x0) {
    iVar1 = open64(param_1,0x80000);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      goto LAB_000a8816;
    }
  }
  else {
    *param_4 = 0;
    iVar1 = open64(param_1,0x80000);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        *param_4 = 1;
        return -1;
      }
LAB_000a8816:
      (*param_2)(param_3,param_1,*piVar2);
      return -1;
    }
  }
  fcntl64(iVar1,2,1);
  return iVar1;
}
