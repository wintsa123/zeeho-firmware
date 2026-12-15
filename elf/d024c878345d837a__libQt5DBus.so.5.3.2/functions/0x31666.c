// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffdf，返回处理结果。
// 名称：FUN_00031666
// 地址：0x31666
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00031666(ushort param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if ((((uVar1 & 0xffffffdf) - 0x41 < 0x1a) || (uVar1 - 0x30 < 10)) || (uVar1 == 0x5f)) {
    return true;
  }
  return uVar1 == 0x2d;
}
