// 功能：实现 rtnl_ematch_tree_free：清理、释放相关资源或注销对象；调用 FUN_0002aad4、__errno_location、fprintf、free，使用字符串 "DBG<2>%20s:%-4u %s: Freed ematch tree %p "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_tree_free
// 地址：0x2ad20
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_tree_free(void *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0002aad4((int)param_1 + 4);
  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Freed ematch tree %p\n","lib/route/cls/ematch.c",0x11f,
            "rtnl_ematch_tree_free",param_1);
    *piVar1 = iVar2;
  }
  free(param_1);
  return;
}
