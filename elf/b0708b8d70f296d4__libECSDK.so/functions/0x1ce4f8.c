// 功能：实现 BUF_memdup：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error、memcpy，使用字符串 "buf_str.c"，根据条件分支处理，返回处理结果。
// 名称：BUF_memdup
// 地址：0x1ce4f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * BUF_memdup(void *data,size_t siz)

{
  void *pvVar1;

  if (data == (void *)0x0 || 0x7ffffffe < siz) {
    return (void *)0x0;
  }
  pvVar1 = CRYPTO_malloc(siz,"buf_str.c",0x6f);
  if (pvVar1 == (void *)0x0) {
    ERR_put_error(7,0x67,0x41,"buf_str.c",0x71);
    return (void *)0x0;
  }
  pvVar1 = memcpy(pvVar1,data,siz);
  return pvVar1;
}
