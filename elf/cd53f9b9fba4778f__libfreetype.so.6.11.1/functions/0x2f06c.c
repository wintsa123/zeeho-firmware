// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002efe4、FUN_0002ef8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f06c
// 地址：0x2f06c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f06c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)(param_1 + 0x1c);
  if (*(char *)(iVar4 + 0x40) == '\0') {
    FUN_0002efe4(iVar4,*param_2,param_2[1],0,param_4);
  }
  FUN_0002ef8c(iVar4 + 0xc,3);
  iVar2 = *(int *)(iVar4 + 0x14);
  if (*(char *)(iVar4 + 0x41) == '\0') {
    iVar1 = iVar2;
  }
  else {
    iVar3 = (int)*(short *)(iVar2 + 2);
    iVar5 = *(int *)(iVar2 + 4);
    iVar1 = param_2[3];
    iVar6 = *(int *)(iVar2 + 8);
    *(int *)(iVar5 + iVar3 * 8) = (int)param_2[2] >> 10;
    *(int *)(iVar5 + iVar3 * 8 + 4) = iVar1 >> 10;
    *(undefined1 *)(iVar6 + iVar3) = 2;
    iVar1 = *(int *)(iVar4 + 0x14);
  }
  *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + 1;
  if (*(char *)(iVar4 + 0x41) == '\0') {
    iVar2 = iVar1;
  }
  else {
    iVar3 = (int)*(short *)(iVar1 + 2);
    iVar5 = *(int *)(iVar1 + 4);
    iVar2 = param_2[5];
    iVar6 = *(int *)(iVar1 + 8);
    *(int *)(iVar5 + iVar3 * 8) = (int)param_2[4] >> 10;
    *(int *)(iVar5 + iVar3 * 8 + 4) = iVar2 >> 10;
    *(undefined1 *)(iVar6 + iVar3) = 2;
    iVar2 = *(int *)(iVar4 + 0x14);
  }
  *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
  if (*(char *)(iVar4 + 0x41) != '\0') {
    iVar1 = (int)*(short *)(iVar2 + 2);
    iVar3 = *(int *)(iVar2 + 4);
    iVar4 = param_2[7];
    iVar5 = *(int *)(iVar2 + 8);
    *(int *)(iVar3 + iVar1 * 8) = (int)param_2[6] >> 10;
    *(int *)(iVar3 + iVar1 * 8 + 4) = iVar4 >> 10;
    *(undefined1 *)(iVar5 + iVar1) = 1;
  }
  *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + 1;
  return;
}
