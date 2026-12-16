// 功能：判定 HFP AT 参数类型：空返回 100(未提供)，双引号包裹返回 0x73(字符串)，全数字返回 100(数值)，其他非法返回 0x2a。
// 名称：hfp_parameter_type
// 地址：0x6805c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hfp_parameter_type(char *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_2 < 2) {
    if (param_2 == 0) {
      return 100;
    }
    param_2 = 1;
  }
  else if ((*param_1 == '\"') && (param_1[param_2 - 1] == '\"')) {
    return 0x73;
  }
  pbVar2 = (byte *)(param_1 + -1);
  do {
    pbVar1 = pbVar2 + (2 - (int)param_1);
    if (9 < pbVar2[1] - 0x30) {
      return 0x2a;
    }
    pbVar2 = pbVar2 + 1;
  } while ((int)pbVar1 < (int)param_2);
  return 100;
}
