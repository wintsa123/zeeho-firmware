// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、__gnu_Unwind_Find_exidx、FUN_00013d80、FUN_00013d6c、FUN_00013de0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013e14
// 地址：0x13e14
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013e80) */

undefined4 FUN_00013e14(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_14;

  iVar1 = __gnu_Unwind_Find_exidx(param_2 + -2,&local_14);
  if ((iVar1 == 0) || (iVar1 = FUN_00013d80(iVar1,local_14,param_2 + -2), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 9;
  }
  uVar6 = FUN_00013d6c(iVar1,iVar1);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (iVar5 == 1) {
    uVar2 = 5;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    puVar3 = (uint *)(iVar1 + 4);
    if (iVar5 < 0) {
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    else {
      puVar3 = (uint *)FUN_00013d6c();
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if ((int)*puVar3 < 0) {
      iVar1 = FUN_00013de0((*puVar3 & 0xfffffff) >> 0x18);
      *(int *)(param_1 + 0x10) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 9;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar4 = FUN_00013d6c();
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x10) = uVar4;
  }
  return uVar2;
}
