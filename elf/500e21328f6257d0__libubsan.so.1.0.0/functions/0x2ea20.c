// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e99c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ea20
// 地址：0x2ea20
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002ea20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = iVar4 + iVar2 * 0x10;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    *(undefined4 *)(iVar4 + iVar2 * 0x10) = 0x42;
    uVar1 = FUN_0002e99c(param_1 + 0xc);
    *(undefined4 *)(iVar3 + 8) = uVar1;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
