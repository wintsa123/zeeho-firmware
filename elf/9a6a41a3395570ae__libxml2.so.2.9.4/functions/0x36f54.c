// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange，使用字符串 "d writer! "，根据条件分支处理，返回处理结果。
// 名称：FUN_00036f54
// 地址：0x36f54
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_00036f54(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  if ((param_1 & 0x20000) == 0) {
    if (param_2 - 0x20 < 0x1f) {
      if ((int)((0x40008001U >> (param_2 - 0x20 & 0xff)) << 0x1f) < 0) {
        return false;
      }
      if (param_2 - 0x30 < 0xb) {
        return true;
      }
    }
    else {
      if ((param_2 & 0xffffffdf) - 0x41 < 0x1a) {
        return true;
      }
      if (param_2 == 0x5f) {
        return true;
      }
    }
    bVar2 = 0xb6 < param_2;
    if (param_2 != 0xb7) {
      bVar2 = param_2 != 0x2d;
    }
    if ((((bVar2 && (param_2 != 0xb7 && param_2 != 0x2e)) && (0x16 < param_2 - 0xc0)) &&
        (0x1e < param_2 - 0xd8)) &&
       (((0x285 < param_2 - 0xf8 && (0x1c80 < param_2 - 0x37f)) &&
        ((((1 < param_2 - 0x200c && ((1 < param_2 - 0x203f && (0x11f < param_2 - 0x2070)))) &&
          (0x3ef < param_2 - 0x2c00)) &&
         ((((0xa7fe < param_2 - 0x3001 && (0x4cf < param_2 - 0xf900)) && (0x20d < param_2 - 0xfdf0))
          && ("d writer!\n" < (char *)(param_2 - 0x10000))))))))) {
      return false;
    }
  }
  else if ((int)param_2 < 0x100) {
    if ((((0x19 < (param_2 & 0xffffffdf) - 0x41) && (0x16 < param_2 - 0xc0)) &&
        ((0x1e < param_2 - 0xd8 && (int)param_2 < 0xf8 &&
         ((9 < param_2 - 0x30 && (1 < param_2 - 0x2d)))))) && (param_2 != 0x5f && param_2 != 0x3a))
    {
      return param_2 == 0xb7;
    }
  }
  else {
    iVar1 = xmlCharInRange(param_2,xmlIsBaseCharGroup,param_3,0x328,param_4);
    if (iVar1 == 0) {
      bVar2 = 0x3006 < param_2;
      if (param_2 != 0x3007) {
        bVar2 = 0x51a4 < param_2 - 0x4e00;
      }
      if ((((bVar2 && (param_2 != 0x3007 && param_2 - 0x4e00 != 0x51a5)) && (8 < param_2 - 0x3021))
          && (iVar1 = xmlCharInRange(param_2,xmlIsDigitGroup,0x3007,0x2f8,param_4), iVar1 == 0)) &&
         (iVar1 = xmlCharInRange(param_2,xmlIsCombiningGroup), iVar1 == 0)) {
        iVar1 = xmlCharInRange(param_2,xmlIsExtenderGroup);
        return iVar1 != 0;
      }
    }
  }
  return true;
}
