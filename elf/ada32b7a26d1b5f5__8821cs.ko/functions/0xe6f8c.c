// 功能：实现 phydm_cckpd_type2：处理相关业务逻辑；调用 printk、phydm_set_cckpd_lv_type2，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000e703c，根据条件分支处理。
// 名称：phydm_cckpd_type2
// 地址：0xe6f8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cckpd_type2(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;

  bVar1 = *(byte *)(param_1 + 0x3d53);
  bVar2 = *(byte *)(param_1 + 0x141);
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_cckpd_type2");
  }
  if (*(char *)(param_1 + 0x13c) == '\0') {
    if (*(uint *)(param_1 + 0x3d98) < 0x3e9) {
      if (499 < *(uint *)(param_1 + 0x3d98)) goto LAB_000e703c;
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    bVar5 = 0x37 < bVar1;
    bVar4 = bVar1 == 0x38;
    if (0x38 < bVar1) {
      bVar5 = 0x1f < bVar2;
      bVar4 = bVar2 == 0x20;
    }
    if (bVar5 && !bVar4) {
      uVar3 = 4;
    }
    else if (bVar1 < 0x2b || bVar2 < 0x21) {
      if (bVar1 < 0x25) {
        if ((byte)(bVar2 - 0x19) < 6) {
          uVar3 = 2;
        }
        else if (*(uint *)(param_1 + 0x3d98) < 0x3e9) {
          if (499 < *(uint *)(param_1 + 0x3d98)) goto LAB_000e703c;
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 3;
    }
  }
  phydm_set_cckpd_lv_type2(param_1,uVar3);
LAB_000e703c:
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] is_linked=%d, lv=%d, n_rx=%d, cs_ratio=0x%x, pd_th=0x%x\n\n",&_LC0,
           &_LC0,*(undefined1 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x3dac),
           *(undefined1 *)(param_1 + 0x3da1),*(undefined1 *)(param_1 + 0x3db0),
           *(undefined1 *)(param_1 + 0x3d95));
  }
  return;
}
