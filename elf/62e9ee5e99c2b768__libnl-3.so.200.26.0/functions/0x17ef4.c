// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nl_cb_clone、nl_cb_set、nl_recvmsgs，使用字符串 "unknown"，并访问全局量 LAB_0001887c_1，根据条件分支处理。
// 名称：FUN_00017ef4
// 地址：0x17ef4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00017ef4(int param_1,void *param_2,undefined4 param_3)

{
  FILE *param0;
  int *piVar1;
  int param7;
  char *param8;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_28;
  undefined4 local_24;

  puVar5 = *(undefined4 **)((int)param_2 + 0x20);
  local_28 = puVar5;
  local_24 = param_3;
  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    if (puVar5 == (undefined4 *)0x0) {
      pcVar2 = "unknown";
    }
    else {
      pcVar2 = (char *)*puVar5;
    }
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Picking up answer for cache %p <%s>\n","lib/cache.c",0x2b7,
            "__cache_pickup",param_2,pcVar2);
    *piVar1 = iVar3;
  }
  iVar3 = nl_cb_clone(*(undefined4 *)(param_1 + 0x2c));
  if (iVar3 == 0) {
    param7 = -5;
  }
  else {
    nl_cb_set(iVar3,0,3,&LAB_0001887c_1,&local_28);
    param7 = nl_recvmsgs(param_1,iVar3);
    if ((param7 < 0) && (1 < nl_debug)) {
      piVar1 = __errno_location();
      param0 = stderr;
      iVar4 = *piVar1;
      if (*(undefined4 **)((int)param_2 + 0x20) == (undefined4 *)0x0) {
        pcVar2 = "unknown";
      }
      else {
        pcVar2 = (char *)**(undefined4 **)((int)param_2 + 0x20);
      }
      param8 = (char *)nl_geterror(param7);
      fprintf(param0,
              "DBG<2>%20s:%-4u %s: While picking up for %p <%s>, recvmsgs() returned %d: %s\n",
              "lib/cache.c",0x2c2,"__cache_pickup",param_2,pcVar2,param7,param8);
      *piVar1 = iVar4;
    }
    nl_cb_put(iVar3);
  }
  return param7;
}
