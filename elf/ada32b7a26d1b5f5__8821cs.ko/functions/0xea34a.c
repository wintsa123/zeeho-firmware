// 功能：实现 halrf_iqk_xym_show：处理相关业务逻辑；调用 printk，使用字符串 "PATH A RXK1-XYM"，按多分支选择处理路径，包含循环遍历。
// 名称：halrf_iqk_xym_show
// 地址：0xea34a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_xym_show(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_40;
  char *local_3c;
  char *local_38;

  uVar6 = (uint)*(byte *)(param_1 + 100);
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  else if (uVar6 != 2) {
    uVar6 = 4;
  }
  if (**(char **)(param_1 + 200) == '\0') {
    local_40 = 4;
  }
  else if (**(char **)(param_1 + 200) == '\x01') {
    local_40 = 6;
  }
  else {
    local_40 = 10;
  }
  iVar2 = param_1 + 0x3c2c;
  uVar5 = 0;
  local_3c = "PATH A RXK1-XYM ";
  local_38 = "PATH B RXK1-XYM";
  do {
    uVar4 = uVar5 & 0xff;
    switch(param_2) {
    case 0:
      pcVar3 = "PATH A RX-XYM ";
      if (uVar4 != 0) {
        pcVar3 = "PATH B RX-XYM";
      }
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]%-20s %-2d: 0x%x\n",&_LC10,&_LC10,pcVar3,iVar1,
                 *(undefined4 *)(uVar5 * 0x28 + param_1 + 0x3b2c + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != local_40);
      break;
    case 1:
      pcVar3 = "PATH A TX-XYM ";
      if (uVar4 != 0) {
        pcVar3 = "PATH B TX-XYM";
      }
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]%-20s %-2d: 0x%x\n",&_LC10,&_LC10,pcVar3,iVar1,
                 *(undefined4 *)(uVar5 * 0x28 + param_1 + 0x3b7c + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (local_40 != iVar1);
      break;
    case 2:
      if (uVar4 == 0) {
        pcVar3 = "PATH A GS1-XYM ";
      }
      else {
        pcVar3 = "PATH B GS1-XYM";
      }
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]%-20s %-2d: 0x%x\n",&_LC10,&_LC10,pcVar3,iVar1,
                 *(undefined4 *)(iVar2 + -0x60 + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 6);
      break;
    case 3:
      if (uVar4 == 0) {
        pcVar3 = "PATH A GS2-XYM ";
      }
      else {
        pcVar3 = "PATH B GS2-XYM";
      }
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]%-20s %-2d: 0x%x\n",&_LC10,&_LC10,pcVar3,iVar1,
                 *(undefined4 *)(iVar2 + -0x30 + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 6);
      break;
    case 4:
      pcVar3 = local_3c;
      if (uVar4 != 0) {
        pcVar3 = local_38;
      }
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]%-20s %-2d: 0x%x\n",&_LC10,&_LC10,pcVar3,iVar1,
                 *(undefined4 *)(iVar2 + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 6);
    }
    uVar5 = uVar5 + 1;
    iVar2 = iVar2 + 0x18;
  } while ((uVar5 & 0xff) < uVar6);
  return;
}
