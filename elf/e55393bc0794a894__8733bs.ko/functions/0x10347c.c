// 功能：实现 _iqk_txk_by_path_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg、NCTL、odm_get_bb_reg、ODM_delay_ms，使用字符串 "%s%sRTW: [RF] [IQK]S%d TXIQK! "，并访问全局量 LAB_00103540，根据条件分支处理。
// 名称：_iqk_txk_by_path_8733b
// 地址：0x10347c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_txk_by_path_8733b(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]S%d TXIQK!\n",&_LC7,&_LC7,param_2);
  }
  odm_set_bb_reg(param_1,0x1b10,0xff,0);
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1bcc,0x3f,9);
    odm_set_bb_reg(param_1,0x1b2c,0xffffffff,0x240024);
    odm_set_bb_reg(param_1,0x1b00,0x1fff,0x218);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]START : NB TXIQK NCTL(one shot) pathA!\n",&_LC7,&_LC7);
    }
  }
  else if (param_2 == 1) {
    odm_set_bb_reg(param_1,0x1bcc,0x3f,9);
    odm_set_bb_reg(param_1,0x1b2c,0xffffffff,0x240024);
    odm_set_bb_reg(param_1,0x1b00,0x1fff,0x228);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]START : NB TXIQK NCTL(one shot) pathB!\n",&_LC7,&_LC7);
    }
  }
  iVar2 = odm_get_bb_reg(param_1,0x2d9c,0xff);
  if (iVar2 != 0) {
    if ((*(uint *)(param_1 + 0x27c8) & 2) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [RF] [IQK]Jump : NB TXIQK NCTL not ready!\n",&_LC7,&_LC7);
    return;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]START : NB TXIQK NCTL(one shot)!\n",&_LC7,&_LC7);
  }
  odm_set_bb_reg(param_1,0x1b00,1);
  cVar1 = '\0';
  do {
    cVar1 = cVar1 + '\x01';
    ODM_delay_ms(1);
    iVar2 = odm_get_bb_reg(param_1,0x2d9c,0xff);
    if (iVar2 == 0x55) {
      if (((*(uint *)(param_1 + 0x27c8) & 2) == 0) || (rtw_drv_log_level < 4)) goto LAB_00103540;
      printk("%s%sRTW: [RF] [IQK]NCTL FRxK done, delaytime = %d ms!\n",&_LC7,&_LC7,cVar1);
      break;
    }
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar3 = odm_get_bb_reg(param_1,0x2d9c,0xff);
      printk("%s%sRTW: [RF] [IQK]2d9c[7:0] = 0x%x!\n",&_LC7,&_LC7,uVar3);
    }
  } while (cVar1 != '\n');
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]END : NB TXIQK NCTL!\n",&_LC7,&_LC7);
  }
LAB_00103540:
  cVar1 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
  if (((*(uint *)(param_1 + 0x27c8) & 2) == 0) || (rtw_drv_log_level < 4)) {
LAB_0010356c:
    if (cVar1 == '\0') {
LAB_001037a8:
      uVar3 = odm_get_bb_reg(param_1,0x1b38,0x7ff00000);
      iVar2 = param_1 + 0x59e0;
      *(undefined4 *)(iVar2 + param_2 * 8 + 0x3bc) = uVar3;
      uVar3 = odm_get_bb_reg(param_1,0x1b38,0x7ff00);
      *(undefined4 *)(iVar2 + param_2 * 8 + 0x3c0) = uVar3;
      *(undefined1 *)(iVar2 + (param_2 + 0x24) * 2) = 1;
      goto LAB_00103582;
    }
  }
  else {
    uVar3 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
    printk("%s%sRTW: [RF] [IQK]RXIQK 1b08[26]= 0x%x!\n",&_LC7,&_LC7,uVar3);
    if (((*(uint *)(param_1 + 0x27c8) & 2) == 0) || (rtw_drv_log_level < 4)) goto LAB_0010356c;
    if (cVar1 == '\0') {
      printk("%s%sRTW: [RF] [IQK]TXIQK PathA %s!\n",&_LC7,&_LC7,"success");
      if ((*(uint *)(param_1 + 0x27c8) & 2) != 0) goto LAB_001038bc;
      goto LAB_001037a8;
    }
    printk("%s%sRTW: [RF] [IQK]TXIQK PathA %s!\n",&_LC7,&_LC7,&_LC58);
    if ((*(uint *)(param_1 + 0x27c8) & 2) != 0) {
LAB_001038bc:
      if (3 < rtw_drv_log_level) {
        uVar3 = odm_get_bb_reg(param_1,0x1b38,0xffffffff);
        printk("%s%sRTW: [RF] [IQK]BBreg_1b38= 0x%x\n",&_LC7,&_LC7,uVar3);
      }
      goto LAB_0010356c;
    }
  }
  *(undefined1 *)(param_1 + 0x59e0 + (param_2 + 0x24) * 2) = 0;
LAB_00103582:
  if (((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [IQK]txxy[%d][0]= 0x%x\n",&_LC7,&_LC7,param_2,
              *(undefined4 *)(param_1 + param_2 * 8 + 0x5d9c)),
      (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]txxy[%d][1]= 0x%x\n",&_LC7,&_LC7,param_2,
           *(undefined4 *)(param_1 + param_2 * 8 + 0x5da0));
  }
  return;
}
