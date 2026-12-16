// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008ee8、g_printerr、FUN_00008f68、g_resource_unref，使用字符串 "Don\'t know how to handle %s "，并访问全局量 DAT_00009bb0，根据条件分支处理。
// 名称：FUN_000092a0
// 地址：0x92a0
// 组件：gresource
// 反编译器：Ghidra 12.2

void FUN_000092a0(undefined4 param_1,undefined4 param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00008ee8(param_1);
  if (iVar1 == 0) {
    g_printerr("Don\'t know how to handle %s\n",param_1);
    g_printerr("gresource is built without elf support\n");
  }
  else {
    if (param_3 == (undefined *)0x0) {
      param_3 = &DAT_00009bb0;
    }
    FUN_00008f68(iVar1,&DAT_00009c44,&DAT_00009bb0,param_3,param_4);
    g_resource_unref(iVar1);
  }
  return;
}
