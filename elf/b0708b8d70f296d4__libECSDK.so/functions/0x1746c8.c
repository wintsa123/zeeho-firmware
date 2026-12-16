// 功能：实现 decodeNumber：解析输入并执行相应处理流程；调用 Json::Reader::decodeNumber、__aeabi_uldivmod、Value::Value、CARRY4、decodeDouble，操作全局量 LAB_0017470c、LAB_0017487c，根据条件分支处理，包含循环遍历。
// 名称：decodeNumber
// 地址：0x1746c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

undefined4 __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_r2;
  uint uVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  undefined8 uVar15;
  uint local_58;
  uint local_54;
  Value aVStack_40 [28];

  pbVar10 = *(byte **)(param_1 + 4);
  uVar7 = (uint)*pbVar10;
  pbVar13 = *(byte **)(param_1 + 8);
  if (uVar7 == 0x2d) {
    pbVar11 = pbVar10 + 1;
    local_58 = 0;
    local_54 = 0x80000000;
    uVar15 = __aeabi_uldivmod(0,0x80000000,10,0);
    if (pbVar11 < pbVar13) {
      uVar9 = (uint)pbVar10[1];
      goto LAB_0017470c;
    }
    uVar6 = 0;
    uVar8 = 0;
LAB_0017487c:
    Value::Value(aVStack_40,CONCAT44(-uVar8 - (uint)(uVar6 != 0),-uVar6));
    Value::operator=(param_2,aVStack_40);
  }
  else {
    local_58 = 0xffffffff;
    local_54 = 0xffffffff;
    uVar15 = __aeabi_uldivmod(0xffffffff,0xffffffff,10,0);
    if (pbVar10 < pbVar13) {
      uVar9 = uVar7;
      pbVar11 = pbVar10;
LAB_0017470c:
      uVar12 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar9 = uVar9 - 0x30;
      if ((uVar9 & 0xff) < 10) {
        __aeabi_uldivmod(local_58,local_54,10,0);
        uVar6 = 0;
        uVar8 = 0;
        do {
          pbVar11 = pbVar11 + 1;
          bVar14 = uVar12 <= uVar8;
          if (uVar8 == uVar12) {
            bVar14 = (uint)uVar15 <= uVar6;
          }
          uVar2 = (int)uVar9 >> 0x1f;
          if (bVar14) {
            bVar14 = uVar8 <= uVar12;
            if (uVar12 == uVar8) {
              bVar14 = uVar6 <= (uint)uVar15;
            }
            if (pbVar13 == pbVar11 && bVar14) {
              bVar14 = uVar2 <= extraout_r3;
              if (extraout_r3 == uVar2) {
                bVar14 = uVar9 <= extraout_r2;
              }
              if (bVar14) {
                uVar12 = uVar6 >> 0x1e;
                bVar14 = CARRY4(uVar6 * 4,uVar6);
                uVar1 = uVar6 * 5;
                uVar3 = uVar6 * 10;
                uVar6 = uVar9 + uVar3;
                uVar8 = uVar2 + (uVar8 + (uVar8 << 2 | uVar12) + (uint)bVar14) * 2 +
                                (uint)CARRY4(uVar1,uVar1) + (uint)CARRY4(uVar9,uVar3);
LAB_00174770:
                if (uVar7 == 0x2d && (uVar8 == local_54 && uVar6 == local_58)) {
                  Value::Value(aVStack_40,-0x8000000000000000);
                  Value::operator=(param_2,aVStack_40);
                  goto LAB_001747b8;
                }
                if (uVar7 == 0x2d) goto LAB_0017487c;
                bVar14 = uVar8 == 0;
                if (uVar8 == 0) {
                  bVar14 = uVar6 < 0x80000000;
                }
                if (bVar14) goto LAB_0017485e;
                Value::Value(aVStack_40,CONCAT44(uVar8,uVar6));
                Value::operator=(param_2,aVStack_40);
                goto LAB_001747b8;
              }
            }
            break;
          }
          uVar1 = uVar6 >> 0x1e;
          bVar14 = CARRY4(uVar6 * 4,uVar6);
          uVar3 = uVar6 * 5;
          uVar4 = uVar6 * 10;
          uVar6 = uVar4 + uVar9;
          uVar8 = ((uVar8 << 2 | uVar1) + uVar8 + bVar14) * 2 + (uint)CARRY4(uVar3,uVar3) +
                  uVar2 + CARRY4(uVar4,uVar9);
          if (pbVar13 <= pbVar11) goto LAB_00174770;
          uVar9 = *pbVar11 - 0x30;
        } while ((uVar9 & 0xff) < 10);
      }
      uVar5 = decodeDouble(this,param_1,param_2);
      return uVar5;
    }
    uVar6 = 0;
    uVar8 = 0;
LAB_0017485e:
    Value::Value(aVStack_40,CONCAT44(uVar8,uVar6));
    Value::operator=(param_2,aVStack_40);
  }
LAB_001747b8:
  Value::~Value(aVStack_40);
  return 1;
}
