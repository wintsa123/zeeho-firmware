// 功能：设置 txq_params_cmd。
// 名称：set_txq_params_cmd
// 地址：0x14c0e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 set_txq_params_cmd(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_1c [2];

  local_1c[0] = param_2;
  iVar2 = dbg_rtw_zmalloc(0x28,1,"set_txq_params_cmd",0x16cf);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"set_txq_params_cmd",0x16d5);
    if (puVar3 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"set_txq_params_cmd",0x16d7);
      uVar1 = 0;
    }
    else {
      iVar4 = dbg_rtw_zmalloc(4,1,"set_txq_params_cmd",0x16dd);
      if (iVar4 == 0) {
        dbg_rtw_mfree(iVar2,0x28,1,"set_txq_params_cmd",0x16df);
        dbg_rtw_mfree(puVar3,0x10,1,"set_txq_params_cmd",0x16e0);
        uVar1 = 0;
      }
      else {
        *puVar3 = 0x21;
        puVar3[1] = param_3;
        puVar3[2] = 4;
        puVar3[3] = iVar4;
        _rtw_memcpy(iVar4,local_1c);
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
