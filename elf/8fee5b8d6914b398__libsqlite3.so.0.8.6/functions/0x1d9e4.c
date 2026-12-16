// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d9e4
// 地址：0x1d9e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0001d9e4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  piVar1 = (int *)FUN_0001d5c0(iVar3,param_2,0xd0,0);
  if (piVar1 != (int *)0x0) {
    memset(piVar1 + 0x16,0,0x78);
    iVar2 = *(int *)(iVar3 + 4);
    *piVar1 = iVar3;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar1;
    }
    piVar1[2] = iVar2;
    piVar1[1] = 0;
    *(int **)(iVar3 + 4) = piVar1;
    piVar1[3] = (int)param_1;
    piVar1[5] = 0x16bceaa5;
  }
  return piVar1;
}
