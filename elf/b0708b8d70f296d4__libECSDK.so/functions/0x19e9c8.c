// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019c060，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019e9c8
// 地址：0x19e9c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019e9c8(int param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_1 == 0) {
    return 0x2b;
  }
  uVar1 = *(uint *)(param_1 + 0x48);
  if ((int)(uVar1 << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x2c) != param_2) {
      FUN_0019c060();
      uVar1 = *(uint *)(param_1 + 0x48);
    }
    *(uint *)(param_1 + 0x48) = uVar1 & 0xfffffffe;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0 && param_3 != 0) {
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1;
  }
  return 0;
}
