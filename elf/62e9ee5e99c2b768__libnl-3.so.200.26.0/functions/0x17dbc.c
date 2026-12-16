// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: Requesting update from ke…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017dbc
// 地址：0x17dbc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017dbc(int param_1,void *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar4 = *(undefined4 **)((int)param_2 + 0x20);
  if (*(int *)(param_1 + 0x1c) == puVar4[2]) {
    UNRECOVERED_JUMPTABLE = (code *)puVar4[7];
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (1 < nl_debug) {
        piVar1 = __errno_location();
        iVar5 = *piVar1;
        fprintf(stderr,"DBG<2>%20s:%-4u %s: Requesting update from kernel for cache %p <%s>\n",
                "lib/cache.c",0x28e,"nl_cache_request_full_dump",param_2,(char *)*puVar4);
        iVar3 = *(int *)((int)param_2 + 0x20);
        *piVar1 = iVar5;
        UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x1c);
      }
                    /* WARNING: Could not recover jumptable at 0x00017e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)(param_2,param_1);
      return uVar2;
    }
    uVar2 = 0xfffffff6;
  }
  else {
    uVar2 = 0xffffffe6;
  }
  return uVar2;
}
