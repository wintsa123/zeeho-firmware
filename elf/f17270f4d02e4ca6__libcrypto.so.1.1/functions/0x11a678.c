// 功能：实现 CRYPTO_cts128_encrypt_block：转换、编码或序列化数据；调用 CRYPTO_cbc128_encrypt、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_cts128_encrypt_block
// 地址：0x11a678
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint CRYPTO_cts128_encrypt_block
               (int param_1,int param_2,uint param_3,undefined4 param_4,uint *param_5,code *param_6)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  void *__dest;
  size_t __n;
  int iVar5;

  if (param_3 < 0x11) {
    param_3 = 0;
  }
  else {
    __n = param_3 & 0xf;
    if (__n == 0) {
      __n = 0x10;
    }
    iVar5 = param_3 - __n;
    __dest = (void *)(param_2 + iVar5);
    CRYPTO_cbc128_encrypt(param_1,param_2,iVar5,param_4,param_5,param_6);
    puVar3 = (uint *)(param_1 + iVar5);
    if (__n - 1 < 0xf || puVar3 < param_5 + 4 && param_5 < (uint *)(iVar5 + 0x10 + param_1)) {
      *(byte *)param_5 = *(byte *)(param_1 + iVar5) ^ (byte)*param_5;
      if (((((__n != 1) &&
            (*(byte *)((int)param_5 + 1) = *(byte *)((int)puVar3 + 1) ^ *(byte *)((int)param_5 + 1),
            __n != 2)) &&
           (*(byte *)((int)param_5 + 2) = *(byte *)((int)puVar3 + 2) ^ *(byte *)((int)param_5 + 2),
           __n != 3)) &&
          ((((*(byte *)((int)param_5 + 3) = *(byte *)((int)puVar3 + 3) ^ *(byte *)((int)param_5 + 3)
             , __n != 4 && (*(byte *)(param_5 + 1) = (byte)puVar3[1] ^ (byte)param_5[1], __n != 5))
            && ((*(byte *)((int)param_5 + 5) =
                      *(byte *)((int)puVar3 + 5) ^ *(byte *)((int)param_5 + 5), __n != 6 &&
                ((*(byte *)((int)param_5 + 6) =
                       *(byte *)((int)puVar3 + 6) ^ *(byte *)((int)param_5 + 6), __n != 7 &&
                 (*(byte *)((int)param_5 + 7) =
                       *(byte *)((int)puVar3 + 7) ^ *(byte *)((int)param_5 + 7), __n != 8)))))) &&
           (*(byte *)(param_5 + 2) = (byte)puVar3[2] ^ (byte)param_5[2], __n != 9)))) &&
         ((((*(byte *)((int)param_5 + 9) = *(byte *)((int)puVar3 + 9) ^ *(byte *)((int)param_5 + 9),
            __n != 10 &&
            (*(byte *)((int)param_5 + 10) =
                  *(byte *)((int)puVar3 + 10) ^ *(byte *)((int)param_5 + 10), __n != 0xb)) &&
           (*(byte *)((int)param_5 + 0xb) =
                 *(byte *)((int)puVar3 + 0xb) ^ *(byte *)((int)param_5 + 0xb), __n != 0xc)) &&
          ((*(byte *)(param_5 + 3) = (byte)puVar3[3] ^ (byte)param_5[3], __n != 0xd &&
           (*(byte *)((int)param_5 + 0xd) =
                 *(byte *)((int)puVar3 + 0xd) ^ *(byte *)((int)param_5 + 0xd), __n != 0xe)))))) {
        *(byte *)((int)param_5 + 0xe) = *(byte *)((int)puVar3 + 0xe) ^ *(byte *)((int)param_5 + 0xe)
        ;
        if (__n == 0x10) {
          *(byte *)((int)param_5 + 0xf) =
               *(byte *)((int)puVar3 + 0xf) ^ *(byte *)((int)param_5 + 0xf);
        }
      }
    }
    else {
      uVar1 = puVar3[1];
      uVar2 = puVar3[2];
      uVar4 = puVar3[3];
      *param_5 = *param_5 ^ *puVar3;
      param_5[1] = param_5[1] ^ uVar1;
      param_5[2] = param_5[2] ^ uVar2;
      param_5[3] = param_5[3] ^ uVar4;
    }
    (*param_6)(param_5,param_5,param_4);
    memcpy(__dest,(void *)((int)__dest + -0x10),__n);
    uVar1 = param_5[1];
    uVar2 = param_5[2];
    uVar4 = param_5[3];
    *(uint *)((int)__dest + -0x10) = *param_5;
    *(uint *)((int)__dest + -0xc) = uVar1;
    *(uint *)((int)__dest + -8) = uVar2;
    *(uint *)((int)__dest + -4) = uVar4;
  }
  return param_3;
}
