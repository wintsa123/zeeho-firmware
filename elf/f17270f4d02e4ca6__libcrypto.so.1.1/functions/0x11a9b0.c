// 功能：实现 CRYPTO_cts128_encrypt：转换、编码或序列化数据；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_cts128_encrypt
// 地址：0x11a9b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint CRYPTO_cts128_encrypt
               (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               code *param_6)

{
  size_t __n;
  int iVar1;
  void *__src;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_3 < 0x11) {
    return 0;
  }
  __n = param_3 & 0xf;
  if (__n == 0) {
    __n = 0x10;
  }
  iVar1 = param_3 - __n;
  (*param_6)(param_1,param_2,iVar1,param_4,param_5,1);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __src = (void *)(param_2 + iVar1 + -0x10);
  local_38 = 0;
  memcpy(&local_38,(void *)(param_1 + iVar1),__n);
  memcpy((void *)(param_2 + iVar1),__src,__n);
  (*param_6)(&local_38,__src,0x10,param_4,param_5,1);
  return param_3;
}
