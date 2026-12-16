// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_parse_context_get_element_stack、strcmp、g_markup_collect_attributes、g_string_new、g_markup_error_quark，使用字符串 "gresources"，并访问全局量 DAT_0000e764，根据条件分支处理。
// 名称：FUN_0000b91c
// 地址：0xb91c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000b91c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5
                 ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *__s1;

  iVar1 = g_markup_parse_context_get_element_stack(param_1);
  if (*(int *)(iVar1 + 4) == 0) {
    __s1 = (char *)0x0;
  }
  else {
    __s1 = (char *)**(undefined4 **)(iVar1 + 4);
  }
  if (__s1 == (char *)0x0) {
    iVar1 = strcmp(param_2,"gresources");
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    iVar1 = strcmp(__s1,"gresources");
    if (iVar1 == 0) {
      iVar1 = strcmp(param_2,"gresource");
      if (iVar1 == 0) {
        g_markup_collect_attributes(param_2,param_3,param_4,param_6,0x10002,"prefix",param_5 + 8,0);
        return;
      }
    }
    else {
      iVar1 = strcmp(__s1,"gresource");
      if ((iVar1 == 0) && (iVar1 = strcmp(param_2,"file"), iVar1 == 0)) {
        g_markup_collect_attributes
                  (param_2,param_3,param_4,param_6,0x10002,"alias",param_5 + 0xc,0x10003,
                   "compressed",param_5 + 0x10,0x10002,"preprocess",param_5 + 0x14,0);
        uVar2 = g_string_new(&DAT_0000e764);
        *(undefined4 *)(param_5 + 0x18) = uVar2;
        return;
      }
    }
  }
  if (__s1 == (char *)0x0) {
    uVar2 = g_markup_error_quark();
    uVar3 = gettext("Element <%s> not allowed at toplevel");
    g_set_error(param_6,uVar2,3,uVar3,param_2);
  }
  else {
    uVar2 = g_markup_error_quark();
    uVar3 = gettext("Element <%s> not allowed inside <%s>");
    g_set_error(param_6,uVar2,3,uVar3,param_2,__s1);
  }
  return;
}
