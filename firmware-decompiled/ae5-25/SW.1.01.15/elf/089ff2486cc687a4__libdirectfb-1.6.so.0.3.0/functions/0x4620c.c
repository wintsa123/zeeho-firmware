// 功能：实现 dfb_core_memory_permissions_check：检查条件或比较数据并返回判断结果；调用 direct_log_domain_log、s、direct_mutex_lock、direct_mutex_unlock，使用字符串 "dfb_core_memory_permissions_check"，并访问全局量 DAT_000bf5a8，根据条件分支处理。
// 名称：dfb_core_memory_permissions_check
// 地址：0x4620c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_core_memory_permissions_check(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1 + 0x68;
  iVar3 = param_4;
  direct_log_domain_log
            (&DAT_000bf5a8,0xf,"dfb_core_memory_permissions_check","core.c",0x55d,
             "%s( flags 0x%02x, data %p, length %zu )\n","dfb_core_memory_permissions_check",param_2
             ,param_3,param_4);
  direct_mutex_lock(iVar2);
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    do {
      if ((*(uint *)(iVar1 + 0x10) <= param_3) && (param_4 + param_3 <= *(uint *)(iVar1 + 0x14))) {
        if ((param_2 & ~*(uint *)(iVar1 + 0xc)) == 0) {
          direct_log_domain_log
                    (&DAT_000bf5a8,0xf,"dfb_core_memory_permissions_check","core.c",0x567,
                     "  -> found flags 0x%02x, data %p, length %zu\n",*(uint *)(iVar1 + 0xc),
                     *(uint *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x18),iVar3);
          direct_mutex_unlock(iVar2);
          return 0;
        }
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  direct_mutex_unlock(iVar2);
  return 0x192fa3c6;
}
