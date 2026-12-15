// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __gnu_mcount_nc、fusion_ref_stat，包含循环遍历，返回处理结果。
// 名称：FUN_000119be
// 地址：0x119be
// 组件：dfbdump
// 反编译器：Ghidra 12.2

int FUN_000119be(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  uStack_1c = param_2;
  iVar1 = __gnu_mcount_nc();
  iVar2 = 0;
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x1c8); iVar3 = iVar3 + 1) {
    iVar5 = *(int *)(*(int *)(iVar1 + 0x194) + iVar3 * 4);
    for (iVar4 = 0; iVar4 < *(int *)(iVar5 + 0xe0); iVar4 = iVar4 + 1) {
      fusion_ref_stat(*(int *)(*(int *)(iVar5 + 0xdc) + iVar4 * 4) + 0x20,&local_20);
      iVar2 = iVar2 + local_20 + -1;
    }
  }
  return iVar2;
}
