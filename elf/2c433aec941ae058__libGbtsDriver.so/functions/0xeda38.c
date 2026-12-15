// 功能：QCA6125 补丁 0x283b8，根据输入 +2、+3 和指定模板地址处理特例，将其中一类模板替换成 0x56b6a 后调用原校验。
// 名称：FUN_000eda38
// 地址：0xeda38
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x283b8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000eda38(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_2 == _DAT_000285f4) && (*(char *)(param_1 + 3) == '\x15')) &&
     (*(char *)(param_1 + 2) == '\t')) {
    return 1;
  }
  if (param_2 == _DAT_000285f8) {
    param_2 = _DAT_000285fc;
  }
  uVar1 = func_0x00055650(param_1,param_2);
  return uVar1;
}
