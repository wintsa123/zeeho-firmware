// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047ca8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047e1c
// 地址：0x47e1c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00047e1c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x34);
  *(int *)(iVar3 + 4) = -*(int *)(iVar3 + 4);
  iVar2 = -*(int *)(iVar3 + 0x14);
  *(int *)(iVar3 + 0x14) = iVar2;
  if (param_2 == 3) {
    iVar2 = *(int *)(iVar3 + 0x1c);
  }
  *(int *)(iVar3 + 0xc) = -*(int *)(iVar3 + 0xc);
  if (param_2 == 3) {
    *(int *)(iVar3 + 0x1c) = -iVar2;
  }
  cVar1 = *(char *)(param_1 + 0x56);
  FUN_00047ca8(param_1,param_2,param_3,-param_5,-param_4);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x56) == '\0')) {
    *(int *)(*(int *)(param_1 + 0x58) + 0x14) = -*(int *)(*(int *)(param_1 + 0x58) + 0x14);
  }
  *(int *)(iVar3 + 4) = -*(int *)(iVar3 + 4);
  return;
}
