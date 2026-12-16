// 功能：实现 nl_cache_move：复制、移动或整理数据；调用 __errno_location、fprintf、nl_object_get、nl_cache_remove、FUN_00017e4c，使用字符串 "DBG<3>%20s:%-4u %s: Moving object %p from cac…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_cache_move
// 地址：0x1871c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cache_move(void *param_1,void *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(*(int *)((int)param_1 + 0x20) + 0x4c) != *(int *)((int)param_2 + 4)) {
    return 0xffffffe9;
  }
  if (2 < nl_debug) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Moving object %p from cache %p to cache %p\n","lib/cache.c",
            0x211,"nl_cache_move",param_2,*(void **)((int)param_2 + 8),param_1);
    *piVar2 = iVar3;
  }
  nl_object_get(param_2);
  if (*(int *)((int)param_2 + 0xc) != (int)param_2 + 0xc) {
    nl_cache_remove(param_2);
  }
  uVar1 = FUN_00017e4c(param_1,param_2);
  return uVar1;
}
