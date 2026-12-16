// 功能：实现 Encode：转换、编码或序列化数据；调用 CarbitECSDK::Base64::Encode，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历。
// 名称：Encode
// 地址：0x180ef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Base64::Encode(unsigned char const*, unsigned int, unsigned char*, unsigned int*) */

undefined4 __thiscall
CarbitECSDK::Base64::Encode(Base64 *this,uchar *param_1,uint param_2,uchar *param_3,uint *param_4)

{
  byte *pbVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uchar *puVar11;
  uint uVar12;
  uint uVar13;

  uVar10 = *param_4;
  uVar8 = (param_2 + 2) / 3 << 2;
  *param_4 = uVar8;
  if ((uVar10 < uVar8) || (param_3 == (uchar *)0x0)) {
    uVar5 = 0xffffffff;
  }
  else {
    if (param_2 != 0) {
      uVar8 = 0;
      puVar11 = param_3;
      do {
        pbVar1 = param_1 + uVar8;
        uVar13 = uVar8 + 1;
        uVar12 = uVar8 + 2;
        uVar10 = 0x41;
        uVar8 = uVar8 + 3;
        if (param_2 <= uVar13) {
          uVar8 = uVar13;
        }
        uVar9 = (uint)*pbVar1 * 0x10000;
        if (uVar13 < param_2) {
          if (uVar12 < param_2) {
            uVar10 = (uint)param_1[uVar12];
          }
          else {
            uVar10 = 0x41;
            uVar8 = uVar12;
          }
          if (uVar12 < param_2) {
            uVar9 = uVar9 + uVar10 + (uint)param_1[uVar13] * 0x100;
            uVar10 = (uint)(byte)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
                                 [uVar9 & 0x3f];
          }
          else {
            uVar9 = uVar9 + (uint)param_1[uVar13] * 0x100;
          }
        }
        uVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
                [(uVar9 & 0x3ffff) >> 0xc];
        uVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
                [uVar9 >> 0x12];
        uVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
                [(uVar9 & 0xfff) >> 6];
        puVar11[3] = (uchar)uVar10;
        *puVar11 = uVar4;
        puVar11[1] = uVar3;
        puVar11[2] = uVar2;
        puVar11 = puVar11 + 4;
      } while (uVar8 < param_2);
    }
    if (0 < *(int *)(this + (param_2 % 3) * 4 + 4)) {
      iVar6 = 0;
      do {
        iVar7 = (*param_4 - 1) - iVar6;
        iVar6 = iVar6 + 1;
        param_3[iVar7] = '=';
      } while (iVar6 < *(int *)(this + (param_2 % 3) * 4 + 4));
    }
    uVar5 = 0;
  }
  return uVar5;
}
