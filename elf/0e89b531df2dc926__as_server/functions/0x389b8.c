// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00041814，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000389b8
// 地址：0x389b8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000389b8(float param_1)

{
  if (param_1 <= 24.0) {
    if (param_1 <= -103.5) {
      return 0;
    }
  }
  else {
    param_1 = 24.0;
  }
  return *(undefined4 *)(&DAT_00041814 + (uint)(0.0 < param_1 + 103.5) * (int)(param_1 + 103.5) * 8)
  ;
}
