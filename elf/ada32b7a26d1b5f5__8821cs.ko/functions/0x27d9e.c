// 功能：实现 rtw_sta_media_status_rpt_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "rtw_sta_media_status_rpt_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sta_media_status_rpt_cmd
// 地址：0x27d9e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_sta_media_status_rpt_cmd(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_sta_media_status_rpt_cmd",0xbb2);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"rtw_sta_media_status_rpt_cmd",3000);
    if (puVar3 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"rtw_sta_media_status_rpt_cmd",0xbba);
      uVar1 = 0;
    }
    else {
      puVar4 = (undefined4 *)dbg_rtw_zmalloc(8,1,"rtw_sta_media_status_rpt_cmd",0xbbf);
      if (puVar4 == (undefined4 *)0x0) {
        dbg_rtw_mfree(iVar2,0x28,1,"rtw_sta_media_status_rpt_cmd",0xbc1);
        dbg_rtw_mfree(puVar3,0x10,1,"rtw_sta_media_status_rpt_cmd",0xbc2);
        uVar1 = 0;
      }
      else {
        *puVar4 = param_2;
        *(undefined1 *)(puVar4 + 1) = param_3;
        *puVar3 = 1;
        puVar3[1] = 0;
        puVar3[2] = 8;
        puVar3[3] = puVar4;
        _rtw_init_listhead(iVar2 + 0x20);
        *(undefined2 *)(iVar2 + 4) = 0xc;
        *(undefined4 **)(iVar2 + 8) = puVar3;
        *(undefined4 *)(iVar2 + 0xc) = 0x10;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
      }
    }
  }
  return uVar1;
}
