// 功能：Json::Reader::decodeNumber，解析整数 token 并写入 Value，越界时回退浮点解析。
// 名称：decodeNumber
// 地址：0x6d470
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

uint __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  bool bVar15;
  uint local_60;
  uint local_50;
  uint uStack_4c;
  Value aVStack_40 [28];

  pbVar7 = *(byte **)(param_1 + 4);
  uVar14 = (uint)*pbVar7;
  pbVar13 = *(byte **)(param_1 + 8);
  if (uVar14 == 0x2d) {
    pbVar12 = pbVar7 + 1;
    if (pbVar12 < pbVar13) {
      uVar4 = (uint)pbVar7[1];
      local_60 = 8;
      uVar11 = 0xccccccc;
      uVar10 = 0xcccccccc;
      local_50 = 0;
      uStack_4c = 0x80000000;
      goto LAB_0006d4b4;
    }
    iVar6 = 0;
    iVar9 = 0;
LAB_0006d618:
    Value::Value(aVStack_40,CONCAT44(iVar9,iVar6));
    Value::operator=(param_2,aVStack_40);
  }
  else {
    if (pbVar7 < pbVar13) {
      local_60 = 5;
      uVar10 = 0x99999999;
      uVar11 = 0x19999999;
      local_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      uVar4 = uVar14;
      pbVar12 = pbVar7;
LAB_0006d4b4:
      uVar4 = uVar4 - 0x30;
      if ((uVar4 & 0xff) < 10) {
        uVar5 = 0;
        uVar8 = 0;
        do {
          pbVar12 = pbVar12 + 1;
          bVar15 = uVar11 <= uVar8;
          if (uVar8 == uVar11) {
            bVar15 = uVar10 <= uVar5;
          }
          if (bVar15) {
            bVar15 = uVar8 <= uVar11;
            if (uVar11 == uVar8) {
              bVar15 = uVar5 <= uVar10;
            }
            if (pbVar12 == pbVar13 && bVar15) {
              bVar15 = -1 < (int)uVar4;
              if (-1 < (int)uVar4) {
                bVar15 = uVar4 <= local_60;
              }
              if (bVar15) {
                uVar10 = uVar5 >> 0x1e;
                bVar15 = CARRY4(uVar5 * 4,uVar5);
                uVar11 = uVar5 * 5;
                uVar1 = uVar5 * 10;
                uVar5 = uVar4 + uVar1;
                uVar8 = ((int)uVar4 >> 0x1f) +
                        (uVar8 + (uVar8 << 2 | uVar10) + (uint)bVar15) * 2 +
                        (uint)CARRY4(uVar11,uVar11) + (uint)CARRY4(uVar4,uVar1);
LAB_0006d514:
                uVar4 = (uint)(uVar8 == uStack_4c && uVar5 == local_50);
                if (uVar14 != 0x2d) {
                  uVar4 = 0;
                }
                if (uVar4 != 0) {
                  Value::Value(aVStack_40,-0x8000000000000000);
                  Value::operator=(param_2,aVStack_40);
                  Value::~Value(aVStack_40);
                  return uVar4;
                }
                if (uVar14 == 0x2d) {
                  iVar6 = -uVar5;
                  iVar9 = -uVar8 - (uint)(uVar5 != 0);
                  goto LAB_0006d618;
                }
                if (uVar8 == 0 && uVar5 < 0x80000000) goto LAB_0006d600;
                Value::Value(aVStack_40,CONCAT44(uVar8,uVar5));
                Value::operator=(param_2,aVStack_40);
                goto LAB_0006d55c;
              }
            }
            break;
          }
          uVar1 = uVar5 >> 0x1e;
          bVar15 = CARRY4(uVar5 * 4,uVar5);
          uVar2 = uVar5 * 5;
          uVar3 = uVar5 * 10;
          uVar5 = uVar3 + uVar4;
          uVar8 = ((uVar8 << 2 | uVar1) + uVar8 + bVar15) * 2 + (uint)CARRY4(uVar2,uVar2) +
                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar3,uVar4);
          if (pbVar13 <= pbVar12) goto LAB_0006d514;
          uVar4 = *pbVar12 - 0x30;
        } while ((uVar4 & 0xff) < 10);
      }
      uVar14 = decodeDouble(this,param_1,param_2);
      return uVar14;
    }
    uVar5 = 0;
    uVar8 = 0;
LAB_0006d600:
    Value::Value(aVStack_40,CONCAT44(uVar8,uVar5));
    Value::operator=(param_2,aVStack_40);
  }
LAB_0006d55c:
  Value::~Value(aVStack_40);
  return 1;
}
