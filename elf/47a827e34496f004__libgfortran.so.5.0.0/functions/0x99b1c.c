// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00099b1c
// 地址：0x99b1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00099b1c(int *param_1,int *param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;

  switch(param_3) {
  case 0x1c:
  case 0x20:
    iVar1 = *param_2;
    break;
  case 0x1d:
  case 0x23:
    if (0 < *param_2) goto switchD_00099b26_caseD_1f;
    iVar1 = *param_2 + -1;
    break;
  default:
    return 0xffffffff;
  case 0x1f:
switchD_00099b26_caseD_1f:
    goto joined_r0x00099b44;
  }
  param_4 = iVar1 + param_4;
joined_r0x00099b44:
  if ((int)param_4 < 0) {
    if (*(int *)(*param_1 + 0x84) - 0xbU < 2) {
      *(undefined4 *)(*param_1 + 0x84) = 2;
    }
  }
  else if (*(int *)(*param_1 + 0x84) - 0xbU < 2) {
    return param_4;
  }
  param_4 = param_4 + (param_5 + 2) * 2;
  return param_4 & ~((int)param_4 >> 0x1f);
}
