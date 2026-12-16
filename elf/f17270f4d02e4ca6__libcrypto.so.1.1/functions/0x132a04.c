// 功能：实现 RAND_DRBG_secure_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_secure_zalloc、ERR_put_error、CRYPTO_secure_allocated、RAND_DRBG_set、FUN_001329ec，使用字符串 "crypto/rand/drbg_lib.c"，并访问全局量 DAT_001df5b8，根据条件分支处理。
// 名称：RAND_DRBG_secure_new
// 地址：0x132a04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * RAND_DRBG_secure_new(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *ptr;
  int iVar3;

  ptr = (void *)CRYPTO_secure_zalloc(0xf4,"crypto/rand/drbg_lib.c",0xaf);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x24,0x6d,0x41,"crypto/rand/drbg_lib.c",0xb2);
    return (void *)0x0;
  }
  iVar3 = CRYPTO_secure_allocated();
  *(uint *)((int)ptr + 8) = (uint)(iVar3 != 0);
  *(int *)((int)ptr + 4) = param_3;
  *(undefined4 *)((int)ptr + 0x10) = DAT_001df5b8;
  uVar2 = DAT_001dc0ec;
  uVar1 = DAT_001dc0e4;
  if (param_3 == 0) {
    *(undefined8 *)((int)ptr + 0xe4) = 0x133175001334b5;
    *(undefined8 *)((int)ptr + 0xec) = 0x133189001333bd;
    *(undefined4 *)((int)ptr + 0x40) = uVar1;
    *(undefined4 *)((int)ptr + 0x48) = uVar2;
    iVar3 = RAND_DRBG_set(ptr,param_1,param_2);
    if (iVar3 != 0) {
      return ptr;
    }
  }
  else {
    *(code **)((int)ptr + 0xe4) = FUN_001334b4 + 1;
    uVar1 = DAT_001dc0f0;
    *(undefined4 *)((int)ptr + 0x40) = DAT_001dc0e8;
    *(undefined1 **)((int)ptr + 0xe8) = &LAB_00133174_1;
    *(undefined4 *)((int)ptr + 0x48) = uVar1;
    iVar3 = RAND_DRBG_set(ptr,param_1,param_2);
    if (iVar3 != 0) {
      FUN_001329ec(param_3);
      if (*(int *)((int)ptr + 0x1c) <= *(int *)(param_3 + 0x1c)) {
        FUN_001329f8(param_3);
        return ptr;
      }
      FUN_001329f8(param_3);
      ERR_put_error(0x24,0x6d,0x83,"crypto/rand/drbg_lib.c",0xdb);
    }
  }
  if (*(int *)((int)ptr + 8) == 0) {
    CRYPTO_free(ptr);
    return (void *)0x0;
  }
  CRYPTO_secure_free(ptr,"crypto/rand/drbg_lib.c",0xe5);
  return (void *)0x0;
}
