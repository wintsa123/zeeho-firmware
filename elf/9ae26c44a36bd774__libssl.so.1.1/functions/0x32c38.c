// 功能：实现 OPENSSL_init_ssl：初始化、分配或创建对象并建立所需关联；调用 OPENSSL_init_crypto、CRYPTO_THREAD_run_once、ERR_put_error，使用字符串 "ssl/ssl_init.c"，并访问全局量 DAT_000754a8，根据条件分支处理。
// 名称：OPENSSL_init_ssl
// 地址：0x32c38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_init_ssl(uint param_1)

{
  int iVar1;

  if (DAT_000754a8 == 0) {
    iVar1 = OPENSSL_init_crypto(param_1 | 0x4c);
    if (((((iVar1 != 0) &&
          (iVar1 = CRYPTO_THREAD_run_once(&DAT_000754b0,&LAB_00032a90_1), iVar1 != 0)) &&
         (DAT_000754a4 != 0)) &&
        (((param_1 & 0x100000) == 0 ||
         ((iVar1 = CRYPTO_THREAD_run_once(&DAT_000754b4,&LAB_00032a68_1), iVar1 != 0 &&
          (DAT_00075494 != 0)))))) &&
       (((param_1 & 0x200000) == 0 ||
        ((iVar1 = CRYPTO_THREAD_run_once(&DAT_000754b4,&LAB_00032a78_1), iVar1 != 0 &&
         (DAT_0007549c != 0)))))) {
      return 1;
    }
  }
  else if (DAT_000754ac == 0) {
    DAT_000754ac = 1;
    ERR_put_error(0x14,0x156,0x46,"ssl/ssl_init.c",0xc0);
    return 0;
  }
  return 0;
}
