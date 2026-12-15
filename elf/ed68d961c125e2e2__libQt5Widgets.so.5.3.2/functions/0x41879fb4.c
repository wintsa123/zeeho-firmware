// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4187a878、FUN_4187a7b8、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41879fb4
// 地址：0x41879fb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879fb4(int param_1,void *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = (int)param_2 * 8;
  iVar8 = param_1;
  iVar9 = param_3;
  for (; 0 < param_3; param_3 = param_3 + -1) {
    FUN_4187a878(param_1 + 0x7c);
    puVar3 = *(uint **)(param_1 + 0x7c);
    uVar1 = puVar3[1];
    if ((1 < *puVar3) || ((int)(puVar3[2] & 0x7fffffff) < (int)(uVar1 + 2))) {
      FUN_4187a7b8(param_1 + 0x7c,uVar1,uVar1 + 2,8,iVar8,param_2,iVar9);
    }
    iVar6 = *(int *)(param_1 + 0x7c);
    iVar5 = *(int *)(iVar6 + 0xc) + iVar7;
    param_2 = (void *)(iVar6 + iVar5);
    memmove((void *)((int)param_2 + 8),param_2,(*(int *)(iVar6 + 4) - (iVar7 >> 2)) * 4);
    iVar2 = *(int *)(param_1 + 0x7c);
    iVar4 = *(int *)(iVar2 + 4);
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)(iVar6 + iVar5) = 0;
    *(int *)(iVar2 + 4) = iVar4 + 2;
  }
  return;
}
