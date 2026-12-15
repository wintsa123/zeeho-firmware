// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021a08、FUN_0001f9ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021b3c
// 地址：0x21b3c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021b3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x1c0) & 8) == 0) {
    FUN_00021a08(param_1,0,0);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    if (-1 < (int)(*(uint *)(param_1 + 0x1c0) << 0x1c)) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
    }
  }
  if (*(int *)(param_1 + 0x1c8) == 0x49444154) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    FUN_0001f9ce(param_1,*(undefined4 *)(param_1 + 0x284),0x49444154,param_4);
    return;
  }
  return;
}
