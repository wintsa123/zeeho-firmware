// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009a378，按多分支选择处理路径，读写参数对象字段，使用常量 0x6cc。
// 名称：FUN_0009a362
// 地址：0x9a362
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009a362(byte *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = 0x6cc;
    if (param_4 < 0xb) goto switchD_0009a390_default;
LAB_0009a378:
    iVar2 = param_2 + 2;
    if (9 < param_2) {
      param_2 = 10;
    }
    iVar1 = iVar1 + (uint)param_3[param_4 - iVar2];
    param_4 = 10;
  }
  else {
    iVar1 = (uint)*param_1 * 0x1e;
    if (10 < param_4) goto LAB_0009a378;
  }
  switch(param_2) {
  case 10:
    iVar1 = iVar1 + (uint)param_1[9];
  case 9:
    iVar1 = iVar1 + (uint)param_1[8];
  case 8:
    iVar1 = iVar1 + (uint)param_1[7];
  case 7:
    iVar1 = iVar1 + (uint)param_1[6];
  case 6:
    iVar1 = iVar1 + (uint)param_1[5];
  case 5:
    iVar1 = iVar1 + (uint)param_1[4];
  case 4:
    iVar1 = iVar1 + (uint)param_1[3];
  case 3:
    iVar1 = iVar1 + (uint)param_1[2];
  case 2:
    iVar1 = iVar1 + (uint)param_1[1];
  case 1:
    iVar1 = iVar1 + (uint)*param_1;
  }
switchD_0009a390_default:
  if (0 < param_4 - param_2) {
    iVar1 = iVar1 + 0x3a;
    switch(param_4 - param_2) {
    case 10:
      iVar1 = iVar1 + (uint)param_3[8];
    case 9:
      iVar1 = iVar1 + (uint)param_3[7];
    case 8:
      iVar1 = iVar1 + (uint)param_3[6];
    case 7:
      iVar1 = iVar1 + (uint)param_3[5];
    case 6:
      iVar1 = iVar1 + (uint)param_3[4];
    case 5:
      iVar1 = iVar1 + (uint)param_3[3];
    case 4:
      iVar1 = iVar1 + (uint)param_3[2];
    case 3:
      iVar1 = iVar1 + (uint)param_3[1];
    case 2:
      iVar1 = iVar1 + (uint)*param_3;
    }
  }
  return iVar1;
}
