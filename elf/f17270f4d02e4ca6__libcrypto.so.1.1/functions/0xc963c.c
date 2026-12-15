// 功能：实现 EC_GROUP_set_seed：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_malloc、memcpy、ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_GROUP_set_seed
// 地址：0xc963c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t EC_GROUP_set_seed(EC_GROUP *param_1,uchar *param_2,size_t len)

{
  size_t sVar1;
  void *__dest;

  CRYPTO_free(*(void **)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == (uchar *)0x0 || len == 0) {
    sVar1 = 1;
  }
  else {
    __dest = CRYPTO_malloc(len,"crypto/ec/ec_lib.c",0x18e);
    *(void **)(param_1 + 0x1c) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,len);
      *(size_t *)(param_1 + 0x20) = len;
      return len;
    }
    ERR_put_error(0x10,0x11e,0x41,"crypto/ec/ec_lib.c",399);
    sVar1 = 0;
  }
  return sVar1;
}
