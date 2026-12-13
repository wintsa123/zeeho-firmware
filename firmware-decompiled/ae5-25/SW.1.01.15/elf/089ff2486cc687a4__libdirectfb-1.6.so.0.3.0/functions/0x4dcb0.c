// 功能：功能未能确认；可见对 direct_messages_once、dfb_gfxcard_batchstretchblit 的调用。
// 名称：dfb_gfxcard_stretchblit
// 地址：0x4dcb0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_stretchblit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (((*direct_config & 0x20) == 0) && (DAT_000bf5e3 != '\0')) {
    direct_messages_once
              ("dfb_gfxcard_stretchblit","gfxcard.c",0xd59,
               "dfb_gfxcard_batchstretchblit() should be used!");
    DAT_000bf5e3 = '\0';
  }
  dfb_gfxcard_batchstretchblit(param_1,param_2,1,param_3);
  return;
}
