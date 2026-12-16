// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO_clear_flags、BUF_MEM_grow_clean、memcpy、ERR_put_error，使用字符串 "bss_mem.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_001b697c
// 地址：0x1b697c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001b697c(BIO *param_1,char *param_2)

{
  size_t __n;
  size_t sVar1;
  size_t len;
  BUF_MEM *str;
  size_t sVar2;

  __n = strlen(param_2);
  str = param_1->ptr;
  if ((param_1->flags & 0x200U) == 0) {
    BIO_clear_flags(param_1,0xf);
    sVar1 = 0;
    if (__n != 0) {
      sVar2 = str->length;
      len = sVar2 + __n;
      sVar1 = BUF_MEM_grow_clean(str,len);
      if (len == sVar1) {
        memcpy(str->data + sVar2,param_2,__n);
        return __n;
      }
      sVar1 = 0xffffffff;
    }
  }
  else {
    sVar1 = 0xffffffff;
    ERR_put_error(0x20,0x75,0x7e,"bss_mem.c",0xba);
  }
  return sVar1;
}
