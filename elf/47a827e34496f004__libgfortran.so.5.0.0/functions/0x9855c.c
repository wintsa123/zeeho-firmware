// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009855c
// 地址：0x9855c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0009855c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  size_t sVar4;

  if ((int)param_3 < 1) {
    iVar3 = 0;
  }
  else {
    sVar4 = param_3;
    do {
      while( true ) {
        __n = sVar4;
        if (0x7fffefff < (int)sVar4) {
          __n = 0x7ffff000;
        }
        sVar1 = write(*(int *)(param_1 + 0x30),param_2,__n);
        if (sVar1 != -1) break;
        piVar2 = __errno_location();
        if (*piVar2 != 4) {
          return -1;
        }
      }
      sVar4 = sVar4 - sVar1;
      param_2 = (void *)((int)param_2 + sVar1);
    } while (0 < (int)sVar4);
    iVar3 = param_3 - sVar4;
  }
  return iVar3;
}
