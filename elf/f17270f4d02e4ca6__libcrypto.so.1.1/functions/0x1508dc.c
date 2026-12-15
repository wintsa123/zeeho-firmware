// 功能：实现 OSSL_STORE_LOADER_new：设置、写入或发送数据；调用 ERR_put_error、CRYPTO_zalloc，使用字符串 "crypto/store/store_register.c"，根据条件分支处理，返回处理结果。
// 名称：OSSL_STORE_LOADER_new
// 地址：0x1508dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * OSSL_STORE_LOADER_new(int param_1,int param_2)

{
  int *piVar1;

  if (param_2 == 0) {
    ERR_put_error(0x2c,0x71,0x6a,"crypto/store/store_register.c",0x2a);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)CRYPTO_zalloc(0x28,"crypto/store/store_register.c",0x2f);
    if (piVar1 == (int *)0x0) {
      ERR_put_error(0x2c,0x71,0x41,"crypto/store/store_register.c",0x30);
    }
    else {
      *piVar1 = param_2;
      piVar1[1] = param_1;
    }
  }
  return piVar1;
}
