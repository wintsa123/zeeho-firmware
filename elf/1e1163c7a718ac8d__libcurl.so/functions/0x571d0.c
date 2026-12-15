// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d40、DAT_00076d7c，包含循环遍历。
// 名称：FUN_000571d0
// 地址：0x571d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000571d0(undefined4 *param_1)

{
  for (; (param_1 != (undefined4 *)0x0 &&
         ((undefined *)*param_1 != &DAT_00076d40 && (undefined *)*param_1 != &DAT_00076d7c));
      param_1 = (undefined4 *)param_1[1]) {
  }
  return;
}
