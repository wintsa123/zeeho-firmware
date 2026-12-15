// 功能：QCA1023 补丁 0x2396c，把固定表地址和两个参数提交给查询槽，查到的编号为 0xff 时返回 0，否则返回 1。
// 名称：FUN_000d6d08
// 地址：0xd6d08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x2396c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d6d08(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*(code *)*_DAT_000239c8)(_DAT_000239c4,param_1,param_2);
  if (iVar1 == 0xff) {
    return 0;
  }
  return 1;
}
