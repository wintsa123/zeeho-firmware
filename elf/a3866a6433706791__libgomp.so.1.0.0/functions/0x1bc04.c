// 功能：实现 GOMP_loop_doacross_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_000253f4、FUN_0002407c、FUN_00023f58、FUN_0001ac1c，操作全局量 LAB_0001bcd6、LAB_0001bc78，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_doacross_start
// 地址：0x1bc04
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_doacross_start
               (undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
               undefined4 param_6,int param_7,undefined4 *param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_24;

  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  local_24 = param_4;
  if (param_7 == 0) {
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) goto LAB_0001bcd6;
  }
  else {
    FUN_0002407c();
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) {
      FUN_00023f58(param_7,*(undefined4 *)(*(int *)(iVar6 + 0xc) + 0x54));
      goto LAB_0001bcd6;
    }
  }
  uVar7 = 0;
  if (param_8 != (undefined4 *)0x0) {
    uVar7 = *param_8;
  }
  iVar2 = FUN_0001ac1c(param_3,&local_24);
  uVar5 = *param_2 & ~((int)*param_2 >> 0x1f);
  piVar4 = *(int **)(iVar6 + 0xc);
  piVar4[3] = uVar5;
  piVar4[0x12] = 0;
  piVar4[2] = local_24;
  piVar4[4] = 1;
  *piVar4 = iVar2;
  if (iVar2 == 2) {
    if (*(uint **)(iVar6 + 8) == (uint *)0x0) {
      uVar3 = 1;
    }
    else {
      uVar3 = **(uint **)(iVar6 + 8);
    }
    if (0x7fff < (local_24 | uVar3)) {
      piVar4[1] = 0;
      goto LAB_0001bc78;
    }
    piVar4[1] = (uint)((int)uVar5 < (int)(0x7fffffff - (uVar3 * local_24 + local_24)));
    FUN_0001dc00(param_1,param_2,local_24,uVar7);
  }
  else {
LAB_0001bc78:
    FUN_0001dc00(param_1,param_2,local_24,uVar7);
  }
  if (param_7 != 0) {
    GOMP_taskgroup_reduction_register(param_7);
    *(undefined1 *)(*(int *)(*(int *)(iVar6 + 0x30) + 0x14) + 0x1a) = 1;
    *(int *)(*(int *)(iVar6 + 0xc) + 0x54) = param_7;
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    piVar4 = (int *)(*(int *)(iVar6 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *(int *)(iVar6 + 0xc);
    if (iVar2 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001bcd6:
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0xc) + 0x20) + 0x28);
  }
  GOMP_loop_maybe_nonmonotonic_runtime_next(param_5,param_6);
  return;
}
