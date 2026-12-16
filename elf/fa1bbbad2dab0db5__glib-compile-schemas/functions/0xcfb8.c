// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、g_set_error、FUN_0000c7c8，使用字符串 "<choices> must contain at least one <choice>"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000cfb8
// 地址：0xcfb8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000cfb8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = g_markup_error_quark();
    g_set_error(param_2,uVar1,5,"<choices> must contain at least one <choice>");
  }
  else {
    FUN_0000c7c8(param_1,param_2);
  }
  return;
}
