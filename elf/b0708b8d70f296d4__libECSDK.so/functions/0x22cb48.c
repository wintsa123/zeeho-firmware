// 功能：实现 CRYPTO_cfb128_1_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cfb128_1_encrypt
// 地址：0x22cb48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_cfb128_1_encrypt
               (int param_1,int param_2,uint param_3,undefined4 param_4,uint *param_5,
               undefined4 param_6,int param_7,code *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if (param_3 != 0) {
    uVar10 = 0;
    do {
      uVar4 = uVar10 >> 3;
      uVar1 = *param_5;
      uVar6 = ~uVar10;
      uVar2 = param_5[1];
      uVar3 = param_5[2];
      uVar5 = param_5[3];
      uVar7 = ((int)(uint)*(byte *)(param_1 + uVar4) >> (uVar6 & 7)) << 7;
      uVar8 = uVar7 & 0xff;
      (*param_8)(param_5,param_5,param_4);
      if (param_7 == 0) {
        uVar7 = (uint)(byte)((byte)*param_5 ^ (byte)uVar7);
      }
      else {
        uVar7 = uVar8 ^ (byte)*param_5;
        uVar8 = uVar7;
      }
      uVar9 = uVar10 & 7;
      uVar10 = uVar10 + 1;
      *param_5 = (int)(uVar1 >> 8 & 0xff) >> 7 | (uVar1 & 0x7f) << 1 |
                 ((int)(uVar1 >> 0x10 & 0xff) >> 7 | (uVar1 >> 8 & 0x7f) << 1) << 8 |
                 ((int)(uVar1 >> 0x18) >> 7 | (uVar1 >> 0x10 & 0x7f) << 1) << 0x10 |
                 ((int)(uVar2 & 0xff) >> 7 | (uVar1 >> 0x18 & 0x7f) << 1) << 0x18;
      param_5[1] = (int)(uVar2 >> 8 & 0xff) >> 7 | (uVar2 & 0x7f) << 1 |
                   ((int)(uVar2 >> 0x10 & 0xff) >> 7 | (uVar2 >> 8 & 0x7f) << 1) << 8 |
                   ((int)(uVar2 >> 0x18) >> 7 | (uVar2 >> 0x10 & 0x7f) << 1) << 0x10 |
                   ((int)(uVar3 & 0xff) >> 7 | (uVar2 >> 0x18) << 1) << 0x18;
      param_5[2] = (int)(uVar3 >> 8 & 0xff) >> 7 | (uVar3 & 0x7f) << 1 |
                   ((int)(uVar3 >> 0x10 & 0xff) >> 7 | (uVar3 >> 8 & 0x7f) << 1) << 8 |
                   ((int)(uVar3 >> 0x18) >> 7 | (uVar3 >> 0x10 & 0x7f) << 1) << 0x10 |
                   ((int)(uVar5 & 0xff) >> 7 | (uVar3 >> 0x18 & 0x7f) << 1) << 0x18;
      param_5[3] = (int)(uVar5 >> 8 & 0xff) >> 7 | (uVar5 & 0x7f) << 1 |
                   ((int)(uVar5 >> 0x10 & 0xff) >> 7 | (uVar5 >> 8 & 0x7f) << 1) << 8 |
                   ((int)(uVar5 >> 0x18) >> 7 | (uVar5 >> 0x10 & 0x7f) << 1) << 0x10 |
                   ((int)uVar8 >> 7 | (uVar5 >> 0x18) << 1) << 0x18;
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) & ~(byte)(1 << (uVar6 & 7)) |
           (byte)((int)(uVar7 & 0x80) >> uVar9);
    } while (param_3 != uVar10);
  }
  return;
}
