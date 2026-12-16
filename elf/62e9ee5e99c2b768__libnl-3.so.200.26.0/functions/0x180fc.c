// 功能：实现 nl_cache_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、nl_hash_table_alloc、__errno_location、fprintf，使用字符串 "unknown"，根据条件分支处理，读写参数对象字段。
// 名称：nl_cache_alloc
// 地址：0x180fc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nl_cache_alloc(int param_1)

{
  void *param5;
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char *param6;

  param5 = calloc(1,0x24);
  if (param5 != (void *)0x0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    iVar4 = *(int *)(*(int *)(param_1 + 0x4c) + 0x2c);
    *(void **)param5 = param5;
    *(void **)((int)param5 + 4) = param5;
    *(int *)((int)param5 + 0x20) = param_1;
    *(undefined4 *)((int)param5 + 0x14) = 1;
    *(uint *)((int)param5 + 0x18) = *(uint *)((int)param5 + 0x18) | uVar3;
    if (iVar4 != 0) {
      iVar4 = *(int *)(param_1 + 0xc);
      if (iVar4 == 0) {
        iVar4 = 0x400;
      }
      uVar1 = nl_hash_table_alloc(iVar4);
      *(undefined4 *)((int)param5 + 0x1c) = uVar1;
    }
    if (1 < nl_debug) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      if (*(undefined4 **)((int)param5 + 0x20) == (undefined4 *)0x0) {
        param6 = "unknown";
      }
      else {
        param6 = (char *)**(undefined4 **)((int)param5 + 0x20);
      }
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Allocated cache %p <%s>.\n","lib/cache.c",0xd5,
              "nl_cache_alloc",param5,param6);
      *piVar2 = iVar4;
    }
  }
  return param5;
}
