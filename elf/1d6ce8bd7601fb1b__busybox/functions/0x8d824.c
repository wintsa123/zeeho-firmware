// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c6dd1，根据条件分支处理，使用常量 0x20000、0x2fffe，返回处理结果。
// 名称：FUN_0008d824
// 地址：0x8d824
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008d824(uint param_1)

{
  if (param_1 < 0x20000) {
    return (int)(uint)(byte)(&DAT_000c6dd1)
                            [((param_1 & 0xff) >> 3) +
                             (uint)(byte)(&DAT_000c6dd1)[param_1 >> 8] * 0x20] >> (param_1 & 7) & 1;
  }
  return (uint)(param_1 < 0x2fffe);
}
