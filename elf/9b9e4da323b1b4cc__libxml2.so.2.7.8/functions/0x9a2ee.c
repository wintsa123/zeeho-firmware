// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a2ee
// 地址：0x9a2ee
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009a2ee(byte *param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 == (byte *)0x0) {
switchD_0009a33a_default:
    return iVar1;
  }
  iVar1 = (uint)*param_1 * 0x20;
  if (10 < param_2) {
    iVar1 = iVar1 + (uint)param_1[param_2 + -1];
switchD_0009a33a_caseD_a:
    iVar1 = iVar1 + (uint)param_1[9];
    goto switchD_0009a33a_caseD_9;
  }
  switch(param_2) {
  case 9:
switchD_0009a33a_caseD_9:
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
    return iVar1 + (uint)param_1[1];
  case 10:
    goto switchD_0009a33a_caseD_a;
  default:
    goto switchD_0009a33a_default;
  }
}
