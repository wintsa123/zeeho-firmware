// 功能：实现 svcerr_progvers：处理相关业务逻辑；对传入参数执行基本运算并返回结果。
// 名称：svcerr_progvers
// 地址：0x41e25d98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svcerr_progvers(SVCXPRT *__xprt,rpcvers_t __low_vers,rpcvers_t __high_vers)

{
  rpc_msg rStack_40;

  rStack_40.ru.RM_cmb.cb_prog = (__xprt->xp_verf).oa_flavor;
  rStack_40.ru.RM_cmb.cb_vers = (u_long)(__xprt->xp_verf).oa_base;
  rStack_40.ru.RM_cmb.cb_proc = (__xprt->xp_verf).oa_length;
  rStack_40.rm_direction = REPLY;
  rStack_40.ru.RM_cmb.cb_rpcvers = 0;
  rStack_40.ru.RM_cmb.cb_cred.oa_flavor = 2;
  rStack_40.ru.RM_cmb.cb_cred.oa_base = (caddr_t)__low_vers;
  rStack_40.ru.RM_cmb.cb_cred.oa_length = __high_vers;
  (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_40);
  return;
}
