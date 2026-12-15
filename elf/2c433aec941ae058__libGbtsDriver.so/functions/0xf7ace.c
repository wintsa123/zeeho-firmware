// 功能：QCA6125 补丁 0x3244e，将配置半字乘 1000，按模式 0 或 1 选择换算参数，结果加 4 并取低字节，其他模式走异常处理。
// 名称：FUN_000f7ace
// 地址：0xf7ace
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3244e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_000f7ace(void)

{
  char cVar1;
  int iVar2;

  iVar2 = (uint)*(ushort *)(_DAT_00032760 + 0x22) * 1000;
  if (*(char *)(_DAT_0003275c + 9) == '\0') {
    cVar1 = func_0x00055404(iVar2,_DAT_00032768);
    return cVar1 + '\x04';
  }
  if (*(char *)(_DAT_0003275c + 9) == '\x01') {
    cVar1 = func_0x00055404(iVar2,_DAT_0003276c);
    return cVar1 + '\x04';
  }
  (*(code *)*_DAT_00032764)(0,0x13f,1,0x85);
  func_0x000553f8();
  return '\0';
}
