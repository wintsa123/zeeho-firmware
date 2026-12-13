// 功能：功能未能确认；可见对 dfb_gfxcard_flush 的调用。
// 名称：Flush
// 地址：0x3c27c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::Flush() */

undefined4 __thiscall DirectFB::IGraphicsState_Real::Flush(IGraphicsState_Real *this)

{
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_flush();
    return 0;
  }
  if (*(int *)(this + 8) == DAT_000c0bf8) {
    FUN_0003b6b0();
    DAT_000c0bf8 = 0;
    return 0;
  }
  return 0;
}
