// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00059372、FUN_000595b4、FUN_00053cd6、FUN_000591b2，使用字符串 "Group common freqs before iterating members"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000619f8
// 地址：0x619f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000619f8(undefined4 *param_1,void *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_818 [1024];
  undefined1 auStack_418 [1028];

  if (((param_1 == (undefined4 *)0x0) || (param_2 == (void *)0x0)) || (param_3 == (int *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(auStack_818,0,0x400);
    memset(auStack_418,0,0x400);
    FUN_00059372(auStack_818,*(int *)*param_1 + 0xc,auStack_818);
    FUN_000595b4(*param_1,"Group common freqs before iterating members",auStack_818);
    for (piVar3 = (int *)param_1[2]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = FUN_00053cd6(*param_1,(int)piVar3 + 10);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5d8) != 0)) {
        FUN_000591b2(auStack_818,iVar1 + 0x1dc,auStack_418);
        memcpy(auStack_818,auStack_418,0x400);
      }
    }
    FUN_000595b4(*param_1,"Group common channels",auStack_818);
    memset(param_2,0,*param_3 << 2);
    iVar1 = FUN_000597e8(auStack_818,param_2,*param_3);
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
