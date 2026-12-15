// 功能：QCA6125 补丁 0x225f8，按编号选择上下文对，处理各自的 0x38 和 0x4c 字节区，再将对应表项的十个字清零。
// 名称：FUN_000e7c78
// 地址：0xe7c78
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x225f8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7c78(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar1 = _DAT_0002266c;
    uVar3 = _DAT_00022688;
  }
  else {
    uVar1 = _DAT_00022680;
    uVar3 = _DAT_00022684;
  }
  func_0x00020c80(uVar1,0x38);
  func_0x00020c80(uVar3,0x4c);
  puVar2 = (undefined4 *)(param_1 * 0x28 + _DAT_00022674);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  return;
}
