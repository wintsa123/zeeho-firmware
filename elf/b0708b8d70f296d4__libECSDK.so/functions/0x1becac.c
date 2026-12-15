// 功能：实现 CRYPTO_pop_info：处理相关业务逻辑；调用 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl、CRYPTO_THREADID_current、lh_delete、lh_insert，操作全局量 DAT_0037274c、LAB_001bed24，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_pop_info
// 地址：0x1becac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_pop_info(void)

{
  _LHASH *lh;
  int iVar1;
  void *ptr;
  void *data;
  CRYPTO_THREADID aCStack_2c [3];

  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return 0;
  }
  CRYPTO_mem_ctrl(3);
  if (DAT_0037274c != (_LHASH *)0x0) {
    CRYPTO_THREADID_current(aCStack_2c);
    ptr = lh_delete(DAT_0037274c,aCStack_2c);
    lh = DAT_0037274c;
    if (ptr != (void *)0x0) {
      data = *(void **)((int)ptr + 0x14);
      if (data == (void *)0x0) {
        iVar1 = *(int *)((int)ptr + 0x18) + -1;
        *(int *)((int)ptr + 0x18) = iVar1;
        if (0 < iVar1) goto LAB_001bed24;
      }
      else {
        *(int *)((int)data + 0x18) = *(int *)((int)data + 0x18) + 1;
        lh_insert(lh,data);
        iVar1 = *(int *)((int)ptr + 0x18) + -1;
        *(int *)((int)ptr + 0x18) = iVar1;
        if (0 < iVar1) {
LAB_001bed24:
          iVar1 = 1;
          goto LAB_001bed0e;
        }
        iVar1 = *(int *)((int)data + 0x18);
        *(undefined4 *)((int)ptr + 0x14) = 0;
        *(int *)((int)data + 0x18) = iVar1 + -1;
      }
      iVar1 = 1;
      CRYPTO_free(ptr);
      goto LAB_001bed0e;
    }
  }
  iVar1 = 0;
LAB_001bed0e:
  CRYPTO_mem_ctrl(2);
  return iVar1;
}
