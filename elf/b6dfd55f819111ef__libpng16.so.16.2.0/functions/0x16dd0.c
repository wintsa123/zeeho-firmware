// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016dd0
// 地址：0x16dd0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00016dd0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  png_free(param_1,*(undefined4 *)(param_1 + 0x2d8));
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  if (*(int *)(param_1 + 0x2dc) != 0) {
    iVar2 = *(int *)(param_1 + 0x2d0);
    for (; iVar1 < 1 << (8U - iVar2 & 0xff); iVar1 = iVar1 + 1) {
      png_free(param_1,*(undefined4 *)(*(int *)(param_1 + 0x2dc) + iVar1 * 4));
    }
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x2dc) = 0;
  }
  png_free(param_1,*(undefined4 *)(param_1 + 0x2e0));
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  png_free(param_1,*(undefined4 *)(param_1 + 0x2e4));
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  if (*(int *)(param_1 + 0x2e8) != 0) {
    iVar2 = *(int *)(param_1 + 0x2d0);
    for (; iVar1 < 1 << (8U - iVar2 & 0xff); iVar1 = iVar1 + 1) {
      png_free(param_1,*(undefined4 *)(*(int *)(param_1 + 0x2e8) + iVar1 * 4));
    }
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  if (*(int *)(param_1 + 0x2ec) != 0) {
    iVar2 = *(int *)(param_1 + 0x2d0);
    for (iVar1 = 0; iVar1 < 1 << (8U - iVar2 & 0xff); iVar1 = iVar1 + 1) {
      png_free(param_1,*(undefined4 *)(*(int *)(param_1 + 0x2ec) + iVar1 * 4));
    }
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x2ec) = 0;
  }
  return;
}
