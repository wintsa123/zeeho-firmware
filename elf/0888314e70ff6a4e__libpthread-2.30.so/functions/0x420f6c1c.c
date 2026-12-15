// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、_pthread_cleanup_push，操作全局量 LAB_420f6c6e、LAB_420f6bf0_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_420f6c1c
// 地址：0x420f6c1c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_420f6c1c(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [20];

  if (*(int *)(param_1 + 0x68) < 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0x21c) == param_1) {
    return 0x16;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = iVar3 + -0x4c0;
  if (((iVar4 == param_1) ||
      ((*(int *)(iVar3 + -0x2a4) == param_1 && ((*(uint *)(param_1 + 0x84) & 0x3c) == 0)))) &&
     ((*(uint *)(iVar3 + -0x43c) & 0xffffffb9) != 8)) {
    return 0x23;
  }
  piVar5 = (int *)(param_1 + 0x21c);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    if (iVar3 != iVar4) goto LAB_420f6c6e;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  DataMemoryBarrier(0x1b);
LAB_420f6c6e:
  if (iVar4 == iVar3) {
    return 0x16;
  }
  if (param_4 == 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x220);
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  else {
    _pthread_cleanup_push(auStack_38,&LAB_420f6bf0_1);
    if (param_3 == (int *)0x0) {
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x68);
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) break;
        uVar6 = FUN_420fd9d0();
        FUN_420ffc30(param_1 + 0x68,0,iVar3,0);
        FUN_420fda40(uVar6);
      }
    }
    else {
      if (999999999 < (uint)param_3[1]) {
        _pthread_cleanup_pop(auStack_38,0);
        uVar6 = 0x16;
LAB_420f6d4c:
        *(undefined4 *)(param_1 + 0x21c) = 0;
        return uVar6;
      }
      iVar3 = *(int *)(param_1 + 0x68);
      if (iVar3 != 0) {
        do {
          __gettimeofday(&local_48,0);
          local_3c = local_44 * -1000 + param_3[1];
          local_40 = *param_3 - local_48;
          if (local_3c < 0) {
            local_40 = local_40 + -1;
            local_3c = local_3c + 1000000000;
          }
          if (local_40 < 0) {
LAB_420f6d42:
            _pthread_cleanup_pop(auStack_38,0);
            uVar6 = 0x6e;
            goto LAB_420f6d4c;
          }
          uVar6 = FUN_420fd9d0();
          uVar2 = FUN_420ffc30(param_1 + 0x68,0,iVar3,&local_40);
          if (uVar2 < 0xfffff001) {
            FUN_420fda40(uVar6);
          }
          else {
            FUN_420fda40(uVar6);
            if (uVar2 == 0xffffff92) goto LAB_420f6d42;
          }
          iVar3 = *(int *)(param_1 + 0x68);
        } while (iVar3 != 0);
      }
    }
    _pthread_cleanup_pop(auStack_38,0);
    uVar6 = *(undefined4 *)(param_1 + 0x220);
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar6;
  }
  FUN_420f5c0c(param_1);
  return 0;
}
