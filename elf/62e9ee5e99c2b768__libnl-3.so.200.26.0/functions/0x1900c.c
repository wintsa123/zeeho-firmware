// 功能：实现 nl_cache_resync：处理相关业务逻辑；调用 __errno_location、fprintf、nl_cache_mark_all、nl_cache_set_arg1、FUN_00017dbc，使用字符串 "DBG<1>%20s:%-4u %s: Resyncing cache %p <%s>..…"，并访问全局量 LAB_00018ea4_1，根据条件分支处理。
// 名称：nl_cache_resync
// 地址：0x1900c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_resync(int param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  char *param6;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *local_38;
  int **local_34;
  int *local_30;
  code *local_2c;
  undefined4 local_28;
  undefined4 local_24;

  puVar4 = (undefined4 *)param_2[8];
  local_28 = 0;
  local_34 = &local_30;
  local_38 = &LAB_00018ea4_1;
  if (*(int *)(param_1 + 0x1c) == puVar4[2]) {
    local_30 = param_2;
    local_2c = param_3;
    local_24 = param_4;
    if (0 < nl_debug) {
      piVar2 = __errno_location();
      iVar5 = *piVar2;
      fprintf(stderr,"DBG<1>%20s:%-4u %s: Resyncing cache %p <%s>...\n","lib/cache.c",0x3a5,
              "nl_cache_resync",param_2,(char *)*puVar4);
      *piVar2 = iVar5;
    }
    nl_cache_mark_all(param_2);
    puVar4 = *(undefined4 **)(param_2[8] + 0x18);
    do {
      if (((puVar4 != (undefined4 *)0x0) && (puVar4[1] != 0)) && (param_2[6] << 0x1f < 0)) {
        nl_cache_set_arg1(param_2,*puVar4);
      }
      do {
        iVar5 = FUN_00017dbc(param_1,param_2);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = FUN_00017ef4(param_1,param_2,&local_38);
      } while (iVar5 == -0x21);
      if (iVar5 < 0) {
        return iVar5;
      }
    } while (((puVar4 != (undefined4 *)0x0) &&
             (piVar2 = puVar4 + 3, puVar4 = puVar4 + 2, *piVar2 != 0)) && (param_2[6] << 0x1f < 0));
    piVar2 = (undefined4 *)*param_2;
    piVar1 = *(int **)*param_2;
    while (param_2 != piVar2) {
      iVar3 = (int)(piVar2 + -3);
      iVar5 = nl_object_is_marked(iVar3);
      if (iVar5 != 0) {
        nl_object_get(iVar3);
        nl_cache_remove(iVar3);
        if (param_3 != (code *)0x0) {
          (*param_3)(param_2,iVar3,2,param_4);
        }
        nl_object_put(iVar3);
      }
      piVar2 = piVar1;
      piVar1 = (int *)*piVar1;
    }
    if (nl_debug < 1) {
      iVar5 = 0;
    }
    else {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      if ((undefined4 *)param_2[8] == (undefined4 *)0x0) {
        param6 = "unknown";
      }
      else {
        param6 = *(char **)param_2[8];
      }
      fprintf(stderr,"DBG<1>%20s:%-4u %s: Finished resyncing %p <%s>\n","lib/cache.c",0x3ca,
              "nl_cache_resync",param_2,param6);
      iVar5 = 0;
      *piVar2 = iVar3;
    }
  }
  else {
    iVar5 = -0x1a;
  }
  return iVar5;
}
