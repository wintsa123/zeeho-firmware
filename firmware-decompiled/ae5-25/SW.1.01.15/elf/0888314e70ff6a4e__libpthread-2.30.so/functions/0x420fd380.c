// 功能：功能未能确认；可见对 __libc_fatal 的调用。
// 名称：FUN_420fd380
// 地址：0x420fd380
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int FUN_420fd380(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 4);
  if ((param_3 == (int *)0x0) || (-1 < *param_3)) {
    uVar1 = FUN_420fd9d0();
    if (1 < param_2) {
      FUN_420fda40();
LAB_420fd39e:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    uVar3 = 0x189;
    if (param_2 != 0) {
      uVar3 = 0x89;
    }
    uVar4 = FUN_420ffc30(param_1,uVar4 ^ uVar3,1,param_3);
    if (uVar4 < 0xfffff001) {
      FUN_420fda40(uVar1);
      iVar2 = 0;
    }
    else {
      FUN_420fda40(uVar1);
      if (((uVar4 != 0xfffffff5) && (uVar4 != 0xfffffffc)) && (uVar4 != 0xffffff92))
      goto LAB_420fd39e;
      iVar2 = -uVar4;
    }
  }
  else {
    iVar2 = 0x6e;
  }
  return iVar2;
}
