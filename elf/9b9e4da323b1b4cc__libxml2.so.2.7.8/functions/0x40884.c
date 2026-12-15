// 功能：实现 xmlValidateQName：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB_00040946、LAB_00040976，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateQName
// 地址：0x40884
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlValidateQName(byte *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  int local_24;

  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined1 *)0x0) {
    pbVar3 = param_1;
  }
  else {
    pbVar2 = param_1;
    do {
      pbVar3 = pbVar2;
      if (0x17 < (byte)(*pbVar3 - 9)) break;
      pbVar2 = pbVar3 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar3 - 9)) << 0x1f) < 0);
  }
  uVar4 = (*pbVar3 & 0xffffffdf) - 0x41;
  if ((uVar4 < 0x1a) || (*pbVar3 == 0x5f)) {
    pbVar3 = pbVar3 + 1;
    do {
      do {
        pbVar2 = pbVar3;
        uVar4 = (uint)*pbVar2;
        pbVar3 = pbVar2 + 1;
      } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar4 - 0x30 < 10) || (uVar4 == 0x5f)) || (uVar4 - 0x2d < 2));
    if (uVar4 == 0x3a) {
      uVar4 = (pbVar2[1] & 0xffffffdf) - 0x41;
      if ((0x19 < uVar4) && (pbVar2[1] != 0x5f)) goto LAB_00040946;
      pbVar3 = pbVar2 + 2;
      do {
        do {
          pbVar2 = pbVar3;
          pbVar3 = pbVar2 + 1;
          uVar4 = (uint)*pbVar2;
        } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
      } while (((uVar4 - 0x30 < 10) || (uVar4 == 0x5f)) || (uVar4 = uVar4 - 0x2d, uVar4 < 2));
    }
    if (param_2 != (undefined1 *)0x0) {
      pbVar3 = pbVar2;
      do {
        pbVar2 = pbVar3;
        uVar4 = (uint)(byte)(*pbVar2 - 9);
        if (0x17 < uVar4) break;
        uVar4 = (0x800013U >> uVar4) << 0x1f;
        pbVar3 = pbVar2 + 1;
      } while ((int)uVar4 < 0);
    }
    if (*pbVar2 == 0) {
      return 0;
    }
  }
LAB_00040946:
  pbVar3 = param_1;
  puVar5 = param_2;
  local_24 = param_4;
  uVar4 = xmlStringCurrentChar(0,param_1,&local_24,uVar4,param_1,param_2,param_3);
  if (param_2 == (undefined1 *)0x0) {
    if ((int)uVar4 < 0x100) {
LAB_00040976:
      if ((0x19 < (uVar4 & 0xffffffdf) - 0x41) &&
         ((((0x16 < uVar4 - 0xc0 && (0x1e < uVar4 - 0xd8)) && ((int)uVar4 < 0xf8)) &&
          (uVar4 != 0x5f)))) {
        return 1;
      }
      goto LAB_00040994;
    }
  }
  else {
    while ((int)uVar4 < 0x100) {
      if ((0x17 < uVar4 - 9) || ((~(0x800013U >> (uVar4 - 9 & 0xff)) & 1) != 0)) goto LAB_00040976;
      param_1 = param_1 + local_24;
      uVar4 = xmlStringCurrentChar(0,param_1,&local_24,local_24,pbVar3,puVar5,param_3);
    }
  }
  puVar5 = xmlIsBaseCharGroup;
  iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
  if (((iVar1 == 0) && (0x51a5 < uVar4 - 0x4e00)) && ((uVar4 != 0x3007 && (8 < uVar4 - 0x3021)))) {
    return 1;
  }
LAB_00040994:
  param_1 = param_1 + local_24;
  uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
  do {
    if ((int)uVar4 < 0x100) {
      if (((((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) && (0x1e < uVar4 - 0xd8)
           ) && (((int)uVar4 < 0xf8 && (9 < uVar4 - 0x30)))) &&
         ((1 < uVar4 - 0x2d && ((uVar4 != 0x5f && (uVar4 != 0xb7)))))) goto code_r0x00040be8;
    }
    else {
      puVar5 = xmlIsBaseCharGroup;
      iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
      if (((iVar1 == 0) && (0x51a5 < uVar4 - 0x4e00)) && ((uVar4 != 0x3007 && (8 < uVar4 - 0x3021)))
         ) {
        puVar5 = xmlIsDigitGroup;
        iVar1 = xmlCharInRange(uVar4,xmlIsDigitGroup);
        if (iVar1 == 0) {
          puVar5 = xmlIsCombiningGroup;
          iVar1 = xmlCharInRange(uVar4,xmlIsCombiningGroup);
          if (iVar1 == 0) {
            puVar5 = xmlIsExtenderGroup;
            iVar1 = xmlCharInRange(uVar4,xmlIsExtenderGroup);
            if (iVar1 == 0) break;
          }
        }
      }
    }
    param_1 = param_1 + local_24;
    uVar4 = xmlStringCurrentChar(0,param_1,&local_24,local_24,pbVar3,puVar5);
  } while( true );
LAB_00040b5a:
  if (param_2 != (undefined1 *)0x0) {
    return 1;
  }
  goto LAB_00040bc0;
code_r0x00040be8:
  if (uVar4 == 0x3a) {
    param_1 = param_1 + local_24;
    uVar4 = xmlStringCurrentChar(0,param_1,&local_24,0xd,pbVar3,puVar5);
    if ((int)uVar4 < 0x100) {
      if (((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
         ((0x1e < uVar4 - 0xd8 && (((int)uVar4 < 0xf8 && (uVar4 != 0x5f)))))) {
        return 1;
      }
    }
    else {
      puVar5 = xmlIsBaseCharGroup;
      iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
      if ((((iVar1 == 0) && (0x51a5 < uVar4 - 0x4e00)) && (uVar4 != 0x3007)) && (8 < uVar4 - 0x3021)
         ) {
        return 1;
      }
    }
    param_1 = param_1 + local_24;
    uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
    do {
      if ((int)uVar4 < 0x100) {
        if (((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
           ((((0x1e < uVar4 - 0xd8 && (((int)uVar4 < 0xf8 && (9 < uVar4 - 0x30)))) &&
             (1 < uVar4 - 0x2d)) && ((uVar4 != 0x5f && (uVar4 != 0xb7)))))) break;
      }
      else {
        puVar5 = xmlIsBaseCharGroup;
        iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
        if ((((iVar1 == 0) && (0x51a5 < uVar4 - 0x4e00)) && (uVar4 != 0x3007)) &&
           (8 < uVar4 - 0x3021)) {
          puVar5 = xmlIsDigitGroup;
          iVar1 = xmlCharInRange(uVar4,xmlIsDigitGroup);
          if (iVar1 == 0) {
            puVar5 = xmlIsCombiningGroup;
            iVar1 = xmlCharInRange(uVar4,xmlIsCombiningGroup);
            if (iVar1 == 0) {
              puVar5 = xmlIsExtenderGroup;
              iVar1 = xmlCharInRange(uVar4,xmlIsExtenderGroup);
              if (iVar1 == 0) goto LAB_00040b5a;
            }
          }
        }
      }
      param_1 = param_1 + local_24;
      uVar4 = xmlStringCurrentChar(0,param_1,&local_24,local_24,pbVar3,puVar5);
    } while( true );
  }
  if (param_2 != (undefined1 *)0x0) {
    while ((uVar4 - 9 < 0x18 && ((~(0x800013U >> (uVar4 - 9 & 0xff)) & 1) == 0))) {
      param_1 = param_1 + local_24;
      uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
      if (0xff < (int)uVar4) {
        return 1;
      }
    }
  }
LAB_00040bc0:
  return (uint)(uVar4 != 0);
}
