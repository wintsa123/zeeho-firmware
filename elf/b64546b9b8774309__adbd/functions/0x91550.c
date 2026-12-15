// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0、FUN_0008e414，读写参数对象字段，返回处理结果。
// 名称：FUN_00091550
// 地址：0x91550
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00091550(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_00064cb0(*(undefined4 *)(param_1 + 0x14));
  uVar2 = FUN_00064cb0(*(undefined4 *)(param_2 + 0x14));
  iVar3 = FUN_0008e414(uVar1,uVar2,0);
  return iVar3 == 0;
}
