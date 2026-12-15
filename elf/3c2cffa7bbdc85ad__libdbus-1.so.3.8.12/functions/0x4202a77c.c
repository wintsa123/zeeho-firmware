// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029fac、FUN_4202a090、FUN_42017930、FUN_42019248、FUN_42019318，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202a77c
// 地址：0x4202a77c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a77c(int param_1)

{
  int iVar1;

  FUN_42029fac();
  iVar1 = FUN_4202a090(param_1);
  if (iVar1 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1d)) {
      FUN_42017930(*(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    FUN_42019248(*(undefined4 *)(param_1 + 8));
  }
  FUN_42019318(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x50));
  FUN_42029fb4(param_1);
  return;
}
