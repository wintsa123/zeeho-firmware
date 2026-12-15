// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fclose，操作全局量 PTR_FUN_000af870、PTR_LAB_000af8ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007186c
// 地址：0x7186c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007186c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000af870;
  param_1[1] = &PTR_LAB_000af8ac;
  if (((FILE *)param_1[3] != (FILE *)0x0) && (*(char *)(param_1 + 4) != '\0')) {
    fclose((FILE *)param_1[3]);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  return param_1;
}
