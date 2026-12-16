// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0003d0fc
// 地址：0x3d0fc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

uint FUN_0003d0fc(uint param_1)

{
  uint uVar1;

  if (param_1 - 0x61 < 0x1a) {
    param_1 = param_1 - 0x20 & 0xff;
  }
  uVar1 = param_1 - 0x30 & 0xff;
  if (9 < uVar1) {
    if (param_1 - 0x41 < 6) {
      return param_1 - 0x37 & 0xff;
    }
    uVar1 = 0;
  }
  return uVar1;
}
