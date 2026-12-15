// 功能：实现 CRYPTO_ccm128_aad：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xff00。
// 名称：CRYPTO_ccm128_aad
// 地址：0x22f498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_ccm128_aad(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;

  pcVar5 = *(code **)(param_1 + 0x28);
  if (param_3 != 0) {
    bVar1 = (byte)(param_3 >> 8);
    pbVar6 = param_1 + 0x10;
    *param_1 = *param_1 | 0x40;
    (*pcVar5)(param_1,pbVar6,*(undefined4 *)(param_1 + 0x2c));
    uVar4 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar4 + 1;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar4);
    if (param_3 < 0xff00) {
      uVar4 = 2;
      bVar3 = param_1[0x10] ^ bVar1;
      bVar2 = param_1[0x11] ^ (byte)param_3;
    }
    else {
      bVar3 = ~param_1[0x10];
      uVar4 = 6;
      bVar2 = param_1[0x11] ^ 0xfe;
      param_1[0x12] = param_1[0x12] ^ (byte)(param_3 >> 0x18);
      param_1[0x13] = param_1[0x13] ^ (byte)(param_3 >> 0x10);
      param_1[0x14] = bVar1 ^ param_1[0x14];
      param_1[0x15] = (byte)param_3 ^ param_1[0x15];
    }
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
    param_1[0x11] = bVar2;
    param_1[0x10] = bVar3;
    while( true ) {
      for (; param_3 != 0 && uVar4 < 0x10; param_3 = param_3 - 1) {
        param_1[uVar4 + 0x10] = param_1[uVar4 + 0x10] ^ *param_2;
        uVar4 = uVar4 + 1;
        param_2 = param_2 + 1;
      }
      (*pcVar5)(pbVar6,pbVar6,uVar7);
      uVar4 = *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar4 + 1;
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar4);
      if (param_3 == 0) break;
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uVar4 = 0;
    }
  }
  return;
}
