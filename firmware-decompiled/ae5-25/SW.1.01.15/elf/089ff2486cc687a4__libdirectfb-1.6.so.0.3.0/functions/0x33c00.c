// 功能：实现 __DFB_deinit_all：清理、释放相关资源或注销对象；调用 Core_TLS__deinit、DirectResultTypeUnregister。
// 名称：__DFB_deinit_all
// 地址：0x33c00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void processEntry __DFB_deinit_all(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  Core_TLS__deinit();
  DirectResultTypeUnregister(0xbf52c,extraout_r1,extraout_r2,in_r3);
  return;
}
