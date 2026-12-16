// 功能：实现 nl_cache_refill：处理相关业务逻辑；调用 nl_cache_clear、nl_cache_set_arg1、FUN_00017dbc、__errno_location、fprintf，使用字符串 "unknown"，并访问全局量 LAB_0001890c，根据条件分支处理。
// 名称：nl_cache_refill
// 地址：0x188c8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_cache_refill(int param_1,void *param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *param6;
  uint uVar5;
  uint *puVar6;
  uint *local_30;

  if (*(int *)(param_1 + 0x1c) == *(int *)(*(int *)((int)param_2 + 0x20) + 8)) {
    nl_cache_clear(param_2);
    puVar6 = *(uint **)(*(int *)((int)param_2 + 0x20) + 0x18);
    puVar1 = puVar6;
LAB_0001890c:
    local_30 = puVar1 + 2;
    if (((puVar6 != (uint *)0x0) && (puVar1[1] != 0)) && (*(int *)((int)param_2 + 0x18) << 0x1f < 0)
       ) {
      nl_cache_set_arg1(param_2,*puVar1);
    }
    while (uVar2 = FUN_00017dbc(param_1,param_2), -1 < (int)uVar2) {
      while( true ) {
        if (1 < nl_debug) {
          piVar3 = __errno_location();
          iVar4 = *piVar3;
          if (*(undefined4 **)((int)param_2 + 0x20) == (undefined4 *)0x0) {
            param6 = "unknown";
          }
          else {
            param6 = (char *)**(undefined4 **)((int)param_2 + 0x20);
          }
          uVar2 = 0;
          if (puVar6 != (uint *)0x0) {
            uVar2 = *puVar1;
          }
          fprintf(stderr,
                  "DBG<2>%20s:%-4u %s: Updating cache %p <%s> for family %u, request sent, waiting for reply\n"
                  ,"lib/cache.c",0x425,"nl_cache_refill",param_2,param6,uVar2);
          *piVar3 = iVar4;
        }
        uVar2 = nl_cache_pickup(param_1,param_2);
        if (uVar2 != 0xffffffdf) {
          uVar5 = ~uVar2 >> 0x1f;
          if (puVar6 == (uint *)0x0) {
            uVar5 = 0;
          }
          if (uVar5 == 0) {
            return uVar2;
          }
          puVar6 = puVar6 + 2;
          if (puVar1[3] == 0) {
            return uVar2;
          }
          puVar1 = local_30;
          if (-1 < *(int *)((int)param_2 + 0x18) << 0x1f) {
            return uVar2;
          }
          goto LAB_0001890c;
        }
        if (nl_debug < 2) break;
        piVar3 = __errno_location();
        iVar4 = *piVar3;
        fprintf(stderr,"DBG<2>%20s:%-4u %s: Dump interrupted, restarting!\n","lib/cache.c",0x42a,
                "nl_cache_refill");
        *piVar3 = iVar4;
        uVar2 = FUN_00017dbc(param_1,param_2);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffe6;
  }
  return uVar2;
}
