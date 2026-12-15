// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、xmlCharInRange、xmlStrndup、xmlDictLookup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bddf4
// 地址：0xbddf4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000bddf4(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  int local_2c [2];

  pcVar1 = (char *)*param_1;
  while( true ) {
    uVar4 = (uint)(byte)(*pcVar1 - 9);
    uVar5 = ~(0x800013U >> uVar4) & 1;
    if (0x17 < uVar4) {
      uVar5 = 1;
    }
    if (uVar5 != 0) break;
    do {
    } while (*pcVar1 == '\0');
    *param_1 = pcVar1 + 1;
    pcVar1 = pcVar1 + 1;
  }
  uVar4 = xmlStringCurrentChar(0,pcVar1,local_2c);
  if ((int)uVar4 < 0x100) {
    if ((((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
        ((int)uVar4 < 0xf8 && 0x1e < uVar4 - 0xd8)) && (uVar4 != 0x5f && uVar4 != 0x3a)) {
      return 0;
    }
  }
  else {
    iVar2 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
    if (iVar2 == 0) {
      bVar7 = 0x3006 < uVar4;
      if (uVar4 != 0x3007) {
        bVar7 = 0x51a4 < uVar4 - 0x4e00;
      }
      if ((bVar7 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021)) {
        return 0;
      }
    }
  }
  pcVar6 = pcVar1;
  do {
    if ((int)uVar4 < 0x100) {
      if (((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
         ((0x1e < uVar4 - 0xd8 && (int)uVar4 < 0xf8 && (9 < uVar4 - 0x30)))) {
        bVar7 = 0x5e < uVar4;
        if (uVar4 != 0x5f) {
          bVar7 = uVar4 != 0x2d;
        }
        if ((bVar7 && (uVar4 != 0x5f && uVar4 != 0x2e)) && (uVar4 != 0xb7)) {
          iVar2 = *param_2;
          goto joined_r0x000bdf26;
        }
      }
    }
    else {
      iVar2 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
      if (iVar2 == 0) {
        bVar7 = 0x3006 < uVar4;
        if (uVar4 != 0x3007) {
          bVar7 = 0x51a4 < uVar4 - 0x4e00;
        }
        if ((((bVar7 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021)) &&
            (iVar2 = xmlCharInRange(uVar4,xmlIsDigitGroup), iVar2 == 0)) &&
           ((iVar2 = xmlCharInRange(uVar4,xmlIsCombiningGroup), iVar2 == 0 &&
            (iVar2 = xmlCharInRange(uVar4,xmlIsExtenderGroup), iVar2 == 0)))) {
          iVar2 = *param_2;
joined_r0x000bdf26:
          if (iVar2 == 0) {
            uVar3 = xmlStrndup(pcVar1,(int)pcVar6 - (int)pcVar1);
          }
          else {
            uVar3 = xmlDictLookup(iVar2,pcVar1,(int)pcVar6 - (int)pcVar1);
          }
          *param_1 = pcVar6;
          return uVar3;
        }
      }
    }
    pcVar6 = pcVar6 + local_2c[0];
    uVar4 = xmlStringCurrentChar(0,pcVar6,local_2c);
  } while( true );
}
