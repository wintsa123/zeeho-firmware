// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00010868
// 地址：0x10868
// 组件：libidirectfbwindows_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010868(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_2 + 0x10))
            (*(undefined4 *)(param_2 + 0x24),*param_1,*(code **)(param_2 + 0x10),param_2,param_4);
  return 0;
}
