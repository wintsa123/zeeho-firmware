// 功能：实现 ex_halbtc8821c2ant_power_on_setting：处理相关业务逻辑；调用 snprintf、printk、FUN_0010ca70、halbtc8821c2ant_table、FUN_0010b5b0，使用字符串 "[BTCoex], Execute %s !! "，按多分支选择处理路径，包含循环遍历。
// 名称：ex_halbtc8821c2ant_power_on_setting
// 地址：0x110324
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_power_on_setting(int param_1)

{
  char cVar1;
  char *pcVar2;
  ushort uVar3;
  uint uVar4;
  uint param4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], Execute %s !!\n","ex_halbtc8821c2ant_power_on_setting");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  *(undefined1 *)(param_1 + 0x309) = 1;
  *(undefined1 *)(param_1 + 0x36d) = 0;
  uVar3 = (**(code **)(param_1 + 0x37c))(param_1,2);
  (**(code **)(param_1 + 0x380))(param_1,2,uVar3 | 3);
  if (*(char *)(param_1 + 0xd) == '\0') {
    pcVar14 = gl_btc_trace_buf;
    pcVar2 = "[BTCoex], Single Antenna, Antenna at Aux Port\n";
    do {
      pcVar12 = pcVar2;
      pcVar11 = pcVar14;
      uVar10 = *(undefined4 *)(pcVar12 + 4);
      uVar5 = *(undefined4 *)(pcVar12 + 8);
      uVar6 = *(undefined4 *)(pcVar12 + 0xc);
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
      *(undefined4 *)(pcVar11 + 4) = uVar10;
      *(undefined4 *)(pcVar11 + 8) = uVar5;
      *(undefined4 *)(pcVar11 + 0xc) = uVar6;
      pcVar14 = pcVar11 + 0x10;
      pcVar2 = pcVar12 + 0x10;
    } while (pcVar12 + 0x10 != "a at Aux Port\n");
    uVar10 = *(undefined4 *)(pcVar12 + 0x14);
    uVar5 = *(undefined4 *)(pcVar12 + 0x18);
    pcVar14[0] = 'a';
    pcVar14[1] = ' ';
    pcVar14[2] = 'a';
    pcVar14[3] = 't';
    *(undefined4 *)(pcVar11 + 0x14) = uVar10;
    *(undefined4 *)(pcVar11 + 0x18) = uVar5;
    cVar1 = pcVar12[0x1e];
    *(undefined2 *)(pcVar11 + 0x1c) = *(undefined2 *)(pcVar12 + 0x1c);
    pcVar11[0x1e] = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0xc) = 2;
    uVar10 = 7;
  }
  else if (*(char *)(param_1 + 0xd) == '\x01') {
    pcVar14 = "[BTCoex], Single Antenna, Antenna at Main Port\n";
    puVar13 = gl_btc_trace_buf;
    do {
      uVar10 = *(undefined4 *)pcVar14;
      uVar5 = *(undefined4 *)(pcVar14 + 4);
      uVar6 = *(undefined4 *)(pcVar14 + 8);
      uVar8 = *(undefined4 *)(pcVar14 + 0xc);
      pcVar14 = pcVar14 + 0x10;
      *(undefined4 *)puVar13 = uVar10;
      *(undefined4 *)((int)puVar13 + 4) = uVar5;
      *(undefined4 *)((int)puVar13 + 8) = uVar6;
      *(undefined4 *)((int)puVar13 + 0xc) = uVar8;
      puVar13 = (undefined1 *)((int)puVar13 + 0x10);
    } while (pcVar14 != "[BTCoex], (Power On) single_ant_path  = %d, btdm_ant_pos = %d\n");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar10 = 6;
  }
  else {
    uVar10 = 0;
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], (Power On) single_ant_path  = %d, btdm_ant_pos = %d\n",
           (uint)*(byte *)(param_1 + 0xd),(uint)*(byte *)(param_1 + 0xc));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  bVar7 = *(byte *)(param_1 + 0x12) & 0x1f;
  *(byte *)(param_1 + 0x590) = bVar7;
  *(undefined1 *)(param_1 + 0x593) = 0;
  switch(bVar7) {
  case 1:
  case 9:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 1;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 2:
  case 10:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 1;
    *(undefined1 *)(param_1 + 0x598) = 1;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 3:
  case 0xb:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 0;
    break;
  case 4:
  case 0xc:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 1;
    *(undefined1 *)(param_1 + 0x597) = 0;
    break;
  case 5:
  case 0xd:
    *(undefined1 *)(param_1 + 0x591) = 0;
    *(undefined1 *)(param_1 + 0x592) = 2;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 6:
  case 0xe:
    *(undefined1 *)(param_1 + 0x591) = 0;
    *(undefined1 *)(param_1 + 0x592) = 2;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  case 7:
  case 0xf:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 1;
    *(undefined1 *)(param_1 + 0x597) = 1;
    break;
  default:
    *(undefined1 *)(param_1 + 0x591) = 1;
    *(undefined1 *)(param_1 + 0x592) = 0;
    *(undefined1 *)(param_1 + 0x598) = 0;
    *(undefined1 *)(param_1 + 0x597) = 1;
  }
  FUN_0010ca70(param_1,4,1,7);
  halbtc8821c2ant_table(param_1,1,0);
  iVar9 = *(int *)(param_1 + 0x300);
  if (iVar9 == 1) {
    (**(code **)(param_1 + 0x38c))(param_1,0x3e0,uVar10);
  }
  else if (iVar9 == 2) {
    (**(code **)(param_1 + 0x38c))(param_1,0xfe08,uVar10);
  }
  else if (iVar9 == 3) {
    (**(code **)(param_1 + 0x38c))(param_1,0x60,uVar10);
  }
  FUN_0010b5b0(param_1,1);
  if (*(char *)(param_1 + 0x36a) != '\0') {
    uVar4 = FUN_0010bdb4(param_1,0x38);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], LTE coex Reg 0x38 (Power-On) = 0x%x\n",uVar4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    uVar4 = (**(code **)(param_1 + 900))(param_1,0x70);
    param4 = (**(code **)(param_1 + 900))(param_1,0xcb4);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], MACReg 0x70/ BBReg 0xcb4 (Power-On) = 0x%x/ 0x%x\n",
             uVar4,param4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  return;
}
