// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_string_insert_c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000b83c
// 地址：0xb83c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

int * FUN_0000b83c(int *param_1,undefined1 param_2)

{
  int iVar1;

  if (param_1[1] + 1U < (uint)param_1[2]) {
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    *(undefined1 *)(*param_1 + iVar1) = param_2;
    *(undefined1 *)(*param_1 + param_1[1]) = 0;
  }
  else {
    g_string_insert_c(param_1,0xffffffff,param_2);
  }
  return param_1;
}
