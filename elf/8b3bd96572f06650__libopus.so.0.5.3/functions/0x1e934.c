// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e934
// 地址：0x1e934
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e934(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x924);
  sVar2 = FUN_00036c28(0x7fff,iVar5 + 1,param_3,param_4,param_4);
  if (0 < iVar5) {
    sVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 2;
      iVar4 = iVar4 + 1;
      sVar3 = sVar3 + sVar2;
      *(short *)(param_1 + iVar1 + 0xfd4) = sVar3;
    } while (iVar4 < iVar5);
  }
  *(undefined4 *)(param_1 + 0x1034) = 0;
  *(undefined4 *)(param_1 + 0x1038) = 0x307880;
  return;
}
