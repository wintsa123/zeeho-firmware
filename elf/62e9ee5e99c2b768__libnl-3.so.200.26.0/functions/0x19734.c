// 功能：实现 nl_cache_mngr_add_cache：设置、写入或发送数据；调用 realloc、memset、__errno_location、fprintf、nl_socket_add_membership，使用字符串 "DBG<1>%20s:%-4u %s: Increased capacity of cac…"，并访问全局量 LAB_000197a4，根据条件分支处理。
// 名称：nl_cache_mngr_add_cache
// 地址：0x19734
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngr_add_cache(int *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int *piVar2;
  char *param6;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)((int)param_2 + 0x20);
  if (iVar6 == 0) {
    iVar7 = -7;
  }
  else if (*(int *)(iVar6 + 8) == *param_1) {
    iVar7 = *(int *)(iVar6 + 0x18);
    if (iVar7 == 0) {
      iVar7 = -10;
    }
    else {
      iVar5 = param_1[2];
      pvVar1 = (void *)param_1[5];
      if (iVar5 < 1) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        do {
          iVar3 = iVar4 * 0x10;
          iVar4 = iVar4 + 1;
          iVar3 = *(int *)((int)pvVar1 + iVar3);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0x20) == iVar6)) {
            return -6;
          }
        } while (iVar4 != iVar5);
        iVar4 = 0;
        do {
          if (*(int *)((int)pvVar1 + iVar4 * 0x10) == 0) goto LAB_000197a4;
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar5);
      }
      iVar5 = iVar5 + 8;
      pvVar1 = realloc(pvVar1,iVar5 * 0x10);
      if (pvVar1 == (void *)0x0) {
        iVar7 = -5;
      }
      else {
        memset((void *)((int)pvVar1 + param_1[2] * 0x10),0,0x80);
        param_1[2] = iVar5;
        param_1[5] = (int)pvVar1;
        if (nl_debug < 1) {
          iVar7 = *(int *)(iVar6 + 0x18);
        }
        else {
          piVar2 = __errno_location();
          iVar3 = *piVar2;
          fprintf(stderr,"DBG<1>%20s:%-4u %s: Increased capacity of cache manager %p to %d\n",
                  "lib/cache_mngr.c",0x14d,"nl_cache_mngr_add_cache",param_1,iVar5);
          iVar7 = *(int *)(iVar6 + 0x18);
          *piVar2 = iVar3;
        }
LAB_000197a4:
        while (*(int *)(iVar7 + 4) != 0) {
          iVar7 = iVar7 + 8;
          iVar5 = nl_socket_add_membership(param_1[3]);
          if (iVar5 < 0) {
            return iVar5;
          }
        }
        iVar7 = nl_cache_refill(param_1[4],param_2);
        if (iVar7 < 0) {
          iVar5 = *(int *)(*(int *)(iVar6 + 0x18) + 4);
          iVar6 = *(int *)(iVar6 + 0x18);
          while (iVar5 != 0) {
            nl_socket_drop_membership(param_1[3]);
            iVar5 = *(int *)(iVar6 + 0xc);
            iVar6 = iVar6 + 8;
          }
        }
        else {
          iVar6 = param_1[1];
          iVar7 = param_1[5] + iVar4 * 0x10;
          *(void **)(param_1[5] + iVar4 * 0x10) = param_2;
          *(undefined4 *)(iVar7 + 0xc) = param_4;
          *(undefined4 *)(iVar7 + 4) = param_3;
          if (iVar6 << 0x1f < 0) {
            nl_cache_mngt_provide(param_2);
          }
          if (nl_debug < 1) {
            iVar7 = 0;
          }
          else {
            piVar2 = __errno_location();
            iVar6 = *piVar2;
            if (*(undefined4 **)((int)param_2 + 0x20) == (undefined4 *)0x0) {
              param6 = "unknown";
            }
            else {
              param6 = (char *)**(undefined4 **)((int)param_2 + 0x20);
            }
            iVar7 = 0;
            fprintf(stderr,"DBG<1>%20s:%-4u %s: Added cache %p <%s> to cache manager %p\n",
                    "lib/cache_mngr.c",0x162,"nl_cache_mngr_add_cache",param_2,param6,param_1);
            *piVar2 = iVar6;
          }
        }
      }
    }
  }
  else {
    iVar7 = -0x1a;
  }
  return iVar7;
}
