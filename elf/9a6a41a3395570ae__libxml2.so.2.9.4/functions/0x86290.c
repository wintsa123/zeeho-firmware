// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00086290
// 地址：0x86290
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00086290(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (((param_2 == 0) || (*(int *)(param_2 + 8) == 2)) ||
     (iVar3 = *(int *)(param_2 + 0x18), iVar3 < 1)) {
    return 1;
  }
  uVar4 = 1;
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 0x14;
    iVar2 = iVar2 + 1;
    if ((*(int *)(*(int *)(param_2 + 0x1c) + iVar1) == 0) &&
       (iVar1 = *(int *)(*(int *)(param_2 + 0x1c) + iVar1 + 4), -1 < iVar1)) {
      iVar5 = *(int *)(param_1 + 0x34);
      *(undefined4 *)(param_2 + 8) = 2;
      iVar1 = FUN_00086290(param_1,*(undefined4 *)(iVar5 + iVar1 * 4),param_3);
      *(undefined4 *)(param_2 + 8) = 0;
      if (iVar1 == 0) {
        uVar4 = 0;
      }
    }
  } while (iVar3 != iVar2);
  return uVar4;
}
