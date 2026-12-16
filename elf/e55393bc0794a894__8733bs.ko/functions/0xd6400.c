// 功能：实现 phydm_print_rate_2_buff：输出日志或调试信息；调用 phydm_rate_to_num_ss、phydm_rate_2_rate_digit、snprintf，使用字符串 "VHT 1ss"，并访问全局量 LAB_000d64ae，根据条件分支处理。
// 名称：phydm_print_rate_2_buff
// 地址：0xd6400
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_print_rate_2_buff(undefined4 param_1,uint param_2,char *param_3,size_t param_4)

{
  bool bVar1;
  int iVar2;
  int param8;
  char *param9;
  char *param10;
  char *param3;
  char *param5;
  uint uVar3;
  char *param7;
  char *param6;
  char *param4;

  uVar3 = param_2 & 0x7f;
  bVar1 = 0x2b < uVar3;
  iVar2 = phydm_rate_to_num_ss(param_1,uVar3);
  param8 = phydm_rate_2_rate_digit(param_1,uVar3);
  if (iVar2 == 1 && bVar1) {
    param3 = "VHT 1ss ";
LAB_000d64ae:
    if (iVar2 != 4 || !bVar1) {
      param5 = "";
      param4 = "";
      goto LAB_000d6458;
    }
    param5 = "";
    param4 = "";
    param6 = "VHT 4ss ";
  }
  else {
    if (iVar2 == 2 && bVar1) {
      param5 = "";
      param4 = "VHT 2ss ";
      param3 = "";
    }
    else {
      if (iVar2 != 3 || !bVar1) {
        param3 = "";
        goto LAB_000d64ae;
      }
      param5 = "VHT 3ss ";
      param4 = "";
      param3 = "";
    }
LAB_000d6458:
    if (uVar3 < 0xc) {
      if (param_2 >> 7 == 0) {
        param6 = "";
        param9 = " ";
        param7 = "";
        param10 = "M";
      }
      else {
        param6 = "";
        param9 = "-S";
        param7 = "";
        param10 = "M";
      }
      goto LAB_000d64f2;
    }
    param6 = "";
  }
  param9 = " ";
  if (param_2 >> 7 != 0) {
    param9 = "-S";
  }
  param7 = "MCS ";
  param10 = "";
LAB_000d64f2:
  snprintf(param_3,param_4,"( %s%s%s%s%s%d%s%s)",param3,param4,param5,param6,param7,param8,param9,
           param10);
  return;
}
