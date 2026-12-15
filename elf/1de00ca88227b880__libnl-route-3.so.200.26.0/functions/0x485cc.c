// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、nl_addr_get_len、__errno_location、fprintf、nl_addr_get_binary_addr，使用字符串 "DBG<2>%20s:%-4u %s: Warning: calloc failed fo…"，并访问全局量 LAB_000486f8，根据条件分支处理。
// 名称：FUN_000485cc
// 地址：0x485cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000485cc(void *param_1,uint *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  FILE *param0;
  int iVar3;
  byte *__ptr;
  void *__src;
  size_t __n;
  int *piVar4;
  char *param9;
  uint extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t __size;
  int iVar7;
  int param8;
  undefined1 auStack_5c [56];

  iVar7 = *(int *)((int)param_1 + 0x38);
  if (iVar7 == 0) {
    __ptr = calloc(1,10);
    if (__ptr == (byte *)0x0) {
      __size = 10;
      goto LAB_000486f8;
    }
    __size = 10;
    bVar1 = *(byte *)((int)param_1 + 0x28);
    uVar5 = *(undefined4 *)((int)param_1 + 0x40);
    __ptr[1] = *(byte *)((int)param_1 + 0x2b);
    uVar6 = *(undefined4 *)((int)param_1 + 0x48);
    *__ptr = bVar1;
    *(undefined4 *)(__ptr + 2) = uVar5;
    *(undefined4 *)(__ptr + 6) = uVar6;
  }
  else {
    iVar3 = nl_addr_get_len(iVar7);
    __size = iVar3 + 10;
    __ptr = calloc(1,__size);
    if (__ptr == (byte *)0x0) {
LAB_000486f8:
      if (1 < nl_debug) {
        piVar4 = __errno_location();
        iVar7 = *piVar4;
        fprintf(stderr,"DBG<2>%20s:%-4u %s: Warning: calloc failed for %d bytes...\n",
                "lib/route/route_obj.c",0x14c,"route_keygen",__size);
        *piVar4 = iVar7;
      }
      *param_2 = 0;
      return;
    }
    uVar5 = *(undefined4 *)((int)param_1 + 0x40);
    bVar1 = *(byte *)((int)param_1 + 0x28);
    uVar6 = *(undefined4 *)((int)param_1 + 0x48);
    __ptr[1] = *(byte *)((int)param_1 + 0x2b);
    *(undefined4 *)(__ptr + 2) = uVar5;
    *__ptr = bVar1;
    *(undefined4 *)(__ptr + 6) = uVar6;
    __src = (void *)nl_addr_get_binary_addr(iVar7);
    __n = nl_addr_get_len(iVar7);
    memcpy(__ptr + 10,__src,__n);
  }
  uVar5 = nl_hash(__ptr,__size,0);
  FUN_0005027c(uVar5,param_3);
  *param_2 = extraout_r1;
  if (4 < nl_debug) {
    piVar4 = __errno_location();
    param0 = stderr;
    param8 = *(int *)(__ptr + 2);
    iVar3 = *piVar4;
    bVar1 = __ptr[1];
    bVar2 = *__ptr;
    param9 = (char *)nl_addr2str(iVar7,auStack_5c,0x33);
    fprintf(param0,
            "DBG<5>%20s:%-4u %s: route %p key (fam %d tos %d table %d addr %s) keysz %d hash 0x%x\n"
            ,"lib/route/route_obj.c",0x15a,"route_keygen",param_1,(uint)bVar2,(uint)bVar1,param8,
            param9,__size,*param_2);
    *piVar4 = iVar3;
  }
  free(__ptr);
  return;
}
