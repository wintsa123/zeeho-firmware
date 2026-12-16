// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ab2、memcmp，使用字符串 "intent outside defined range"，并访问全局量 LAB_00015550，根据条件分支处理。
// 名称：FUN_00015518
// 地址：0x15518
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00015518(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte *param_5,
            uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = (uint)param_5[1] * 0x10000 + (uint)*param_5 * 0x1000000 + (uint)param_5[3] +
          (uint)param_5[2] * 0x100;
  if (uVar5 != param_4) {
    uVar4 = uVar5;
    goto LAB_00015550;
  }
  uVar4 = (uint)param_5[0x81] * 0x10000 + (uint)param_5[0x80] * 0x1000000 + (uint)param_5[0x83] +
          (uint)param_5[0x82] * 0x100;
  if (((0x1555554a < uVar4) || (uVar5 < uVar4 * 0xc + 0x84)) ||
     (uVar4 = (uint)param_5[0x41] * 0x10000 + (uint)param_5[0x40] * 0x1000000 + (uint)param_5[0x43]
              + (uint)param_5[0x42] * 0x100, 0xfffe < uVar4)) goto LAB_00015550;
  uVar1 = param_2;
  if (3 < uVar4) {
    FUN_00014ab2(param_1,0,param_3,uVar4,"intent outside defined range",param_2);
  }
  uVar4 = (uint)param_5[0x25] * 0x10000 + (uint)param_5[0x24] * 0x1000000 + (uint)param_5[0x27] +
          (uint)param_5[0x26] * 0x100;
  if (uVar4 != 0x61637370) goto LAB_00015550;
  iVar2 = memcmp(param_5 + 0x44,&DAT_00028014,0xc);
  if (iVar2 != 0) {
    FUN_00014ab2(param_1,0,param_3,0,"PCS illuminant is not D50",uVar1);
  }
  uVar4 = (uint)param_5[0x11] * 0x10000 + (uint)param_5[0x10] * 0x1000000 + (uint)param_5[0x13] +
          (uint)param_5[0x12] * 0x100;
  if (uVar4 == 0x47524159) {
    if ((param_6 & 2) != 0) goto LAB_00015550;
  }
  else if ((uVar4 != 0x52474220) || ((param_6 & 2) == 0)) goto LAB_00015550;
  uVar4 = (uint)param_5[0xd] * 0x10000 + (uint)param_5[0xc] * 0x1000000 + (uint)param_5[0xf] +
          (uint)param_5[0xe] * 0x100;
  if (uVar4 != 0x6d6e7472) {
    if (uVar4 < 0x6d6e7473) {
      if ((uVar4 == 0x61627374) || (uVar4 == 0x6c696e6b)) goto LAB_00015550;
LAB_000156a6:
      pcVar3 = "unrecognized ICC profile class";
    }
    else {
      if (uVar4 != 0x6e6d636c) {
        if ((0x6e6d636b < uVar4) &&
           (((uVar4 == 0x73636e72 || (uVar4 == 0x73706163)) || (uVar4 == 0x70727472))))
        goto LAB_000156da;
        goto LAB_000156a6;
      }
      pcVar3 = "unexpected NamedColor ICC profile class";
    }
    FUN_00014ab2(param_1,0,param_3,uVar4,pcVar3,uVar1);
  }
LAB_000156da:
  uVar4 = (uint)param_5[0x15] * 0x10000 + (uint)param_5[0x14] * 0x1000000 + (uint)param_5[0x17] +
          (uint)param_5[0x16] * 0x100;
  if ((uVar4 == 0x4c616220) || (uVar4 == 0x58595a20)) {
    return 1;
  }
LAB_00015550:
  uVar1 = FUN_00014ab2(param_1,param_2,param_3,uVar4);
  return uVar1;
}
