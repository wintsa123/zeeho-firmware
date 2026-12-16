// 功能：通过过程链接表转发对 svc_getreq_poll 的调用。
// 名称：svc_getreq_poll
// 地址：0x1294c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svc_getreq_poll(pollfd *param_1,int param_2)

{
  svc_getreq_poll(param_1,param_2);
  return;
}
