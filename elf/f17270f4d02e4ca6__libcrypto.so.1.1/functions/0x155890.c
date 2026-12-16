// 功能：实现 UI_add_verify_string：检查条件或比较数据并返回判断结果；调用 ERR_put_error、CRYPTO_malloc、OPENSSL_sk_new_null、CRYPTO_free、OPENSSL_sk_push，使用字符串 "crypto/ui/ui_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：UI_add_verify_string
// 地址：0x155890
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_add_verify_string
              (UI *ui,char *prompt,int flags,char *result_buf,int minsize,int maxsize,char *test_buf
              )

{
  int *ptr;
  int iVar1;

  if (prompt == (char *)0x0) {
    iVar1 = -1;
    ERR_put_error(0x28,0x6d,0x43,"crypto/ui/ui_lib.c",0x69);
  }
  else if (result_buf == (char *)0x0) {
    iVar1 = -1;
    ERR_put_error(0x28,0x6d,0x69,"crypto/ui/ui_lib.c",0x6c);
  }
  else {
    ptr = CRYPTO_malloc(0x24,"crypto/ui/ui_lib.c",0x6d);
    if (ptr == (int *)0x0) {
      return -1;
    }
    iVar1 = *(int *)(ui + 4);
    ptr[1] = (int)prompt;
    ptr[2] = flags;
    ptr[3] = (int)result_buf;
    ptr[8] = 0;
    *ptr = 2;
    if (iVar1 == 0) {
      iVar1 = OPENSSL_sk_new_null();
      *(int *)(ui + 4) = iVar1;
      if (iVar1 == 0) {
        if ((ptr[8] << 0x1f < 0) && (CRYPTO_free((void *)ptr[1]), *ptr == 3)) {
          CRYPTO_free((void *)ptr[5]);
          CRYPTO_free((void *)ptr[6]);
          CRYPTO_free((void *)ptr[7]);
        }
        CRYPTO_free(ptr);
        return -1;
      }
    }
    ptr[5] = minsize;
    ptr[6] = maxsize;
    ptr[7] = (int)test_buf;
    iVar1 = OPENSSL_sk_push(iVar1,ptr);
    if (iVar1 < 1) {
      if ((ptr[8] << 0x1f < 0) && (CRYPTO_free((void *)ptr[1]), *ptr == 3)) {
        CRYPTO_free((void *)ptr[5]);
        CRYPTO_free((void *)ptr[6]);
        CRYPTO_free((void *)ptr[7]);
      }
      CRYPTO_free(ptr);
      return iVar1 + -1;
    }
  }
  return iVar1;
}
