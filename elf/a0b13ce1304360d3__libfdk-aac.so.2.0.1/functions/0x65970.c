// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x194、0x1a4、0x1a8。
// 名称：FUN_00065970
// 地址：0x65970
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00065970(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < *(int *)(param_1 + 0x48)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar2 = 0;
      do {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 400) + iVar1) + iVar2) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x194) + iVar1) + iVar2) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1a4) + iVar1) + iVar2) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1a8) + iVar1) + iVar2) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x1c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x48));
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar3 = 0;
    do {
      iVar1 = 0;
      do {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x198) + iVar3 * 4) + iVar1) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1b4) + iVar3 * 4) + iVar1) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x1c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  return;
}
