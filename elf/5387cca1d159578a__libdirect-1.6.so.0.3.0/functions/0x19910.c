// 功能：实现 direct_find_best_memcpy：查询、读取或获取所需数据；调用 strcmp、direct_messages_info、direct_malloc、memcpy、direct_clock_get_time，使用字符串 "Direct/Memcpy: Forced to use %s "，并访问全局量 DAT_00035428，根据条件分支处理。
// 名称：direct_find_best_memcpy
// 地址：0x19910
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_find_best_memcpy(void)

{
  int *piVar1;
  int iVar2;
  void *__dest;
  void *__src;
  char *__s2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  char *__s1;
  undefined *puVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  int local_30;

  piVar1 = direct_config;
  __s1 = (char *)direct_config[3];
  if ((__s1 != (char *)0x0) && (DAT_00035428 != (char *)0x0)) {
    iVar6 = 1;
    __s2 = DAT_00035428;
    puVar8 = &DAT_00035408;
    do {
      iVar2 = strcmp(__s1,__s2);
      if (iVar2 == 0) {
        iVar6 = iVar6 * 0x20;
        if (*(int *)(iVar6 + 0x35420) == 0) {
          direct_memcpy = *(undefined4 *)(&DAT_00035410 + iVar6);
          if (*piVar1 << 0x1e < 0) {
            return;
          }
          direct_messages_info
                    ("Direct/Memcpy: Forced to use %s\n",*(undefined4 *)(&DAT_0003540c + iVar6));
          return;
        }
        break;
      }
      __s2 = *(char **)(puVar8 + 0x40);
      iVar6 = iVar6 + 1;
      puVar8 = puVar8 + 0x20;
    } while (__s2 != (char *)0x0);
  }
  __dest = direct_malloc(0x7d000);
  if (__dest == (void *)0x0) {
    return;
  }
  __src = direct_malloc(0x7d000);
  if (__src != (void *)0x0) {
    puVar8 = &DAT_00035408;
    memcpy(__dest,__src,0x7d000);
    memcpy(__src,__dest,0x7d000);
    if (DAT_00035428 != (char *)0x0) {
      iVar6 = 1;
      local_30 = 0;
      do {
        if (*(int *)(puVar8 + 0x38) == 0) {
          lVar10 = direct_clock_get_time(1);
          pvVar3 = __dest;
          pvVar7 = __src;
          do {
            pvVar4 = (void *)((int)pvVar3 + 0x400);
            (**(code **)(puVar8 + 0x28))(pvVar3,pvVar7);
            pvVar3 = pvVar4;
            pvVar7 = (void *)((int)pvVar7 + 0x400);
          } while (pvVar4 != (void *)((int)__dest + 0x7d000));
          lVar11 = direct_clock_get_time(1);
          lVar11 = lVar11 - lVar10;
          uVar5 = (uint)((ulonglong)lVar11 >> 0x20);
          *(longlong *)(puVar8 + 0x30) = lVar11;
          if (local_30 == 0) {
            local_30 = iVar6;
          }
          else {
            bVar9 = *(uint *)(&DAT_0003541c + local_30 * 0x20) <= uVar5;
            if (uVar5 == *(uint *)(&DAT_0003541c + local_30 * 0x20)) {
              bVar9 = *(uint *)(&DAT_00035418 + local_30 * 0x20) <= (uint)lVar11;
            }
            if (bVar9) {
            }
            else {
              local_30 = iVar6;
            }
          }
        }
        piVar1 = (int *)(puVar8 + 0x40);
        puVar8 = puVar8 + 0x20;
        iVar6 = iVar6 + 1;
      } while (*piVar1 != 0);
      if (local_30 != 0) {
        direct_memcpy = *(undefined4 *)(&DAT_00035410 + local_30 * 0x20);
        if (-1 < *direct_config << 0x1e) {
          direct_messages_info
                    ("Direct/Memcpy: Using %s\n",*(undefined4 *)(&DAT_0003540c + local_30 * 0x20));
        }
      }
    }
    direct_free(__dest);
    __dest = __src;
  }
  direct_free(__dest);
  return;
}
