// 功能：__allocated_ptr 析构：若保存的指针非空则调用 FUN_003f71aa 归还分配。
// 名称：FUN_003f7066
// 地址：0x3f7066
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_003f7066(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_003f71aa(*param_1,param_1[1],1);
  }
  return param_1;
}
