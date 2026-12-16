// 功能：QCA6125 补丁 0x327d6，以编号 0 和 Thumb 回调 0x324c1 调用 0x14268 槽，返回 1 时映射为零，其他情况返回 12。
// 名称：FUN_000f7e56
// 地址：0xf7e56
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x327d6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f7e56(void)

{
  int iVar1;

  iVar1 = (*(code *)*_DAT_00032ba4)(0,_DAT_00032ba0);
  if (iVar1 == 1) {
    return 0;
  }
  return 0xc;
}
