// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005ce70，根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：FUN_0004fc08
// 地址：0x4fc08
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004fc08(int param_1)

{
  if ((param_1 - 1U & 0xffff) < 0x1e) {
    return &DAT_0005ce70 + (param_1 - 1U) * 3;
  }
  return (undefined4 *)0x0;
}
