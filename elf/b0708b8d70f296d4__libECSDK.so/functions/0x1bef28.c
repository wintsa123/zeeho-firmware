// 功能：实现 CRYPTO_dbg_free：清理、释放相关资源或注销对象；调用 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl、lh_delete、FUN_001bea38、CRYPTO_free，操作全局量 DAT_00372750，根据条件分支处理。
// 名称：CRYPTO_dbg_free
// 地址：0x1bef28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_dbg_free(void *addr,int before_p)

{
  int iVar1;
  void *ptr;
  void *ptr_00;
  void *ptr_01;
  void *ptr_02;
  void *local_3c [10];

  if ((before_p != 0) || (addr == (void *)0x0)) {
    return;
  }
  iVar1 = CRYPTO_is_mem_check_on();
  if ((iVar1 != 0) && (DAT_00372750 != (_LHASH *)0x0)) {
    CRYPTO_mem_ctrl(3);
    local_3c[0] = addr;
    ptr = lh_delete(DAT_00372750,local_3c);
    if (ptr != (void *)0x0) {
      ptr_00 = *(void **)((int)ptr + 0x20);
      if ((ptr_00 != (void *)0x0) &&
         (iVar1 = *(int *)((int)ptr_00 + 0x18) + -1, *(int *)((int)ptr_00 + 0x18) = iVar1, iVar1 < 1
         )) {
        ptr_01 = *(void **)((int)ptr_00 + 0x14);
        if ((ptr_01 != (void *)0x0) &&
           (iVar1 = *(int *)((int)ptr_01 + 0x18) + -1, *(int *)((int)ptr_01 + 0x18) = iVar1,
           iVar1 < 1)) {
          ptr_02 = *(void **)((int)ptr_01 + 0x14);
          if (ptr_02 != (void *)0x0) {
            iVar1 = *(int *)((int)ptr_02 + 0x18) + -1;
            *(int *)((int)ptr_02 + 0x18) = iVar1;
            if (iVar1 < 1) {
              if (*(int *)((int)ptr_02 + 0x14) != 0) {
                FUN_001bea38();
              }
              CRYPTO_free(ptr_02);
            }
          }
          CRYPTO_free(ptr_01);
        }
        CRYPTO_free(ptr_00);
      }
      CRYPTO_free(ptr);
    }
    CRYPTO_mem_ctrl(2);
  }
  return;
}
