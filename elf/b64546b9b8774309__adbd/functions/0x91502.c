// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0、FUN_0008df1c、FUN_00064cc8、FUN_0008dc06，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091502
// 地址：0x91502
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091502(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_00064cb0(*(undefined4 *)(param_2 + 0x14));
  iVar2 = FUN_0008df1c(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = FUN_00064cc8(*(undefined4 *)(param_1 + 0x14),iVar2);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_0008dc06(iVar2);
      uVar1 = 1;
    }
  }
  return uVar1;
}
