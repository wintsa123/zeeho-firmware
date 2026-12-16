// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420573d0
// 地址：0x420573d0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420573d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  png_free(param_1,*(undefined4 *)(param_1 + 0x2d4));
  iVar2 = *(int *)(param_1 + 0x2d8);
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  if (iVar2 != 0) {
    iVar4 = 1 << (8U - *(int *)(param_1 + 0x2cc) & 0xff);
    if (0 < iVar4) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        png_free(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x2d8);
      } while (iVar4 != iVar3);
    }
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x2d8) = 0;
  }
  png_free(param_1,*(undefined4 *)(param_1 + 0x2dc));
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  png_free(param_1,*(undefined4 *)(param_1 + 0x2e0));
  iVar2 = *(int *)(param_1 + 0x2e4);
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  if (iVar2 != 0) {
    iVar4 = 1 << (8U - *(int *)(param_1 + 0x2cc) & 0xff);
    if (0 < iVar4) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        png_free(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x2e4);
      } while (iVar4 != iVar3);
    }
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x2e4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x2e8);
  if (iVar2 != 0) {
    iVar3 = 1 << (8U - *(int *)(param_1 + 0x2cc) & 0xff);
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        png_free(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x2e8);
      } while (iVar3 != iVar4);
    }
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  return;
}
