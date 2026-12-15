// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000122b4
// 地址：0x122b4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

bool FUN_000122b4(int param_1)

{
  undefined1 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x10) & 0xff;
  if (0x11 < uVar2) {
    if (uVar2 - 0x20 < 2) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
    return (bool)uVar1;
  }
  if ((*(uint *)(param_1 + 0x10) & 0xf0) == 0) {
    return uVar2 - 8 < 2;
  }
  return (bool)2;
}
