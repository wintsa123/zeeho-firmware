// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070054、FUN_0006fe58，使用字符串 "atom push: atom is NULL"，并访问全局量 LAB_00070380，根据条件分支处理。
// 名称：FUN_00070366
// 地址：0x70366
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00070366(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_00070054(param_1,"atom push: atom is NULL");
LAB_00070380:
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 4;
      iVar2 = (*xmlMalloc)(0x10);
      *(int *)(param_1 + 0x28) = iVar2;
      if (iVar2 == 0) {
        FUN_0006fe58(param_1,"pushing atom");
        *(undefined4 *)(param_1 + 0x20) = 0;
        goto LAB_00070380;
      }
    }
    else if (iVar2 <= *(int *)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x20) = iVar2 << 1;
      iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x28),iVar2 << 3);
      if (iVar2 == 0) {
        FUN_0006fe58(param_1,"allocating counter");
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) / 2;
        goto LAB_00070380;
      }
      *(int *)(param_1 + 0x28) = iVar2;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    uVar1 = 0;
    iVar2 = *(int *)(param_1 + 0x28);
    *param_2 = iVar3;
    *(int *)(param_1 + 0x24) = iVar3 + 1;
    *(int **)(iVar2 + iVar3 * 4) = param_2;
  }
  return uVar1;
}
