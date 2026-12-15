// 功能：实现 xmlParseCharEncoding：解析输入并执行相应处理流程；调用 xmlGetEncodingAlias、__ctype_toupper_loc、strcmp，使用字符串 "EUC-JP"，根据条件分支处理，包含循环遍历。
// 名称：xmlParseCharEncoding
// 地址：0x31304
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseCharEncoding(int param_1)

{
  __int32_t _Var1;
  short sVar2;
  int iVar3;
  __int32_t **pp_Var4;
  char *pcVar5;
  undefined4 uVar6;
  byte *pbVar7;
  __int32_t *p_Var8;
  char cStack_205;
  int local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  int local_1f8;

  if (param_1 == 0) {
    return 0;
  }
  iVar3 = xmlGetEncodingAlias();
  if (iVar3 != 0) {
    param_1 = iVar3;
  }
  pp_Var4 = __ctype_toupper_loc();
  pbVar7 = (byte *)(param_1 + -1);
  iVar3 = 0;
  p_Var8 = *pp_Var4;
  pcVar5 = &cStack_205;
  do {
    pbVar7 = pbVar7 + 1;
    _Var1 = p_Var8[*pbVar7];
    pcVar5 = pcVar5 + 1;
    *pcVar5 = (char)_Var1;
    if ((char)_Var1 == '\0') break;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 499);
  *(char *)((int)&local_204 + iVar3) = '\0';
  if ((char)local_204 == '\0') {
    uVar6 = 0;
  }
  else {
    sVar2 = (short)local_200;
    if (((local_204 == 0x2d465455) && ((short)local_200 == 0x38)) ||
       ((local_204 == 0x38465455 && ((char)local_200 == '\0')))) {
      return 1;
    }
    if ((((local_204 == 0x2d465455) && (sVar2 == 0x3631)) && (local_200._2_1_ == '\0')) ||
       ((local_204 == 0x31465455 && (sVar2 == 0x36)))) {
      uVar6 = 2;
    }
    else if (((local_204 == 0x2d4f5349) &&
             (((local_200 == 0x34363031 && (local_1fc == 0x43552d36)) && (local_1f8 == 0x322d53))))
            || (((local_204 == 0x2d534355 && (sVar2 == 0x32)) ||
                ((local_204 == 0x32534355 && ((char)local_200 == '\0')))))) {
      uVar6 = 9;
    }
    else if ((((((local_204 == 0x2d4f5349) && (local_200 == 0x34363031)) &&
               (local_1fc == 0x43552d36)) && (local_1f8 == 0x342d53)) ||
             ((local_204 == 0x2d534355 && (sVar2 == 0x34)))) ||
            ((local_204 == 0x34534355 && ((char)local_200 == '\0')))) {
      uVar6 = 4;
    }
    else if ((((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
             (((short)local_1fc == 0x312d && (local_1fc._2_1_ == '\0')))) ||
            ((((local_204 == 0x2d4f5349 && (local_200 == 0x4954414c)) && (local_1fc == 0x312d4e)) ||
             (((local_204 == 0x204f5349 && (local_200 == 0x4954414c)) && (local_1fc == 0x31204e)))))
            ) {
      uVar6 = 10;
    }
    else if (((((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
              (((short)local_1fc == 0x322d && (local_1fc._2_1_ == '\0')))) ||
             (((local_204 == 0x2d4f5349 && (local_200 == 0x4954414c)) && (local_1fc == 0x322d4e))))
            || (((local_204 == 0x204f5349 && (local_200 == 0x4954414c)) && (local_1fc == 0x32204e)))
            ) {
      uVar6 = 0xb;
    }
    else if (((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
            (((short)local_1fc == 0x332d && (local_1fc._2_1_ == '\0')))) {
      uVar6 = 0xc;
    }
    else if ((((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
             ((short)local_1fc == 0x342d)) && (local_1fc._2_1_ == '\0')) {
      uVar6 = 0xd;
    }
    else if (((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
            (((short)local_1fc == 0x352d && (local_1fc._2_1_ == '\0')))) {
      uVar6 = 0xe;
    }
    else if (((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
            (((short)local_1fc == 0x362d && (local_1fc._2_1_ == '\0')))) {
      uVar6 = 0xf;
    }
    else if ((((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
             ((short)local_1fc == 0x372d)) && (local_1fc._2_1_ == '\0')) {
      uVar6 = 0x10;
    }
    else if (((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
            (((short)local_1fc == 0x382d && (local_1fc._2_1_ == '\0')))) {
      uVar6 = 0x11;
    }
    else if ((((local_204 == 0x2d4f5349) && (local_200 == 0x39353838)) &&
             ((short)local_1fc == 0x392d)) && (local_1fc._2_1_ == '\0')) {
      uVar6 = 0x12;
    }
    else if (((local_204 == 0x2d4f5349) && (local_200 == 0x32323032)) && (local_1fc == 0x504a2d)) {
      uVar6 = 0x13;
    }
    else if (((local_204 == 0x46494853) && (local_200 == 0x494a5f54)) && ((short)local_1fc == 0x53))
    {
      uVar6 = 0x14;
    }
    else {
      iVar3 = strcmp((char *)&local_204,"EUC-JP");
      if (iVar3 == 0) {
        uVar6 = 0x15;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
