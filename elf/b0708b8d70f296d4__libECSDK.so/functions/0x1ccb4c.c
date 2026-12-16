// 功能：实现 ENGINE_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、memset、CRYPTO_new_ex_data，使用字符串 "eng_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_new
// 地址：0x1ccb4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_new(void)

{
  ENGINE *__s;

  __s = CRYPTO_malloc(0x70,"eng_lib.c",0x45);
  if (__s == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x7a,0x41,"eng_lib.c",0x47);
  }
  else {
    memset(__s,0,0x70);
    *(undefined4 *)(__s + 0x58) = 1;
    CRYPTO_new_ex_data(9,__s,(CRYPTO_EX_DATA *)(__s + 0x60));
  }
  return __s;
}
