// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082e9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083a18
// 地址：0x83a18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00083a18(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      if (*(int *)(iVar1 + iVar2 * 4) != 0) {
        FUN_00082e9c(iVar1,iVar2);
        iVar1 = *param_1;
      }
      iVar2 = iVar3;
    } while (iVar3 != 8);
    iVar2 = iVar1 + 0xe40;
    do {
      *(undefined4 *)(iVar1 + 0x104) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      iVar1 = iVar1 + 0x1c8;
    } while (iVar2 != iVar1);
  }
  return 0;
}
