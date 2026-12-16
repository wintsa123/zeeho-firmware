// 功能：实现 BUF_MEM_grow：处理相关业务逻辑；调用 memset、CRYPTO_malloc、CRYPTO_realloc、ERR_put_error，使用字符串 "buffer.c"，根据条件分支处理，返回处理结果。
// 名称：BUF_MEM_grow
// 地址：0x1ce280
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BUF_MEM_grow(BUF_MEM *str,size_t len)

{
  char *pcVar1;
  int line;
  uint uVar2;
  size_t num;

  uVar2 = str->length;
  if (len <= uVar2) {
    str->length = len;
    return len;
  }
  if (len <= str->max) {
    memset(str->data + uVar2,0,len - uVar2);
    str->length = len;
    return len;
  }
  if (len < 0x5ffffffd) {
    num = (len + 3) / 3 << 2;
    if (str->data == (char *)0x0) {
      pcVar1 = CRYPTO_malloc(num,"buffer.c",0x76);
    }
    else {
      pcVar1 = CRYPTO_realloc(str->data,num,"buffer.c",0x78);
    }
    if (pcVar1 != (char *)0x0) {
      str->data = pcVar1;
      str->max = num;
      memset(pcVar1 + str->length,0,len - str->length);
      str->length = len;
      return len;
    }
    line = 0x7a;
  }
  else {
    line = 0x71;
  }
  ERR_put_error(7,100,0x41,"buffer.c",line);
  return 0;
}
