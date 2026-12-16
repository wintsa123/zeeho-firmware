// 功能：QCA6125 补丁 0x37ebe，检查首参数及 +0x10c 的位 4，按需设置 +0x10e 的 0x40 位，清理全局数组后调用原处理。
// 名称：FUN_000fd53e
// 地址：0xfd53e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x37ebe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fd53e(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    (*(code *)*_DAT_0003818c)(0,0x4e,1,0x85);
    func_0x000553f8();
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b)) && (param_1 != 0)) {
    *(byte *)(param_1 + 0x10e) = *(byte *)(param_1 + 0x10e) | 0x40;
  }
  puVar1 = _DAT_00038190;
  *_DAT_00038190 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  func_0x00055c2c(param_1,param_2);
  return;
}
