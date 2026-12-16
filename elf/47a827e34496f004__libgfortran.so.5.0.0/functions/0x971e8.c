// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00096fe8、FUN_00091a9c、free、FUN_00097f34、FUN_0008b7e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000971e8
// 地址：0x971e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000971e8(uint *param_1)

{
  uint uVar1;

  FUN_00096fe8();
  FUN_00091a9c(param_1);
  uVar1 = param_1[0x27];
  if ((uVar1 != 0) && (*(int *)(uVar1 + 0x1d0) == 0)) {
    if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0) {
      if ((*param_1 & 0x4000000) == 0) {
        free(*(void **)(uVar1 + 0xf0));
        uVar1 = param_1[0x27];
        *(undefined4 *)(uVar1 + 0xf0) = 0;
        if (*(void **)(uVar1 + 0xe8) != (void *)0x0) {
          free(*(void **)(uVar1 + 0xe8));
          uVar1 = param_1[0x27];
        }
        *(undefined4 *)(uVar1 + 0xe8) = 0;
      }
      FUN_00097f34(param_1[1]);
    }
    if ((param_1[0x32] & 0x12000) != 0) {
      FUN_0008b7e4(param_1[0x3c]);
      if (-1 < (int)(*param_1 << 0x13)) {
        return;
      }
      if ((void *)param_1[0xd] != (void *)0x0) {
        free((void *)param_1[0xd]);
        param_1[0xd] = 0;
      }
      return;
    }
  }
  return;
}
