// 功能：实现 nl_cache_mark_all：处理相关业务逻辑；调用 __errno_location、fprintf、nl_object_mark，使用字符串 "unknown"，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_mark_all
// 地址：0x18f84
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_mark_all(int *param_1)

{
  int *piVar1;
  char *param6;
  int iVar2;

  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    if ((undefined4 *)param_1[8] == (undefined4 *)0x0) {
      param6 = "unknown";
    }
    else {
      param6 = *(char **)param_1[8];
    }
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Marking all objects in cache %p <%s>\n","lib/cache.c",0x49e,
            "nl_cache_mark_all",param_1,param6);
    *piVar1 = iVar2;
  }
  for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    nl_object_mark(piVar1 + -3);
  }
  return;
}
