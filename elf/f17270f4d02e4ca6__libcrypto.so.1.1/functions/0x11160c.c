// 功能：实现 CRYPTO_dup_ex_data：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、OPENSSL_sk_num、CRYPTO_THREAD_unlock，使用字符串 "crypto/ex_data.c"，并访问全局量 DAT_001de048，根据条件分支处理。
// 名称：CRYPTO_dup_ex_data
// 地址：0x11160c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_dup_ex_data(int class_index,CRYPTO_EX_DATA *to,CRYPTO_EX_DATA *from)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *val;
  int iVar4;
  undefined1 *ptr;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *local_5c;
  void *local_54;
  undefined1 local_50 [44];

  if (from->sk == (stack_st_void *)0x0) {
    return 1;
  }
  if (0xf < (uint)class_index) {
    ERR_put_error(0xf,0x71,7,"crypto/ex_data.c",0x37);
    return 0;
  }
  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de048,&LAB_00111164_1);
  if ((iVar1 == 0) || (DAT_001de004 == 0)) {
    ERR_put_error(0xf,0x71,0x41,"crypto/ex_data.c",0x3c);
    return 0;
  }
  if (DAT_001de000 == 0) {
    return 0;
  }
  CRYPTO_THREAD_write_lock();
  iVar1 = OPENSSL_sk_num((&DAT_001de008)[class_index]);
  iVar2 = OPENSSL_sk_num(from->sk);
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  if (iVar1 < 1) {
    CRYPTO_THREAD_unlock(DAT_001de000);
    if (iVar1 == 0) {
      return 1;
    }
  }
  else {
    ptr = local_50;
    if ((iVar1 < 10) ||
       (ptr = CRYPTO_malloc(iVar1 << 2,"crypto/ex_data.c",0x115), ptr != (undefined1 *)0x0)) {
      local_5c = local_50;
      puVar5 = (undefined4 *)(ptr + -4);
      iVar2 = 0;
      puVar6 = puVar5;
      do {
        uVar3 = OPENSSL_sk_value((&DAT_001de008)[class_index],iVar2);
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = uVar3;
      } while (iVar1 != iVar2);
      CRYPTO_THREAD_unlock(DAT_001de000);
      val = CRYPTO_get_ex_data(to,iVar1 + -1);
      iVar2 = CRYPTO_set_ex_data(to,iVar1 + -1,val);
      if (iVar2 == 0) {
LAB_001117a2:
        iVar1 = 0;
      }
      else {
        iVar2 = 0;
        do {
          local_54 = CRYPTO_get_ex_data(from,iVar2);
          puVar5 = puVar5 + 1;
          puVar6 = (undefined4 *)*puVar5;
          if (((puVar6 != (undefined4 *)0x0) && ((code *)puVar6[4] != (code *)0x0)) &&
             (iVar4 = (*(code *)puVar6[4])(to,from,&local_54,iVar2,*puVar6,puVar6[1]), iVar4 == 0))
          goto LAB_001117a2;
          iVar4 = iVar2 + 1;
          CRYPTO_set_ex_data(to,iVar2,local_54);
          iVar2 = iVar4;
        } while (iVar1 != iVar4);
        iVar1 = 1;
      }
      if (ptr == local_5c) {
        return iVar1;
      }
      CRYPTO_free(ptr);
      return iVar1;
    }
    CRYPTO_THREAD_unlock(DAT_001de000);
  }
  ERR_put_error(0xf,0x6e,0x41,"crypto/ex_data.c",0x11f);
  return 0;
}
