// 功能：实现 rtw_clearstakey_cmd：处理相关业务逻辑；调用 printk、rtw_camid_search、clear_cam_entry、rtw_camid_free、dbg_rtw_zmalloc，使用字符串 "%s%sRTW: ERROR %s sta == NULL "，根据条件分支处理，包含循环遍历。
// 名称：rtw_clearstakey_cmd
// 地址：0x115bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_clearstakey_cmd(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar1 = 1;
    }
    else {
      printk("%s%sRTW: ERROR %s sta == NULL\n",&_LC0,&_LC0,"rtw_clearstakey_cmd");
      uVar1 = 1;
    }
  }
  else if (param_3 == 0) {
    while (uVar2 = rtw_camid_search(param_1,param_2 + 0x21,0xffffffff), -1 < (int)uVar2) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: clear key for addr:%02x:%02x:%02x:%02x:%02x:%02x, camid:%d\n",&_LC0,&_LC0,
               *(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),
               *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),
               *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26),uVar2);
      }
      clear_cam_entry(param_1,uVar2 & 0xff);
      rtw_camid_free(param_1,uVar2 & 0xff);
    }
    uVar1 = 1;
  }
  else {
    iVar3 = dbg_rtw_zmalloc(0x28,1,"rtw_clearstakey_cmd",0x606);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      iVar4 = dbg_rtw_zmalloc(0x29,1,"rtw_clearstakey_cmd",0x60c);
      if (iVar4 == 0) {
        dbg_rtw_mfree(iVar3,0x28,1,"rtw_clearstakey_cmd",0x60e);
        uVar1 = 0;
      }
      else {
        iVar5 = dbg_rtw_zmalloc(8,1,"rtw_clearstakey_cmd",0x613);
        if (iVar5 == 0) {
          dbg_rtw_mfree(iVar3,0x28,1,"rtw_clearstakey_cmd",0x615);
          dbg_rtw_mfree(iVar4,0x29,1,"rtw_clearstakey_cmd",0x616);
          uVar1 = 0;
        }
        else {
          _rtw_init_listhead(iVar3 + 0x20);
          *(undefined2 *)(iVar3 + 4) = 7;
          *(int *)(iVar3 + 8) = iVar4;
          *(undefined4 *)(iVar3 + 0xc) = 0x29;
          *(int *)(iVar3 + 0x10) = iVar5;
          *(undefined4 *)(iVar3 + 0x14) = 8;
          _rtw_memcpy(iVar4,param_2 + 0x21,6);
          *(undefined1 *)(iVar4 + 6) = 0;
          uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
        }
      }
    }
  }
  return uVar1;
}
