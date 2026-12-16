// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000b5a22，按多分支选择处理路径，读写参数对象字段，使用常量 0x6cc。
// 名称：FUN_000b5a10
// 地址：0xb5a10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b5a10(byte *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_2 == 0) {
    param_5 = param_5 + 0x6cc;
    if (param_4 < 0xb) goto switchD_000b5a40_default;
LAB_000b5a22:
    iVar1 = param_4 - (param_2 + 2);
    if (iVar1 < 0) {
      iVar1 = param_4 + -0xb;
    }
    param_4 = 10;
    if (9 < param_2) {
      param_2 = 10;
    }
    param_5 = param_5 + (uint)param_3[iVar1];
  }
  else {
    param_5 = (short)(ushort)*param_1 * 0x1e + param_5;
    if (10 < param_4) goto LAB_000b5a22;
  }
  switch(param_2) {
  case 10:
    param_5 = param_5 + (uint)param_1[9];
  case 9:
    param_5 = param_5 + (uint)param_1[8];
  case 8:
    param_5 = param_5 + (uint)param_1[7];
  case 7:
    param_5 = param_5 + (uint)param_1[6];
  case 6:
    param_5 = param_5 + (uint)param_1[5];
  case 5:
    param_5 = param_5 + (uint)param_1[4];
  case 4:
    param_5 = param_5 + (uint)param_1[3];
  case 3:
    param_5 = param_5 + (uint)param_1[2];
  case 2:
    param_5 = param_5 + (uint)param_1[1];
  case 1:
    param_5 = param_5 + (uint)*param_1;
  }
switchD_000b5a40_default:
  if (0 < param_4 - param_2) {
    param_5 = param_5 + 0x3a;
    switch(param_4 - param_2) {
    case 10:
      param_5 = param_5 + (uint)param_3[8];
    case 9:
      param_5 = param_5 + (uint)param_3[7];
    case 8:
      param_5 = param_5 + (uint)param_3[6];
    case 7:
      param_5 = param_5 + (uint)param_3[5];
    case 6:
      param_5 = param_5 + (uint)param_3[4];
    case 5:
      param_5 = param_5 + (uint)param_3[3];
    case 4:
      param_5 = param_5 + (uint)param_3[2];
    case 3:
      param_5 = param_5 + (uint)param_3[1];
    case 2:
      param_5 = param_5 + (uint)*param_3;
    }
  }
  return param_5;
}
