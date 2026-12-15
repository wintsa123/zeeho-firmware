// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ffa8、FUN_0004039e、FUN_0003fdf6、FUN_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00084f9e
// 地址：0x84f9e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084f9e(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_2[2];
  *param_3 = *param_2;
  iVar1 = FUN_0003ffa8(uVar2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0004039e(*(undefined4 *)(param_1 + 8),param_3);
    if (iVar1 != 0) {
      FUN_0003fdf6(uVar2,iVar1);
      FUN_0002a054(*(undefined4 *)(iVar1 + 4));
      FUN_0002a054(*(undefined4 *)(iVar1 + 8));
      FUN_0002a054(iVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}
