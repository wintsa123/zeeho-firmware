// 功能：实现 chk_bmc_sleepq_cmd：处理相关业务逻辑；调用 _rtw_zmalloc、_rtw_init_listhead、rtw_enqueue_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：chk_bmc_sleepq_cmd
// 地址：0x3a8dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 chk_bmc_sleepq_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    _rtw_init_listhead(iVar2 + 0x20);
    *(undefined2 *)(iVar2 + 4) = 0x11;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2,extraout_r2,0,param_4);
  }
  return uVar1;
}
