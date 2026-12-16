// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008ee8、g_printerr、g_resource_unref，使用字符串 "Don\'t know how to handle %s "，根据条件分支处理。
// 名称：FUN_0000923c
// 地址：0x923c
// 组件：gresource
// 反编译器：Ghidra 12.2

void FUN_0000923c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00008ee8(param_1);
  if (iVar1 == 0) {
    g_printerr("Don\'t know how to handle %s\n",param_1);
    g_printerr("gresource is built without elf support\n");
  }
  else {
    g_resource_unref(iVar1);
  }
  return;
}
