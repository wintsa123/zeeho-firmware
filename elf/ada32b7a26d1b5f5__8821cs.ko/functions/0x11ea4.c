// 功能：实现 rtw_led_blink_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "rtw_led_blink_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_led_blink_cmd
// 地址：0x11ea4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_led_blink_cmd(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_led_blink_cmd",0x890);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(4,1,"rtw_led_blink_cmd",0x896);
    if (puVar3 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"rtw_led_blink_cmd",0x898);
      uVar1 = 0;
    }
    else {
      *puVar3 = param_2;
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xe;
      *(undefined4 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0xc) = 4;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return uVar1;
}
