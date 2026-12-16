// 功能：实现 decodeNumber：解析输入并执行相应处理流程；调用 Json::OurReader::decodeNumber、__aeabi_uldivmod、Value::Value、CARRY4、decodeDouble，操作全局量 LAB_00176156、LAB_0017629a，根据条件分支处理，包含循环遍历。
// 名称：decodeNumber
// 地址：0x176114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeNumber(Json::OurReader::Token&, Json::Value&) */

undefined4 __thiscall Json::OurReader::decodeNumber(OurReader *this,Token *param_1,Value *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint extraout_r2;
  uint uVar7;
  int iVar8;
  uint extraout_r3;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 local_50;
  undefined4 uStack_4c;
  Value aVStack_40 [28];

  pbVar12 = *(byte **)(param_1 + 4);
  bVar3 = *pbVar12;
  if (bVar3 == 0x2d) {
    pbVar12 = pbVar12 + 1;
    local_50 = 0;
    uStack_4c = 0x80000000;
    uVar16 = __aeabi_uldivmod(0,0x80000000,10,0);
    pbVar14 = *(byte **)(param_1 + 8);
    if (pbVar12 < pbVar14) goto LAB_00176156;
    iVar8 = 0;
    iVar10 = 0;
LAB_0017629a:
    Value::Value(aVStack_40,CONCAT44(iVar10,iVar8));
    Value::operator=(param_2,aVStack_40);
  }
  else {
    local_50 = 0xffffffff;
    uStack_4c = 0xffffffff;
    uVar16 = __aeabi_uldivmod(0xffffffff,0xffffffff,10,0);
    pbVar14 = *(byte **)(param_1 + 8);
    if (pbVar12 < pbVar14) {
LAB_00176156:
      uVar13 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar11 = *pbVar12 - 0x30;
      if ((uVar11 & 0xff) < 10) {
        __aeabi_uldivmod(local_50,uStack_4c,10,0);
        uVar7 = 0;
        uVar9 = 0;
        do {
          pbVar12 = pbVar12 + 1;
          bVar15 = uVar13 <= uVar9;
          if (uVar9 == uVar13) {
            bVar15 = (uint)uVar16 <= uVar7;
          }
          uVar2 = (int)uVar11 >> 0x1f;
          if (bVar15) {
            bVar15 = uVar9 <= uVar13;
            if (uVar13 == uVar9) {
              bVar15 = uVar7 <= (uint)uVar16;
            }
            if (pbVar14 == pbVar12 && bVar15) {
              bVar15 = uVar2 <= extraout_r3;
              if (extraout_r3 == uVar2) {
                bVar15 = uVar11 <= extraout_r2;
              }
              if (bVar15) {
                uVar13 = uVar7 >> 0x1e;
                bVar15 = CARRY4(uVar7 * 4,uVar7);
                uVar1 = uVar7 * 5;
                uVar4 = uVar7 * 10;
                uVar7 = uVar11 + uVar4;
                uVar9 = uVar2 + (uVar9 + (uVar9 << 2 | uVar13) + (uint)bVar15) * 2 +
                                (uint)CARRY4(uVar1,uVar1) + (uint)CARRY4(uVar11,uVar4);
LAB_001761c0:
                if (bVar3 == 0x2d) {
                  iVar8 = -uVar7;
                  iVar10 = -uVar9 - (uint)(uVar7 != 0);
                  goto LAB_0017629a;
                }
                bVar15 = uVar9 == 0;
                if (uVar9 == 0) {
                  bVar15 = uVar7 < 0x80000000;
                }
                if (bVar15) goto LAB_00176280;
                Value::Value(aVStack_40,CONCAT44(uVar9,uVar7));
                Value::operator=(param_2,aVStack_40);
                goto LAB_001761f4;
              }
            }
            break;
          }
          uVar1 = uVar7 >> 0x1e;
          bVar15 = CARRY4(uVar7 * 4,uVar7);
          uVar4 = uVar7 * 5;
          uVar5 = uVar7 * 10;
          uVar7 = uVar5 + uVar11;
          uVar9 = ((uVar9 << 2 | uVar1) + uVar9 + bVar15) * 2 + (uint)CARRY4(uVar4,uVar4) +
                  uVar2 + CARRY4(uVar5,uVar11);
          if (pbVar14 == pbVar12) goto LAB_001761c0;
          uVar11 = *pbVar12 - 0x30;
        } while ((uVar11 & 0xff) < 10);
      }
      uVar6 = decodeDouble(this,param_1,param_2);
      return uVar6;
    }
    uVar7 = 0;
    uVar9 = 0;
LAB_00176280:
    Value::Value(aVStack_40,CONCAT44(uVar9,uVar7));
    Value::operator=(param_2,aVStack_40);
  }
LAB_001761f4:
  Value::~Value(aVStack_40);
  return 1;
}
