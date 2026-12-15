// 功能：实现 CRYPTO_ccm128_tag：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CRYPTO_ccm128_tag
// 地址：0x1197c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t CRYPTO_ccm128_tag(byte *param_1,void *param_2,uint param_3)

{
  int iVar1;
  size_t __n;

  iVar1 = ((*param_1 & 0x3f) >> 3) + 1;
  if (param_3 < (uint)(iVar1 * 2)) {
    __n = 0;
  }
  else {
    __n = iVar1 * 2;
    memcpy(param_2,param_1 + 0x10,__n);
  }
  return __n;
}
