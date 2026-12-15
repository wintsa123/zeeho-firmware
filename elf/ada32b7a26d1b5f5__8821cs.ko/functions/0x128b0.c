// 功能：实现 rtw_roch_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、_rtw_memcpy、rtw_roch_wk_cmd，使用字符串 "rtw_alloc_roch_parm"，根据条件分支处理。
// 名称：rtw_roch_cmd
// 地址：0x128b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_roch_cmd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined1 param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)dbg_rtw_zmalloc(0x48,1,"rtw_alloc_roch_parm",0xe77);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    *puVar1 = param_3;
    puVar1[1] = param_4;
    puVar1[2] = param_5;
    if (param_8 != 0) {
      _rtw_memcpy(puVar1 + 3,param_6,0x34);
      puVar1[0x10] = param_7;
      puVar1[0x11] = param_8;
    }
    uVar2 = rtw_roch_wk_cmd(param_1,0,puVar1,param_9);
  }
  return uVar2;
}
