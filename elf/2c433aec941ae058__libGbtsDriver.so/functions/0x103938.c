// 功能：QCA6125 补丁 0x3e2b8，查询记录数，非零时取首项并返回跳过首字节的地址，空表返回零。
// 名称：FUN_00103938
// 地址：0x103938
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3e2b8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00103938(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (*(code *)*_DAT_0003e338)();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (*(code *)*_DAT_0003e33c)(param_1,0);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
