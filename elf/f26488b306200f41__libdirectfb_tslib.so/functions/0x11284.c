// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ts_open、direct_messages_error、ts_config、ts_close、snprintf，使用字符串 "DirectFB/tslib: Error opening `%s\'! "，并访问全局量 DAT_00024100，根据条件分支处理。
// 名称：FUN_00011284
// 地址：0x11284
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011284(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = ts_open(*(undefined4 *)(&DAT_00024100 + param_2 * 4),0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    if (*direct_config << 0x1c < 0) {
      uVar4 = 0x192fa3aa;
    }
    else {
      direct_messages_error
                ("DirectFB/tslib: Error opening `%s\'!\n",
                 *(undefined4 *)(&DAT_00024100 + param_2 * 4));
      uVar4 = 0x192fa3aa;
    }
  }
  else {
    iVar2 = ts_config();
    if (iVar2 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error
                  ("DirectFB/tslib: Error configuring `%s\'!\n",
                   *(undefined4 *)(&DAT_00024100 + param_2 * 4));
      }
      ts_close(iVar1);
      return 0x192fa3aa;
    }
    snprintf((char *)(param_3 + 7),0x20,"tslib touchscreen %d",param_2);
    param_3[6] = 0;
    *param_3 = 1;
    param_3[5] = 1;
    param_3[1] = 2;
    param_3[2] = 6;
    param_3[0xf] = 0x696c7374;
    *(undefined2 *)(param_3 + 0x10) = 0x62;
    puVar3 = (undefined4 *)direct_calloc(1,0xc);
    if (puVar3 == (undefined4 *)0x0) {
      ts_close(iVar1);
      direct_messages_warn("driver_open_device","tslib.c",0x391,"out of memory");
      uVar4 = 0x192fa3b2;
    }
    else {
      puVar3[2] = iVar1;
      *puVar3 = param_1;
      if (*(char *)(dfb_config + 0x70) == '\0') {
        iVar1 = puVar3[1];
      }
      else {
        iVar1 = direct_thread_create(0xfffffff6,0x12401,puVar3,"tslib Input");
        puVar3[1] = iVar1;
      }
      if (iVar1 == 0) {
        uVar4 = direct_thread_create(0xfffffff6,&LAB_0001154c_1,puVar3,"tslib Input");
        puVar3[1] = uVar4;
      }
      *param_4 = puVar3;
      if (*(char *)(dfb_config + 0x71) != '\0') {
        iVar1 = ts_fd(puVar3[2]);
        iVar2 = ioctl(iVar1,0x80184575,&DAT_00024140);
        if ((iVar2 < 0) || (iVar1 = ioctl(iVar1,0x80184576,&DAT_00024158), iVar1 < 0)) {
LAB_000113c2:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("get_screen_info fail\n");
          }
          DAT_00024150._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          gWidth = 0;
          gHeight = 0;
          DAT_00024150._0_4_ = 0;
          DAT_00024140._0_4_ = 0;
          DAT_00024140._4_4_ = DAT_00024150._4_4_;
          DAT_00024148._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          DAT_00024148._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          DAT_00024158._0_4_ = 0;
          DAT_00024158._4_4_ = DAT_00024150._4_4_;
          DAT_00024160._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          DAT_00024160._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          DAT_00024168._0_4_ = 0;
          DAT_00024168._4_4_ = DAT_00024150._4_4_;
          return 0;
        }
        dfb_layer_at_translated(0);
        iVar1 = dfb_layer_screen();
        if ((iVar1 == 0) || (iVar1 = dfb_screen_get_screen_size(iVar1,&gWidth,&gHeight), iVar1 != 0)
           ) goto LAB_000113c2;
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}
