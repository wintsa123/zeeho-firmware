// 功能：QCA6125 补丁 0x33d7a，调用 0x36efe 复位多项记录并处理 0x57490 位图，再按状态配置 0xc0018000 起的寄存器。
// 名称：FUN_000f93fa
// 地址：0xf93fa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33d7a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f93fa(undefined4 param_1)

{
  uint *puVar1;

  FUN_000fc57e();
  func_0x00055b60(param_1);
  func_0x00055698(_DAT_00033ed4);
  if (*_DAT_00033ed8 == '\x01') {
    (*(code *)*_DAT_00033ee0)(*_DAT_00033edc);
  }
  puVar1 = _DAT_00033ee8;
  if ((*(byte *)(_DAT_00033ee4 + 0x1c) == 0) || ((int)((uint)*_DAT_00033eec << 0x12) < 0)) {
    _DAT_00033ee8[3] = 0x5a;
    puVar1[3] = 0xa5;
    puVar1[3] = 0x96;
    puVar1[3] = 0x69;
    return;
  }
  *_DAT_00033ee8 = (uint)*(byte *)(_DAT_00033ee4 + 0x1c);
  puVar1[1] = 0x19;
  return;
}
