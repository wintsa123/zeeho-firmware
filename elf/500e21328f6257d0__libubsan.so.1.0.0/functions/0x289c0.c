// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_syminfo，操作全局量 LAB_00028bb0_1、DAT_0002895d，读写参数对象字段，返回处理结果。
// 名称：FUN_000289c0
// 地址：0x289c0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000289c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  __asan_backtrace_syminfo
            (*(undefined4 *)(param_1 + 8),param_2,&LAB_00028bb0_1,&DAT_0002895d,param_3);
  return 1;
}
