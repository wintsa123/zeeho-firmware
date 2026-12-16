// 功能：实现 phydm_avg_phy_val_nss：处理相关业务逻辑；调用 odm_memory_set、printk、__aeabi_uidiv，使用字符串 "[L-OFDM]"，根据条件分支处理，包含循环遍历。
// 名称：phydm_avg_phy_val_nss
// 地址：0xc85fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_avg_phy_val_nss(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *local_3c;
  undefined4 *local_38;
  char *local_34;
  undefined1 local_29 [5];

  iVar10 = param_2;
  odm_memory_set(param_1,local_29,0,1);
  if (param_2 == 0) {
    piVar5 = (int *)(param_1 + 0x26c4);
    puVar6 = (undefined1 *)(param_1 + 0x2742);
    puVar7 = (undefined1 *)(param_1 + 0x2744);
    iVar8 = param_1 + 0x26c0;
    iVar9 = param_1 + 0x26cc;
    local_3c = (undefined1 *)(param_1 + 0x2743);
    local_38 = (undefined4 *)(param_1 + 0x26c8);
    iVar2 = *(int *)(param_1 + 0x26c4);
    local_34 = "[L-OFDM]";
  }
  else {
    if (param_2 != 1) {
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] [warning] %s\n",&_LC0,&_LC0,"phydm_avg_phy_val_nss");
      return;
    }
    piVar5 = (int *)(param_1 + 0x2700);
    puVar6 = (undefined1 *)(param_1 + 0x2745);
    puVar7 = (undefined1 *)(param_1 + 0x2747);
    iVar8 = param_1 + 0x2704;
    iVar9 = param_1 + 0x270c;
    local_3c = (undefined1 *)(param_1 + 0x2746);
    local_38 = (undefined4 *)(param_1 + 0x2708);
    iVar2 = *piVar5;
    local_34 = "[1-SS]";
  }
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      bVar4 = 0;
      do {
        uVar3 = (uint)bVar4;
        uVar1 = __aeabi_uidiv(*(undefined4 *)(iVar8 + uVar3 * 4),*piVar5);
        puVar6[uVar3] = uVar1;
        uVar1 = __aeabi_uidiv(*(undefined4 *)(iVar9 + uVar3 * 4),*piVar5);
        puVar7[uVar3] = uVar1;
        bVar4 = bVar4 + 1;
      } while (bVar4 < *(byte *)(param_1 + 0x90));
    }
    local_29[0] = __aeabi_uidiv(*local_38,*piVar5);
    *local_3c = local_29[0];
  }
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] * %-8s Cnt= ((%.3d)) RSSI:{%.2d} SNR:{%.2d} EVM:{-%.2d}\n",&_LC0,&_LC0,
           local_34,*piVar5,*puVar6,*puVar7,local_29[0],iVar10);
  }
  return;
}
