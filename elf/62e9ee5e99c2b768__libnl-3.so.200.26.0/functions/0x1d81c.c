// 功能：实现 nl_object_free：清理、释放相关资源或注销对象；调用 FUN_0001d6c4、__errno_location、fprintf、nl_cache_remove、free，使用字符串 "DBG<1>%20s:%-4u %s: Warning: Freeing object i…"，根据条件分支处理。
// 名称：nl_object_free
// 地址：0x1d81c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_free(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = param_1[1];
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  if ((0 < *param_1) && (0 < nl_debug)) {
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    fprintf(stderr,"DBG<1>%20s:%-4u %s: Warning: Freeing object in use...\n","lib/object.c",0xb5,
            "nl_object_free");
    *piVar1 = iVar4;
  }
  if (param_1[2] != 0) {
    nl_cache_remove(param_1);
  }
  pcVar2 = *(code **)(iVar3 + 0x10);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1);
  }
  if (3 < nl_debug) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    fprintf(stderr,"DBG<4>%20s:%-4u %s: Freed object %p\n","lib/object.c",0xbd,"nl_object_free",
            param_1);
    *piVar1 = iVar3;
  }
  free(param_1);
  return;
}
