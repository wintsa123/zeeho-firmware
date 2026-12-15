// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_lock、lh_delete、lh_num_items、lh_free、CRYPTO_free，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：FUN_001b7258
// 地址：0x1b7258
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b7258(void *param_1)

{
  void *ptr;
  ulong uVar1;
  _LHASH *local_14;

  if (DAT_00371218 == (undefined **)0x0) {
    CRYPTO_lock(9,1,"err.c",0x129);
    if (DAT_00371218 == (undefined **)0x0) {
      DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
    }
    CRYPTO_lock(10,1,"err.c",300);
  }
  local_14 = (_LHASH *)(*(code *)DAT_00371218[5])(0);
  if (local_14 != (_LHASH *)0x0) {
    CRYPTO_lock(9,1,"err.c",0x219);
    ptr = lh_delete(local_14,param_1);
    if (((DAT_00371214 == 1) && (DAT_00371210 != (_LHASH *)0x0)) &&
       (uVar1 = lh_num_items(DAT_00371210), uVar1 == 0)) {
      lh_free(DAT_00371210);
      DAT_00371210 = (_LHASH *)0x0;
    }
    CRYPTO_lock(10,1,"err.c",0x221);
    (*(code *)DAT_00371218[6])(&local_14);
    if (ptr != (void *)0x0) {
      if ((*(void **)((int)ptr + 0x88) != (void *)0x0) && (*(int *)((int)ptr + 200) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0x88));
        *(undefined4 *)((int)ptr + 0x88) = 0;
      }
      *(undefined4 *)((int)ptr + 200) = 0;
      if ((*(void **)((int)ptr + 0x8c) != (void *)0x0) && (*(int *)((int)ptr + 0xcc) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0x8c));
        *(undefined4 *)((int)ptr + 0x8c) = 0;
      }
      *(undefined4 *)((int)ptr + 0xcc) = 0;
      if ((*(void **)((int)ptr + 0x90) != (void *)0x0) && (*(int *)((int)ptr + 0xd0) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0x90));
        *(undefined4 *)((int)ptr + 0x90) = 0;
      }
      *(undefined4 *)((int)ptr + 0xd0) = 0;
      if ((*(void **)((int)ptr + 0x94) != (void *)0x0) && (*(int *)((int)ptr + 0xd4) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0x94));
        *(undefined4 *)((int)ptr + 0x94) = 0;
      }
      *(undefined4 *)((int)ptr + 0xd4) = 0;
      if ((*(void **)((int)ptr + 0x98) != (void *)0x0) && (*(int *)((int)ptr + 0xd8) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0x98));
        *(undefined4 *)((int)ptr + 0x98) = 0;
      }
      *(undefined4 *)((int)ptr + 0xd8) = 0;
      if ((*(void **)((int)ptr + 0x9c) != (void *)0x0) && (*(int *)((int)ptr + 0xdc) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0x9c));
        *(undefined4 *)((int)ptr + 0x9c) = 0;
      }
      *(undefined4 *)((int)ptr + 0xdc) = 0;
      if ((*(void **)((int)ptr + 0xa0) != (void *)0x0) && (*(int *)((int)ptr + 0xe0) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xa0));
        *(undefined4 *)((int)ptr + 0xa0) = 0;
      }
      *(undefined4 *)((int)ptr + 0xe0) = 0;
      if ((*(void **)((int)ptr + 0xa4) != (void *)0x0) && (*(int *)((int)ptr + 0xe4) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xa4));
        *(undefined4 *)((int)ptr + 0xa4) = 0;
      }
      *(undefined4 *)((int)ptr + 0xe4) = 0;
      if ((*(void **)((int)ptr + 0xa8) != (void *)0x0) && (*(int *)((int)ptr + 0xe8) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xa8));
        *(undefined4 *)((int)ptr + 0xa8) = 0;
      }
      *(undefined4 *)((int)ptr + 0xe8) = 0;
      if ((*(void **)((int)ptr + 0xac) != (void *)0x0) && (*(int *)((int)ptr + 0xec) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xac));
        *(undefined4 *)((int)ptr + 0xac) = 0;
      }
      *(undefined4 *)((int)ptr + 0xec) = 0;
      if ((*(void **)((int)ptr + 0xb0) != (void *)0x0) && (*(int *)((int)ptr + 0xf0) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xb0));
        *(undefined4 *)((int)ptr + 0xb0) = 0;
      }
      *(undefined4 *)((int)ptr + 0xf0) = 0;
      if ((*(void **)((int)ptr + 0xb4) != (void *)0x0) && (*(int *)((int)ptr + 0xf4) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xb4));
        *(undefined4 *)((int)ptr + 0xb4) = 0;
      }
      *(undefined4 *)((int)ptr + 0xf4) = 0;
      if ((*(void **)((int)ptr + 0xb8) != (void *)0x0) && (*(int *)((int)ptr + 0xf8) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xb8));
        *(undefined4 *)((int)ptr + 0xb8) = 0;
      }
      *(undefined4 *)((int)ptr + 0xf8) = 0;
      if ((*(void **)((int)ptr + 0xbc) != (void *)0x0) && (*(int *)((int)ptr + 0xfc) << 0x1f < 0)) {
        CRYPTO_free(*(void **)((int)ptr + 0xbc));
        *(undefined4 *)((int)ptr + 0xbc) = 0;
      }
      *(undefined4 *)((int)ptr + 0xfc) = 0;
      if ((*(void **)((int)ptr + 0xc0) != (void *)0x0) && (*(int *)((int)ptr + 0x100) << 0x1f < 0))
      {
        CRYPTO_free(*(void **)((int)ptr + 0xc0));
        *(undefined4 *)((int)ptr + 0xc0) = 0;
      }
      *(undefined4 *)((int)ptr + 0x100) = 0;
      if ((*(void **)((int)ptr + 0xc4) != (void *)0x0) && (*(int *)((int)ptr + 0x104) << 0x1f < 0))
      {
        CRYPTO_free(*(void **)((int)ptr + 0xc4));
        *(undefined4 *)((int)ptr + 0xc4) = 0;
      }
      *(undefined4 *)((int)ptr + 0x104) = 0;
      CRYPTO_free(ptr);
    }
  }
  return;
}
