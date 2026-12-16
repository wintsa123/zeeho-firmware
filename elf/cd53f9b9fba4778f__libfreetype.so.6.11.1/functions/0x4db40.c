// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_RoundFix，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004db40
// 地址：0x4db40
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004db40(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x44) == '\0') {
    *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + 1;
    return;
  }
  iVar5 = (int)*(short *)(iVar3 + 2);
  iVar4 = *(int *)(iVar3 + 4);
  iVar6 = *(int *)(iVar3 + 8);
  iVar1 = FT_RoundFix(param_2);
  *(int *)(iVar4 + iVar5 * 8) = iVar1 >> 0x10;
  iVar1 = FT_RoundFix(param_3);
  if (param_4 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  *(int *)(iVar4 + iVar5 * 8 + 4) = iVar1 >> 0x10;
  *(undefined1 *)(iVar6 + iVar5) = uVar2;
  *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + 1;
  return;
}
