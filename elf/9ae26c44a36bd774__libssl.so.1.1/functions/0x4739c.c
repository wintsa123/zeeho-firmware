// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、memcpy、VectorTableLookup、FUN_00047394，使用字符串 "ssl/statem/statem_dtls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004739c
// 地址：0x4739c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004739c(int *param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 extraout_var;
  undefined1 *ptr;
  undefined4 uVar3;
  void *__dest;
  void *__src;
  int iVar4;
  size_t __n;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uStack_20;

  if (param_1[0x1e] != 0) {
    return 0;
  }
  iVar7 = param_1[0x1d];
  ptr = CRYPTO_malloc(0x34,"ssl/statem/statem_dtls.c",0x3e);
  if (ptr == (undefined1 *)0x0) {
    ERR_put_error(0x14,0x26f,0x41,"ssl/statem/statem_dtls.c",0x3f);
    uVar3 = 0;
  }
  else {
    __dest = (void *)0x0;
    if ((iVar7 == 0) ||
       (__dest = CRYPTO_malloc(iVar7,"ssl/statem/statem_dtls.c",0x44), __dest != (void *)0x0)) {
      iVar7 = param_1[0x1b];
      __n = param_1[0x1d];
      *(void **)(ptr + 0x2c) = __dest;
      __src = *(void **)(iVar7 + 4);
      *(undefined4 *)(ptr + 0x30) = 0;
      memcpy(__dest,__src,__n);
      if (param_2 == 0) {
        iVar7 = param_1[0x20];
        iVar6 = *(int *)(iVar7 + 0x124);
        if (iVar6 + 0xc != param_1[0x1d]) {
          return 0;
        }
      }
      else {
        iVar7 = param_1[0x20];
        iVar6 = *(int *)(iVar7 + 0x124);
        if (*param_1 == 0x100) {
          iVar4 = 3;
        }
        else {
          iVar4 = 1;
        }
        if (iVar4 + iVar6 != param_1[0x1d]) {
          return 0;
        }
      }
      uVar1 = *(ushort *)(iVar7 + 0x128);
      *(int *)(ptr + 4) = iVar6;
      *(ushort *)(ptr + 8) = uVar1;
      uVar2 = *(undefined1 *)(iVar7 + 0x120);
      *(int *)(ptr + 0x10) = iVar6;
      *(int *)(ptr + 0x14) = param_2;
      *ptr = uVar2;
      *(undefined4 *)(ptr + 0xc) = 0;
      uVar8 = *(undefined8 *)(param_1 + 0xf8);
      puVar5 = (undefined8 *)VectorTableLookup(param_1,ptr + 0x18,2);
      uVar3 = VectorTableLookup(param_1,(uint)uVar1,2);
      *puVar5 = *(undefined8 *)(param_1 + 0xfa);
      *(undefined8 *)(ptr + 0x20) = uVar8;
      uStack_20 = 0;
      *(undefined2 *)(ptr + 0x28) = *(undefined2 *)(param_1[0x3c8] + 2);
      FUN_00047394(uVar3,param_2);
      uStack_20._0_7_ = CONCAT16(extraout_var,(undefined6)uStack_20);
      uVar2 = FUN_00047394(*(undefined2 *)(ptr + 8),*(undefined4 *)(ptr + 0x14));
      uStack_20 = CONCAT17(uVar2,(undefined7)uStack_20);
      iVar7 = FUN_00024130(&uStack_20,ptr);
      if (iVar7 == 0) {
        FUN_00046d2c(ptr);
        uVar3 = 0;
      }
      else {
        FUN_000241d0(*(undefined4 *)(param_1[0x20] + 0x114),iVar7);
        uVar3 = 1;
      }
    }
    else {
      ERR_put_error(0x14,0x26f,0x41,"ssl/statem/statem_dtls.c",0x45);
      CRYPTO_free(ptr);
      uVar3 = 0;
    }
  }
  return uVar3;
}
