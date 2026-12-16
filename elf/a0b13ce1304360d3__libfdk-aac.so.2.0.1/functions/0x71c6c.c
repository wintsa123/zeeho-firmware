// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800002、0x44b82f80。
// 名称：FUN_00071c6c
// 地址：0x71c6c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00071c6c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;

  if (param_1 == (int *)0x0 || param_2 == (int *)0x0) {
    return 0x80;
  }
  iVar5 = *param_2;
  if ((*param_1 < iVar5) || (param_2[2] < param_1[3])) {
    return 0x800002;
  }
  iVar1 = param_2[1];
  param_1[4] = param_2[2];
  *param_1 = iVar5;
  param_1[3] = iVar1;
  param_1[1] = 8;
  param_1[2] = 0x10;
  *(undefined1 *)(param_1 + 7) = 4;
  if ((param_3 != 0) && (-0x10 < iVar5)) {
    iVar5 = 0;
    do {
      *(undefined1 *)(param_1[6] + iVar5) = 0xe3;
      iVar5 = iVar5 + 1;
      iVar1 = param_1[2] + *param_1;
    } while (iVar5 < iVar1);
    puVar2 = (undefined4 *)param_1[5];
    if (0 < iVar1) {
      puVar3 = puVar2;
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = 0x44b82f80;
        puVar3 = puVar4;
      } while (puVar2 + iVar1 != puVar4);
    }
  }
  return 0;
}
