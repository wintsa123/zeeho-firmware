// 功能：实现 CRYPTO_ccm128_setiv：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CRYPTO_ccm128_setiv
// 地址：0x22f44c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_ccm128_setiv(byte *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  size_t __n;

  __n = 0xe - (*param_1 & 7);
  if (param_3 < __n) {
    uVar1 = 0xffffffff;
  }
  else {
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0xf] = (byte)param_4;
    param_1[0xc] = (byte)((uint)param_4 >> 0x18);
    param_1[0xd] = (byte)((uint)param_4 >> 0x10);
    param_1[0xe] = (byte)((uint)param_4 >> 8);
    *param_1 = *param_1 & 0xbf;
    memcpy(param_1 + 1,param_2,__n);
    uVar1 = 0;
  }
  return uVar1;
}
