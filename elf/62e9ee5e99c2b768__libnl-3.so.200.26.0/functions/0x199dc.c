// 功能：实现 nl_cache_mngr_data_ready：处理相关业务逻辑；调用 __errno_location、nl_socket_get_fd、fprintf、nl_cb_clone、nl_cb_set，使用字符串 "DBG<2>%20s:%-4u %s: Cache manager %p, reading…"，并访问全局量 LAB_00019aaa，根据条件分支处理。
// 名称：nl_cache_mngr_data_ready
// 地址：0x199dc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_cache_mngr_data_ready(void *param_1)

{
  FILE *param0;
  int *piVar1;
  int iVar2;
  uint param6;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  if (1 < nl_debug) {
    piVar1 = __errno_location();
    param0 = stderr;
    iVar4 = *piVar1;
    iVar2 = nl_socket_get_fd(*(undefined4 *)((int)param_1 + 0xc));
    fprintf(param0,"DBG<2>%20s:%-4u %s: Cache manager %p, reading new data from fd %d\n",
            "lib/cache_mngr.c",0x21b,"nl_cache_mngr_data_ready",param_1,iVar2);
    *piVar1 = iVar4;
  }
  iVar2 = nl_cb_clone(*(undefined4 *)(*(int *)((int)param_1 + 0xc) + 0x2c));
  if (iVar2 == 0) {
    param6 = 0xfffffffb;
  }
  else {
    nl_cb_set(iVar2,0,3,0x194c5,param_1);
    uVar5 = 0;
    while (param6 = nl_recvmsgs_report(*(undefined4 *)((int)param_1 + 0xc),iVar2), 0 < (int)param6)
    {
      while (uVar5 = uVar5 + param6, 1 < nl_debug) {
        piVar1 = __errno_location();
        iVar4 = *piVar1;
        fprintf(stderr,"DBG<2>%20s:%-4u %s: Cache manager %p, recvmsgs read %d messages\n",
                "lib/cache_mngr.c",0x225,"nl_cache_mngr_data_ready",param_1,param6);
        uVar3 = *(undefined4 *)((int)param_1 + 0xc);
        *piVar1 = iVar4;
        param6 = nl_recvmsgs_report(uVar3,iVar2);
        if ((int)param6 < 1) goto LAB_00019aaa;
      }
    }
LAB_00019aaa:
    nl_cb_put(iVar2);
    if (((uint)(param6 != 0xfffffffc) & param6 >> 0x1f) == 0) {
      param6 = uVar5;
    }
  }
  return param6;
}
