// 功能：实现 validate_recv_frame：检查条件或比较数据并返回判断结果；调用 rtw_hal_get_def_var、printk、validate_recv_ctrl_frame、validate_recv_data_frame、validate_recv_mgnt_frame，使用字符串 "%s%sRTW: ############################# "，并访问全局量 LAB_0004bda6，根据条件分支处理。
// 名称：validate_recv_frame
// 地址：0x4bce4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int validate_recv_frame(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort uVar6;
  char local_29 [5];

  puVar4 = *(ushort **)(param_2 + 0xb0);
  if ((*puVar4 & 3) != 0) {
    return 0;
  }
  uVar1 = *puVar4;
  uVar6 = uVar1 & 0xc;
  *(byte *)(param_2 + 0x22) = (byte)(uVar1 >> 8) & 3;
  *(byte *)(param_2 + 0x2a) = (byte)puVar4[0xb] & 0xf;
  *(ushort *)(param_2 + 0x28) = puVar4[0xb] >> 4;
  *(char *)(param_2 + 0x26) = (char)((*puVar4 & 0x1fff) >> 0xc);
  *(char *)(param_2 + 0x2b) = (char)((*puVar4 & 0x7ff) >> 10);
  *(char *)(param_2 + 0x27) = (char)((*puVar4 & 0x3fff) >> 0xd);
  *(char *)(param_2 + 0x2d) = (char)((*puVar4 & 0x7fff) >> 0xe);
  *(byte *)(param_2 + 0x2c) = (byte)(*puVar4 >> 0xf);
  local_29[0] = '\0';
  rtw_hal_get_def_var(param_1,8,local_29);
  if (local_29[0] == '\x01') {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: #############################\n",&_LC0,&_LC0);
    }
    puVar5 = puVar4 + 0x20;
    do {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X:\n",&_LC0,&_LC0,(byte)*puVar4,
               *(byte *)((int)puVar4 + 1),(byte)puVar4[1],*(byte *)((int)puVar4 + 3),(byte)puVar4[2]
               ,*(byte *)((int)puVar4 + 5),(byte)puVar4[3],*(byte *)((int)puVar4 + 7));
      }
      puVar4 = puVar4 + 4;
    } while (puVar4 != puVar5);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: #############################\n",&_LC0,&_LC0);
    }
  }
  else {
    if (local_29[0] == '\x02' && (uVar1 & 0xc) == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: #############################\n",&_LC0,&_LC0);
      }
      puVar5 = puVar4 + 0x20;
      do {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X:\n",&_LC0,&_LC0,(byte)*puVar4,
                 *(byte *)((int)puVar4 + 1),(byte)puVar4[1],*(byte *)((int)puVar4 + 3),
                 (byte)puVar4[2],*(byte *)((int)puVar4 + 5),(byte)puVar4[3],
                 *(byte *)((int)puVar4 + 7));
        }
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar5);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: #############################\n",&_LC0,&_LC0);
      }
      goto LAB_0004bda6;
    }
    if (uVar6 == 8 && local_29[0] == '\x03') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: #############################\n",&_LC0,&_LC0);
      }
      puVar5 = puVar4 + 0x20;
      do {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X:\n",&_LC0,&_LC0,(byte)*puVar4,
                 *(byte *)((int)puVar4 + 1),(byte)puVar4[1],*(byte *)((int)puVar4 + 3),
                 (byte)puVar4[2],*(byte *)((int)puVar4 + 5),(byte)puVar4[3],
                 *(byte *)((int)puVar4 + 7));
        }
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar5);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: #############################\n",&_LC0,&_LC0);
      }
      goto LAB_0004bf34;
    }
  }
  if (uVar6 == 4) {
    validate_recv_ctrl_frame(param_1,param_2);
    return 0;
  }
  if (uVar6 == 8) {
LAB_0004bf34:
    *(byte *)(param_2 + 0x24) = (byte)uVar1 >> 7;
    iVar2 = validate_recv_data_frame(param_1,param_2);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(param_1 + 0x1220);
      *(uint *)(param_1 + 0x1220) = uVar3 + 1;
      *(uint *)(param_1 + 0x1224) = *(int *)(param_1 + 0x1224) + (uint)(0xfffffffe < uVar3);
      return 0;
    }
    return iVar2;
  }
  if ((uVar1 & 0xc) != 0) {
    return 0;
  }
LAB_0004bda6:
  validate_recv_mgnt_frame(param_1,param_2);
  return 0;
}
