// 功能：实现 mbedtls_aes_crypt_cfb8：处理相关业务逻辑；调用 mbedtls_aes_crypt_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_aes_crypt_cfb8
// 地址：0x2f084
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_aes_crypt_cfb8
          (undefined4 param_1,int param_2,int param_3,byte *param_4,byte *param_5,byte *param_6)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 local_3c;
  undefined1 auStack_3b [15];
  byte local_2c;
  undefined4 uStack_2b;

  pbVar8 = param_5;
  while (pbVar8 != param_5 + param_3) {
    pbVar9 = param_4;
    puVar6 = (undefined4 *)&local_3c;
    do {
      pbVar5 = pbVar9 + 8;
      uVar3 = *(undefined4 *)(pbVar9 + 4);
      *puVar6 = *(undefined4 *)pbVar9;
      puVar6[1] = uVar3;
      puVar6 = puVar6 + 2;
      pbVar9 = pbVar5;
    } while (pbVar5 != param_4 + 0x10);
    mbedtls_aes_crypt_ecb(param_1,1,param_4,param_4);
    if (param_2 == 0) {
      local_2c = *pbVar8;
    }
    pbVar9 = pbVar8 + 1;
    bVar2 = *pbVar8;
    bVar1 = *param_4;
    pbVar5 = param_6 + 1;
    *param_6 = bVar1 ^ bVar2;
    if (param_2 == 1) {
      local_2c = bVar1 ^ bVar2;
    }
    pbVar4 = param_4;
    puVar6 = (undefined4 *)auStack_3b;
    do {
      puVar7 = puVar6 + 1;
      *(undefined4 *)pbVar4 = *puVar6;
      pbVar4 = pbVar4 + 4;
      puVar6 = puVar7;
      pbVar8 = pbVar9;
      param_6 = pbVar5;
    } while (puVar7 != &uStack_2b);
  }
  return 0;
}
