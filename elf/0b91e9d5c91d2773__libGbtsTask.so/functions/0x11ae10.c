// 功能：将调用转交给 suspendStream，不传入参数。
// 名称：avAppPauseReqHandler
// 地址：0x11ae10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011ae32) */

void avAppPauseReqHandler(void)

{
  suspendStream();
  return;
}
