// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f814、FUN_0001ea70、FUN_000204c8、FUN_00065210、memcmp，操作全局量 LAB_00142c30_1、LAB_000b55b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b5500
// 地址：0xb5500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b5500(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;

  iVar1 = FUN_0001f814(param_2,&local_20);
  if (iVar1 == 0) {
    iVar1 = FUN_0001ea70(param_1,&local_20);
    if (iVar1 == 0) {
      FUN_000204c8(2,&LAB_00142c30_1,local_20,local_1f,local_1e,local_1d,local_1c,local_1b);
    }
    else {
      if (*(int *)(iVar1 + 0x4c) != 0) {
LAB_000b55b2:
        uVar3 = FUN_00065210(param_1,iVar1,param_3);
        return uVar3;
      }
      FUN_000204c8(2,&LAB_00142c62,local_20,local_1f,local_1e,local_1d,local_1c,local_1b);
      for (iVar1 = *(int *)(param_1 + 0x17c); iVar1 != param_1 + 0x178; iVar1 = *(int *)(iVar1 + 4))
      {
        iVar2 = memcmp((void *)(iVar1 + 0x20),&local_20,6);
        if ((iVar2 == 0) && (*(int *)(iVar1 + 0x4c) != 0)) {
          FUN_000204c8(2,&LAB_00142cb6);
          goto LAB_000b55b2;
        }
      }
    }
  }
  else {
    FUN_000204c8(2,&LAB_00142c1e,param_2);
  }
  return 0xffffffff;
}
