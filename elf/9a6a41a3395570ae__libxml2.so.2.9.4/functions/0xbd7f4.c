// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000bd7f4
// 地址：0xbd7f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000bd7f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x14);
  if (0 < iVar4) {
    iVar2 = 0;
    iVar1 = 0;
    do {
      puVar5 = (undefined4 *)(iVar3 + iVar2);
      iVar2 = iVar2 + 8;
      if (*(int *)(iVar3 + iVar1 * 8) < 0) {
        *puVar5 = param_2;
        puVar5[1] = param_3;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar4 != iVar1);
  }
  if (*(int *)(param_1 + 0xc) <= iVar4) {
    iVar3 = (*xmlRealloc)(iVar3,*(int *)(param_1 + 0xc) << 4,&__DT_PLTGOT,xmlRealloc,param_4);
    if (iVar3 == 0) {
      return -1;
    }
    iVar4 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x14) = iVar3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) << 1;
  }
  *(undefined4 *)(iVar3 + iVar4 * 8) = param_2;
  iVar4 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar4 + 1;
  *(undefined4 *)(iVar3 + iVar4 * 8 + 4) = param_3;
  return *(int *)(param_1 + 8) + -1;
}
