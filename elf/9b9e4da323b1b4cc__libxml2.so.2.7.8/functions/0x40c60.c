// 功能：实现 xmlValidateName：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB_00040d1c、LAB_00040d3a，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateName
// 地址：0x40c60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlValidateName(byte *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int local_24;

  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined1 *)0x0) {
    pbVar4 = param_1;
  }
  else {
    pbVar3 = param_1;
    do {
      pbVar4 = pbVar3;
      if (0x17 < (byte)(*pbVar4 - 9)) break;
      pbVar3 = pbVar4 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar4 - 9)) << 0x1f) < 0);
  }
  uVar2 = (uint)*pbVar4;
  pbVar3 = pbVar4;
  if ((((uVar2 & 0xffffffdf) - 0x41 < 0x1a) || (uVar2 == 0x5f)) || (uVar2 == 0x3a)) {
    do {
      do {
        pbVar3 = pbVar3 + 1;
        uVar2 = (uint)*pbVar3;
      } while ((uVar2 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar2 - 0x30 < 0xb) || (uVar2 == 0x5f)) || (uVar2 - 0x2d < 2));
    pbVar4 = pbVar3;
    if (param_2 != (undefined1 *)0x0) {
      do {
        pbVar3 = pbVar4;
        pbVar4 = pbVar3 + 1;
        if (0x17 < (byte)(*pbVar3 - 9)) break;
      } while ((int)((0x800013U >> (uint)(byte)(*pbVar3 - 9)) << 0x1f) < 0);
    }
    if (*pbVar3 == 0) {
      return 0;
    }
  }
  pbVar3 = param_1;
  puVar5 = param_2;
  local_24 = param_4;
  uVar2 = xmlStringCurrentChar(0,param_1,&local_24,pbVar4,param_1,param_2,param_3);
  if (param_2 == (undefined1 *)0x0) {
    if ((int)uVar2 < 0x100) {
LAB_00040d1c:
      if ((0x19 < (uVar2 & 0xffffffdf) - 0x41) &&
         ((((0x16 < uVar2 - 0xc0 && (0x1e < uVar2 - 0xd8)) && ((int)uVar2 < 0xf8)) &&
          ((uVar2 != 0x5f && (uVar2 != 0x3a)))))) {
        return 1;
      }
      goto LAB_00040d3a;
    }
  }
  else {
    while ((int)uVar2 < 0x100) {
      if ((0x17 < uVar2 - 9) || ((~(0x800013U >> (uVar2 - 9 & 0xff)) & 1) != 0)) goto LAB_00040d1c;
      param_1 = param_1 + local_24;
      uVar2 = xmlStringCurrentChar(0,param_1,&local_24,local_24,pbVar3,puVar5,param_3);
    }
  }
  puVar5 = xmlIsBaseCharGroup;
  iVar1 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
  if (((iVar1 == 0) && (0x51a5 < uVar2 - 0x4e00)) && ((uVar2 != 0x3007 && (8 < uVar2 - 0x3021)))) {
    return 1;
  }
LAB_00040d3a:
  param_1 = param_1 + local_24;
  uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
  do {
    if ((int)uVar2 < 0x100) {
      if (((((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (0x16 < uVar2 - 0xc0)) &&
           ((0x1e < uVar2 - 0xd8 && (((int)uVar2 < 0xf8 && (10 < uVar2 - 0x30)))))) &&
          (1 < uVar2 - 0x2d)) && ((uVar2 != 0x5f && (uVar2 != 0xb7)))) {
        if (param_2 != (undefined1 *)0x0) {
          while ((uVar2 - 9 < 0x18 && ((~(0x800013U >> (uVar2 - 9 & 0xff)) & 1) == 0))) {
            param_1 = param_1 + local_24;
            uVar2 = xmlStringCurrentChar(0,param_1,&local_24);
            if (0xff < (int)uVar2) {
              return 1;
            }
          }
        }
LAB_00040e96:
        return (uint)(uVar2 != 0);
      }
    }
    else {
      puVar5 = xmlIsBaseCharGroup;
      iVar1 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
      if ((((iVar1 == 0) && (0x51a5 < uVar2 - 0x4e00)) && (uVar2 != 0x3007)) && (8 < uVar2 - 0x3021)
         ) {
        puVar5 = xmlIsDigitGroup;
        iVar1 = xmlCharInRange(uVar2,xmlIsDigitGroup);
        if (iVar1 == 0) {
          puVar5 = xmlIsCombiningGroup;
          iVar1 = xmlCharInRange(uVar2,xmlIsCombiningGroup);
          if (iVar1 == 0) {
            puVar5 = xmlIsExtenderGroup;
            iVar1 = xmlCharInRange(uVar2,xmlIsExtenderGroup);
            if (iVar1 == 0) {
              if (param_2 != (undefined1 *)0x0) {
                return 1;
              }
              goto LAB_00040e96;
            }
          }
        }
      }
    }
    param_1 = param_1 + local_24;
    uVar2 = xmlStringCurrentChar(0,param_1,&local_24,local_24,pbVar3,puVar5);
  } while( true );
}
