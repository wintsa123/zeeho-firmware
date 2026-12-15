// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00094b16
// 地址：0x94b16
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094b16(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + iVar2 * 4);
    if (0 < iVar1) {
      *(int *)(param_1 + iVar2 * 4) = iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  if (0 < *(int *)(param_2 + 0x18)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_2 + 0x18);
  }
  iVar2 = 100;
  do {
    if (0 < *(int *)(param_2 + iVar2)) {
      *(int *)(param_1 + iVar2) = *(int *)(param_2 + iVar2);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x88);
  return;
}
