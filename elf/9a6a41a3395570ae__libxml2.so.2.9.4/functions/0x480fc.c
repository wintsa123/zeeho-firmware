// 功能：实现 xmlValidateName：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB_000482c4、LAB_00048340，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateName
// 地址：0x480fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint xmlValidateName(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int local_24;

  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  pbVar4 = param_1;
  if (param_2 == 0) {
    uVar2 = (uint)*param_1;
    if ((uVar2 & 0xffffffdf) - 0x41 < 0x1a || (uVar2 == 0x5f || uVar2 == 0x3a)) goto LAB_000482c4;
LAB_00048340:
    uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
    if ((int)uVar2 < 0x100) {
LAB_00048352:
      if (0x19 < (uVar2 & 0xffffffdf) - 0x41) {
LAB_000481be:
        if (((0x16 < uVar2 - 0xc0) && ((int)uVar2 < 0xf8 && 0x1e < uVar2 - 0xd8)) &&
           (uVar2 != 0x5f && uVar2 != 0x3a)) {
          return 1;
        }
      }
      goto LAB_000481e4;
    }
  }
  else {
    bVar1 = *param_1;
    while( true ) {
      uVar2 = (uint)bVar1;
      uVar6 = uVar2 - 9 & 0xff;
      if (0x17 < uVar6) break;
      if (-1 < (int)((0x800013U >> uVar6) << 0x1f)) goto LAB_00048168;
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
    }
    if ((uVar2 & 0xffffffdf) - 0x41 < 0x1a || (uVar2 == 0x5f || uVar2 == 0x3a)) {
LAB_000482c4:
      pbVar4 = pbVar4 + 1;
      do {
        do {
          pbVar5 = pbVar4;
          uVar2 = (uint)*pbVar5;
          uVar6 = uVar2 - 0x30;
          pbVar4 = pbVar5 + 1;
        } while ((uVar2 & 0xffffffdf) - 0x41 < 0x1a);
        bVar9 = 0x5e < uVar2;
        bVar7 = uVar2 == 0x5f;
        if (!bVar7) {
          bVar9 = 9 < uVar6;
        }
        bVar8 = uVar6 == 10;
        if (!bVar9 || (bVar7 || bVar8)) {
          uVar6 = 1;
        }
        if (bVar9 && (!bVar7 && !bVar8)) {
          uVar6 = 0;
        }
        if (uVar2 - 0x2d < 2) {
          uVar6 = uVar6 | 1;
        }
      } while (uVar6 != 0);
      if (param_2 == 0) {
        if (uVar2 == 0) {
          return 0;
        }
        goto LAB_00048340;
      }
      while (uVar6 = uVar2 - 9 & 0xff, uVar6 < 0x18) {
        if (-1 < (int)((0x800013U >> uVar6) << 0x1f)) goto LAB_00048168;
        pbVar5 = pbVar5 + 1;
        uVar2 = (uint)*pbVar5;
      }
      if (uVar2 == 0) {
        return 0;
      }
    }
LAB_00048168:
    uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
    while ((int)uVar2 < 0x100) {
      if (0x17 < uVar2 - 9) goto LAB_00048352;
      if (-1 < (int)((0x800013U >> (uVar2 - 9 & 0xff)) << 0x1f)) goto LAB_000481be;
      param_1 = param_1 + local_24;
      uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
    }
  }
  iVar3 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
  if (iVar3 == 0) {
    bVar9 = 0x3006 < uVar2;
    if (uVar2 != 0x3007) {
      bVar9 = 0x51a4 < uVar2 - 0x4e00;
    }
    if ((bVar9 && (uVar2 != 0x3007 && uVar2 - 0x4e00 != 0x51a5)) && (8 < uVar2 - 0x3021)) {
      return 1;
    }
  }
LAB_000481e4:
  param_1 = param_1 + local_24;
  uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
  do {
    if ((int)uVar2 < 0x100) {
      if (((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (0x16 < uVar2 - 0xc0)) &&
         ((0x1e < uVar2 - 0xd8 && (int)uVar2 < 0xf8 && (10 < uVar2 - 0x30)))) {
        bVar9 = 0x5e < uVar2;
        if (uVar2 != 0x5f) {
          bVar9 = uVar2 != 0x2d;
        }
        if ((bVar9 && (uVar2 != 0x5f && uVar2 != 0x2e)) && (uVar2 != 0xb7)) {
          if (param_2 != 0) {
            while ((uVar2 - 9 < 0x18 && ((int)((0x800013U >> (uVar2 - 9 & 0xff)) << 0x1f) < 0))) {
              param_1 = (byte *)((int)param_1 + local_24);
              uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
              if (0xff < (int)uVar2) {
                return 1;
              }
            }
          }
          goto LAB_00048296;
        }
      }
    }
    else {
      iVar3 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
      if (iVar3 == 0) {
        bVar9 = 0x3006 < uVar2;
        if (uVar2 != 0x3007) {
          bVar9 = 0x51a4 < uVar2 - 0x4e00;
        }
        if ((((bVar9 && (uVar2 != 0x3007 && uVar2 - 0x4e00 != 0x51a5)) && (8 < uVar2 - 0x3021)) &&
            (iVar3 = xmlCharInRange(uVar2,xmlIsDigitGroup), iVar3 == 0)) &&
           ((iVar3 = xmlCharInRange(uVar2,xmlIsCombiningGroup), iVar3 == 0 &&
            (iVar3 = xmlCharInRange(uVar2,xmlIsExtenderGroup), iVar3 == 0)))) {
          if (param_2 != 0) {
            return 1;
          }
LAB_00048296:
          return (uint)(uVar2 != 0);
        }
      }
    }
    param_1 = param_1 + local_24;
    uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
  } while( true );
}
