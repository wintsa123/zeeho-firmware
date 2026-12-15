// 功能：实现 phydm_print_rate：输出日志或调试信息；调用 phydm_rate_to_num_ss、phydm_rate_2_rate_digit、printk，使用字符串 "VHT 1ss"，并访问全局量 LAB_000d8726，根据条件分支处理。
// 名称：phydm_print_rate
// 地址：0xd86c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_print_rate(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char *pcVar10;
  uint uVar11;

  if ((param_3 & *(uint *)(param_1 + 0x28)) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  uVar11 = param_2 & 0x7f;
  bVar1 = uVar11 < 0x2c;
  iVar2 = phydm_rate_to_num_ss(param_1,uVar11);
  if ((iVar2 != 1) || (bVar1)) {
    if ((iVar2 != 2) || (bVar1)) {
      if ((iVar2 != 3) || (bVar1)) {
        pcVar10 = "";
        goto LAB_000d8726;
      }
      puVar8 = &_LC50;
      puVar9 = &_LC8;
      pcVar10 = "";
    }
    else {
      puVar8 = &_LC8;
      puVar9 = &_LC49;
      pcVar10 = "";
    }
LAB_000d8738:
    uVar3 = phydm_rate_2_rate_digit(param_1,uVar11);
    if (uVar11 < 0xc) {
      if (param_2 >> 7 == 0) {
        pcVar5 = "";
        puVar4 = &_LC51;
        puVar7 = &_LC8;
        puVar6 = &_LC52;
      }
      else {
        pcVar5 = "";
        puVar4 = &_LC54;
        puVar7 = &_LC8;
        puVar6 = &_LC52;
      }
      goto LAB_000d87c6;
    }
    pcVar5 = "";
  }
  else {
    pcVar10 = "VHT 1ss ";
LAB_000d8726:
    if ((iVar2 != 4) || (bVar1)) {
      puVar8 = &_LC8;
      puVar9 = &_LC8;
      goto LAB_000d8738;
    }
    uVar3 = phydm_rate_2_rate_digit(param_1,uVar11);
    puVar8 = &_LC8;
    puVar9 = &_LC8;
    pcVar5 = "VHT 4ss ";
  }
  puVar4 = &_LC51;
  if (param_2 >> 7 != 0) {
    puVar4 = &_LC54;
  }
  puVar7 = &_LC53;
  puVar6 = &_LC8;
LAB_000d87c6:
  printk("%s%sRTW: ( %s%s%s%s%s%d%s%s)\n",&_LC8,&_LC8,pcVar10,puVar9,puVar8,pcVar5,puVar7,uVar3,
         puVar4,puVar6);
  return;
}
