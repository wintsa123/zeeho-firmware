// 功能：内部函数：作为内部辅助例程执行数据处理；调用 pipe2、__errno_location、pipe、fcntl，根据条件分支处理，返回处理结果。
// 名称：FUN_4157852c
// 地址：0x4157852c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4157852c(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = pipe2(param_1,param_2 | 0x80000);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x26) {
      return iVar1;
    }
    iVar1 = pipe(param_1);
    if (iVar1 == -1) {
      return -1;
    }
    fcntl(*param_1,2,1);
    fcntl(param_1[1],2,1);
    if (param_2 != 0) {
      iVar1 = *param_1;
      uVar3 = fcntl(iVar1,3);
      fcntl(iVar1,4,uVar3 | 0x800);
      iVar1 = param_1[1];
      uVar3 = fcntl(iVar1,3);
      fcntl(iVar1,4,uVar3 | 0x800);
    }
  }
  return 0;
}
