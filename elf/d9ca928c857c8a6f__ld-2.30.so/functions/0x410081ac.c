// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010b3c，使用字符串 "(bitmask_nwords & (bitmask_nwords - 1)) == 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_410081ac
// 地址：0x410081ac
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_410081ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x150) == 0) {
    if (*(int *)(param_1 + 0x30) != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x30) + 4);
      piVar4 = piVar3 + 2;
      iVar1 = *piVar3;
      *(int *)(param_1 + 0x17c) = iVar1;
      *(int **)(param_1 + 0x18c) = piVar4 + iVar1;
      *(int **)(param_1 + 400) = piVar4;
      return;
    }
  }
  else {
    piVar3 = *(int **)(*(int *)(param_1 + 0x150) + 4);
    iVar1 = *piVar3;
    *(int *)(param_1 + 0x17c) = iVar1;
    iVar6 = piVar3[1];
    uVar2 = piVar3[2];
    if ((uVar2 - 1 & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("(bitmask_nwords & (bitmask_nwords - 1)) == 0","dl-lookup.c",0x398,
                   "_dl_setup_hash",param_4);
    }
    *(uint *)(param_1 + 0x180) = uVar2 - 1;
    piVar4 = piVar3 + 4;
    iVar5 = piVar3[3];
    *(int **)(param_1 + 0x188) = piVar4;
    *(int **)(param_1 + 0x18c) = piVar4 + uVar2;
    *(int **)(param_1 + 400) = piVar4 + uVar2 + (iVar1 - iVar6);
    *(int *)(param_1 + 0x184) = iVar5;
  }
  return;
}
