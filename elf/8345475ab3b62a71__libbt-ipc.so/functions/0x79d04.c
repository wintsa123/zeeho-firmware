// 功能：DSP 管理器定时重试处理：若尚未启动则用暂存的参数调用 csr8x11_dsp_manager_start 并清空暂存，否则每 100ms 继续重试。
// 名称：FUN_00079d04
// 地址：0x79d04
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00079d04(void)

{
  if (DAT_00179c08 == 0) {
    csr8x11_dsp_manager_start
              (_DAT_00179c38,DAT_00179c3c,_DAT_00179c40 & 0xffff,DAT_00179c42,_DAT_00179c44 & 0xff);
    _DAT_00179c38 = 0;
    DAT_00179c3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    _DAT_00179c40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    _DAT_00179c44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return;
  }
  libMessageSendLater(0x79d05,0,100);
  return;
}
