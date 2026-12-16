// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154e3f2、QReadWriteLock::lockForRead、FUN_4154e366、FUN_4154e332，操作全局量 DAT_4178d601、LAB_4154e596，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154e540
// 地址：0x4154e540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154e540(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_1c;
  undefined4 uStack_18;

  iVar4 = 0;
  if (DAT_4178d601 != '\0') {
    uVar7 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    local_1c = FUN_4154e3f2();
    if ((local_1c != 0) && (-1 < (int)(local_1c << 0x1f))) {
      QReadWriteLock::lockForRead((QReadWriteLock *)(local_1c & 0xfffffffe));
      local_1c = local_1c | 1;
    }
    piVar1 = (int *)FUN_4154e366();
    iVar6 = 0;
    while( true ) {
      iVar4 = *piVar1;
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar6) break;
      iVar3 = *(int *)(iVar4 + 8) + iVar6;
      piVar2 = *(int **)(iVar4 + iVar3 * 4 + 0x10);
      pcVar5 = *(code **)(*piVar2 + 8);
      iVar4 = (*pcVar5)(piVar2,param_1,iVar3,pcVar5,uVar7);
      if (iVar4 != 0) goto LAB_4154e596;
      iVar6 = iVar6 + 1;
    }
    iVar4 = 0;
LAB_4154e596:
    FUN_4154e332(&local_1c);
  }
  return iVar4;
}
