// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、g_set_error_literal，使用字符串 "element <default> is required in <key>"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000f3d4
// 地址：0xf3d4
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int * FUN_0000f3d4(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  *param_1 = 0;
  if (*(int *)(iVar2 + 0x18) == 0) {
    uVar1 = g_markup_error_quark();
    param_1 = (int *)g_set_error_literal(param_2,uVar1,5,"element <default> is required in <key>");
  }
  return param_1;
}
