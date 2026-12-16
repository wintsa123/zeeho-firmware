// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564、FUN_0009eeb0、FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000975d8
// 地址：0x975d8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000975d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar3 + 0x50;
    iVar2 = FUN_00097564(iVar2,iVar3);
    iVar1 = FUN_0009eeb0(param_1,iVar2,iVar3);
    if (iVar1 == -1) {
      FUN_0008603c(iVar2);
      return 0;
    }
  } while (iVar3 <= iVar1);
  *(undefined1 *)(iVar2 + iVar1) = 0;
  return iVar2;
}
