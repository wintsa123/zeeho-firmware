// 功能：实现 CRYPTO_free_ex_data：清理、释放相关资源或注销对象；调用 ERR_put_error、CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、OPENSSL_sk_num、CRYPTO_THREAD_unlock，使用字符串 "crypto/ex_data.c"，并访问全局量 LAB_00111896，根据条件分支处理。
// 名称：CRYPTO_free_ex_data
// 地址：0x1117e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_free_ex_data(int class_index,void *obj,CRYPTO_EX_DATA *ad)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *ptr;
  undefined4 *puVar4;
  int iVar5;
  int *piVar7;
  int *piVar6;
  int local_50 [11];

  if (0xf < (uint)class_index) {
    ERR_put_error(0xf,0x71,7,"crypto/ex_data.c",0x37);
    goto LAB_00111896;
  }
  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de048,&LAB_00111164_1);
  if ((iVar1 == 0) || (DAT_001de004 == 0)) {
    ERR_put_error(0xf,0x71,0x41,"crypto/ex_data.c",0x3c);
    goto LAB_00111896;
  }
  if (DAT_001de000 == 0) goto LAB_00111896;
  CRYPTO_THREAD_write_lock();
  iVar1 = OPENSSL_sk_num((&DAT_001de008)[class_index]);
  if (iVar1 < 1) {
    ptr = (int *)0x0;
    CRYPTO_THREAD_unlock(DAT_001de000);
  }
  else {
    if (iVar1 < 10) {
      ptr = local_50;
    }
    else {
      ptr = CRYPTO_malloc(iVar1 << 2,"crypto/ex_data.c",0x151);
      if (ptr == (int *)0x0) {
        CRYPTO_THREAD_unlock(DAT_001de000);
        iVar5 = 0;
        do {
          CRYPTO_THREAD_write_lock(DAT_001de000);
          puVar4 = (undefined4 *)OPENSSL_sk_value((&DAT_001de008)[class_index],iVar5);
          CRYPTO_THREAD_unlock(DAT_001de000);
          if ((puVar4 != (undefined4 *)0x0) && (puVar4[3] != 0)) {
            pvVar3 = CRYPTO_get_ex_data(ad,iVar5);
            (*(code *)puVar4[3])(obj,pvVar3,ad,iVar5,*puVar4,puVar4[1]);
          }
          iVar5 = iVar5 + 1;
        } while (iVar1 != iVar5);
        goto LAB_001118b4;
      }
    }
    iVar5 = 0;
    do {
      iVar2 = OPENSSL_sk_value((&DAT_001de008)[class_index],iVar5);
      ptr[iVar5] = iVar2;
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar1);
    CRYPTO_THREAD_unlock(DAT_001de000);
    iVar1 = 0;
    piVar6 = ptr;
    do {
      piVar7 = piVar6 + 1;
      puVar4 = (undefined4 *)*piVar6;
      if ((puVar4 != (undefined4 *)0x0) && (puVar4[3] != 0)) {
        pvVar3 = CRYPTO_get_ex_data(ad,iVar1);
        (*(code *)puVar4[3])(obj,pvVar3,ad,iVar1,*puVar4,puVar4[1]);
      }
      iVar1 = iVar1 + 1;
      piVar6 = piVar7;
    } while (piVar7 != ptr + iVar5);
    if (ptr == local_50) goto LAB_00111896;
  }
LAB_001118b4:
  CRYPTO_free(ptr);
LAB_00111896:
  OPENSSL_sk_free(ad->sk);
  ad->sk = (stack_st_void *)0x0;
  return;
}
