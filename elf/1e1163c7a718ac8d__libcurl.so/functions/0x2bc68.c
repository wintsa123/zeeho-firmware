// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、FUN_0002bf5c、FUN_00042e2c、FUN_0002093c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bc68
// 地址：0x2bc68
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bc68(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  *(int *)(param_1 + 0x8c8) = param_2;
  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar2 = 0x1b;
      iVar1 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_00042e04(param_1,3,2);
      }
      iVar1 = FUN_0002bf5c(param_1,param_3,*(undefined4 *)(param_1 + 0x8b4),0,
                           *(undefined4 *)(param_1 + 0x8c4));
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_00042e2c(param_1,3);
      }
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_0002093c(param_3);
        uVar2 = 0x1b;
      }
    }
  }
  else {
    uVar2 = 0;
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x8b8) = iVar1;
  *(byte *)(param_1 + 0x8cc) = *(byte *)(param_1 + 0x8cc) | 1;
  return uVar2;
}
