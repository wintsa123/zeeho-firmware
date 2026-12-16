// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4ac，返回处理结果。
// 名称：FUN_00113058
// 地址：0x113058
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00113058(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0x6e) {
    if ((int)uVar1 < 0x6f) {
      if (uVar1 == 0x42) {
        return (*(uint *)(param_1 + 0x4ac) & 2) << 8 | 0x42;
      }
      return uVar1;
    }
    if ((uVar1 != 0x7a) && (uVar1 != 0xf4)) {
      return uVar1;
    }
  }
  return uVar1 | (*(uint *)(param_1 + 0x4ac) & 8) << 8;
}
