// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033120，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003319e
// 地址：0x3319e
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003319e(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(ushort *)(param_1 + 4);
  iVar2 = param_1 + 0xc;
  iVar3 = 0;
  while ((iVar3 < (int)(uint)uVar1 && (iVar2 != 0))) {
    iVar2 = FUN_00033120(param_1,iVar2);
    iVar3 = iVar3 + 1;
  }
  return;
}
