// 功能：QCA1023 补丁 0x1eefc，若 +0x28 有关联对象则将配置字节写入其下级记录 +0x26，再依次调用原处理和补充处理。
// 名称：FUN_000d2298
// 地址：0xd2298
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1eefc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d2298(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 0x10) + 0x110) + 0x26) =
         *(undefined1 *)(_DAT_0001f108 + 1);
  }
  func_0x00025d64(param_1,param_2);
  FUN_000d7c9a(param_1,param_2);
  return;
}
