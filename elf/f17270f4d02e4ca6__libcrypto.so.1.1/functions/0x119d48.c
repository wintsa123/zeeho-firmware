// 功能：实现 CRYPTO_cfb128_1_encrypt：转换、编码或序列化数据；调用 VectorShiftRight、CONCAT17、CONCAT43、VectorAdd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cfb128_1_encrypt
// 地址：0x119d48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void CRYPTO_cfb128_1_encrypt
               (int param_1,int param_2,uint param_3,undefined4 param_4,ulonglong *param_5,
               undefined4 param_6,int param_7,code *param_8)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 local_50;
  char cStack_48;
  byte local_47;
  byte local_46;
  byte local_45;
  char local_44;
  byte local_43;
  byte local_42;
  byte local_41;

  if (param_3 != 0) {
    uVar7 = 0;
    do {
      uVar8 = uVar7 >> 3;
      uVar9 = *param_5;
      uVar6 = ~uVar7;
      uVar2 = *(undefined4 *)((int)param_5 + 4);
      uVar10 = param_5[1];
      uVar3 = *(uint *)((int)param_5 + 0xc);
      uVar4 = ((int)(uint)*(byte *)(param_1 + uVar8) >> (uVar6 & 7)) << 7;
      uVar1 = CONCAT44(local_50._4_4_,(int)uVar9);
      cStack_48 = (char)uVar10;
      local_47 = (byte)(uVar10 >> 8);
      local_46 = (byte)(uVar10 >> 0x10);
      local_45 = (byte)(uVar10 >> 0x18);
      local_44 = (char)uVar3;
      local_43 = (byte)(uVar3 >> 8);
      local_42 = (byte)(uVar3 >> 0x10);
      local_41 = (byte)(uVar3 >> 0x18);
      uVar5 = uVar4 & 0xff;
      (*param_8)(param_5,param_5,param_4);
      if (param_7 == 0) {
        uVar4 = (uint)(byte)((byte)*param_5 ^ (byte)uVar4);
      }
      else {
        uVar4 = uVar5 ^ (byte)*param_5;
        uVar5 = uVar4;
      }
      local_50._1_3_ = (undefined3)((uint)(int)uVar9 >> 8);
      *(byte *)(param_5 + 1) = (byte)((int)(uint)local_47 >> 7) | cStack_48 << 1;
      *(byte *)((int)param_5 + 9) = (byte)((int)(uint)local_46 >> 7) | local_47 << 1;
      uVar10 = VectorShiftRight(CONCAT17(cStack_48,CONCAT43(uVar2,local_50._1_3_)),7);
      uVar9 = VectorAdd(uVar1,uVar1,1);
      *(byte *)((int)param_5 + 10) = (byte)((int)(uint)local_45 >> 7) | local_46 << 1;
      *(byte *)((int)param_5 + 0xb) = (byte)((int)(uVar3 & 0xff) >> 7) | local_45 << 1;
      *param_5 = uVar9 | uVar10;
      *(byte *)((int)param_5 + 0xc) = (byte)((int)(uint)local_43 >> 7) | local_44 << 1;
      uVar3 = uVar7 & 7;
      *(byte *)((int)param_5 + 0xe) = (byte)((int)(uint)local_41 >> 7) | local_42 << 1;
      *(byte *)((int)param_5 + 0xd) = (byte)((int)(uint)local_42 >> 7) | local_43 << 1;
      uVar7 = uVar7 + 1;
      *(byte *)((int)param_5 + 0xf) = (byte)((int)uVar5 >> 7) | local_41 << 1;
      *(byte *)(param_2 + uVar8) =
           (byte)((int)(uVar4 & 0x80) >> uVar3) |
           *(byte *)(param_2 + uVar8) & ~(byte)(1 << (uVar6 & 7));
      local_50 = uVar1;
    } while (param_3 != uVar7);
  }
  return;
}
