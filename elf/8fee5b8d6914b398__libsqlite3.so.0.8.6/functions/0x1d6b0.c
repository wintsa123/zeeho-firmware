// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d698，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d6b0
// 地址：0x1d6b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d6b0(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  sVar1 = (short)param_2;
  uVar4 = param_2 * 4 + 7U & 0xfffffff8;
  iVar2 = FUN_0001d698();
  if (iVar2 != 0) {
    iVar5 = uVar4 + iVar2 + 0x38;
    iVar3 = (param_2 + 1) * 2;
    *(int *)(iVar2 + 8) = iVar5;
    iVar5 = iVar5 + iVar3;
    *(short *)(iVar2 + 0x34) = sVar1;
    *(short *)(iVar2 + 0x32) = sVar1 + -1;
    *(int *)(iVar2 + 4) = iVar5;
    *(int *)(iVar2 + 0x1c) = iVar3 + -2 + iVar5;
    *(int *)(iVar2 + 0x20) = iVar2 + 0x38;
    *param_4 = (sVar1 * 5 + 9U & 0xfffffff8) + uVar4 + 0x38 + iVar2;
  }
  return;
}
