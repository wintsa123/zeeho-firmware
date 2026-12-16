// 功能：实现 poll_init：初始化、分配或创建对象并建立所需关联；调用 bw_debug，使用字符串 "poll_init: state %d, timeout %d ms,timeout=%d"，并访问全局量 DAT_0004935c。
// 名称：poll_init
// 地址：0x27880
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void poll_init(undefined4 param_1,undefined4 param_2)

{
  DAT_0004935c = 0;
  DAT_00049364 = param_2;
  poll_idle_timeout = param_1;
  bw_debug(stdout,"poll_init: state %d, timeout %d ms,timeout=%d",0,param_2,param_2);
  return;
}
