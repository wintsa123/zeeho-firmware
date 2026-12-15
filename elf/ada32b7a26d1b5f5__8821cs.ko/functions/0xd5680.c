// 功能：实现 phydm_dig_damping_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000d57b4，根据条件分支处理。
// 名称：phydm_dig_damping_chk
// 地址：0xd5680
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_damping_chk(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if (*(char *)(param_1 + 0x13c) == '\0') {
    return;
  }
  bVar3 = *(byte *)(param_1 + 0x3d2c);
  uVar4 = *(uint *)(param_1 + 0x3d6c);
  uVar5 = *(uint *)(param_1 + 0x3d70);
  uVar6 = *(uint *)(param_1 + 0x3d74);
  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    if (*(char *)(param_1 + 0x3d44) != '\0') goto LAB_000d57b4;
LAB_000d5958:
    if ((*(uint *)(param_1 + 0x28) & 1) != 0) goto LAB_000d56ca;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_dig_damping_chk");
      if (*(char *)(param_1 + 0x3d44) != '\0') {
        if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] [Damping Limit!] limit_time=%d, phydm_sys_up_time=%d\n",&_LC0,
                 &_LC0,*(undefined4 *)(param_1 + 0x3d48),*(undefined4 *)(param_1 + 0x8c));
        }
        goto LAB_000d57b4;
      }
      goto LAB_000d5958;
    }
    if (*(char *)(param_1 + 0x3d44) != '\0') {
LAB_000d57b4:
      uVar4 = (uint)*(byte *)(param_1 + 0x141);
      uVar5 = (uint)*(byte *)(param_1 + 0x3d4c);
      if (uVar4 < uVar5) {
        iVar2 = uVar5 - uVar4;
      }
      else {
        iVar2 = uVar4 - uVar5;
      }
      if (((3 < iVar2) || (*(int *)(param_1 + 0x3d48) + 0x3cU < *(uint *)(param_1 + 0x8c))) &&
         ((*(undefined1 *)(param_1 + 0x3d44) = 0, (*(uint *)(param_1 + 0x28) & 1) != 0 &&
          (3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: [PHYDM] rssi_min=%d, limit_rssi=%d\n",&_LC0,&_LC0,uVar4,uVar5);
      }
      return;
    }
LAB_000d56ca:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] fa_th{H, L}= {%d,%d}\n",&_LC0,&_LC0,uVar5,uVar4);
    }
  }
  bVar3 = bVar3 & 0xf;
  if (bVar3 == 5) {
    if (*(byte *)(param_1 + 0x3d2e) < *(byte *)(param_1 + 0x3d2d)) {
      bVar3 = *(byte *)(param_1 + 0x3d2d) - *(byte *)(param_1 + 0x3d2e);
    }
    else {
      bVar3 = 0;
    }
    if (*(byte *)(param_1 + 0x3d30) < *(byte *)(param_1 + 0x3d2f)) {
      bVar1 = *(byte *)(param_1 + 0x3d2f) - *(byte *)(param_1 + 0x3d30);
    }
    else {
      bVar1 = 0;
    }
    if (((uVar4 <= *(uint *)(param_1 + 0x3d34)) || (*(uint *)(param_1 + 0x3d38) <= uVar5)) ||
       (uVar4 <= *(uint *)(param_1 + 0x3d3c))) goto LAB_000d590a;
    if (uVar5 < *(uint *)(param_1 + 0x3d40)) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
  }
  else {
    if (bVar3 != 9) goto LAB_000d590a;
    if (*(byte *)(param_1 + 0x3d2e) < *(byte *)(param_1 + 0x3d2d)) {
      bVar3 = *(byte *)(param_1 + 0x3d2d) - *(byte *)(param_1 + 0x3d2e);
    }
    else {
      bVar3 = 0;
    }
    if (*(byte *)(param_1 + 0x3d2f) < *(byte *)(param_1 + 0x3d30)) {
      bVar1 = *(byte *)(param_1 + 0x3d30) - *(byte *)(param_1 + 0x3d2f);
    }
    else {
      bVar1 = 0;
    }
    if (((uVar4 <= *(uint *)(param_1 + 0x3d34)) || (*(uint *)(param_1 + 0x3d38) <= uVar6)) ||
       (uVar4 <= *(uint *)(param_1 + 0x3d3c))) goto LAB_000d590a;
    bVar7 = *(uint *)(param_1 + 0x3d40) < uVar4;
  }
  if (1 < bVar3) {
    bVar3 = bVar1;
  }
  if ((bool)(bVar7 & 1 < bVar3)) {
    *(undefined1 *)(param_1 + 0x3d44) = 1;
    *(undefined1 *)(param_1 + 0x3d45) = *(undefined1 *)(param_1 + 0x3d2d);
    *(undefined4 *)(param_1 + 0x3d48) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined1 *)(param_1 + 0x3d4c) = *(undefined1 *)(param_1 + 0x141);
    if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] [Start damping_limit!] IGI_dyn_min=0x%x, limit_time=%d, limit_rssi=%d\n"
           ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x3d2d),*(undefined4 *)(param_1 + 0x8c),
           *(undefined1 *)(param_1 + 0x141));
  }
LAB_000d590a:
  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: [PHYDM] damping_limit=%d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x3d44));
  return;
}
