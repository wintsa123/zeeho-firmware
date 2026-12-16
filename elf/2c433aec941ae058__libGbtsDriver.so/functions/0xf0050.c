// 功能：QCA6125 补丁 0x2a9d0，将输入编号拆成每八项一组的组号和逆序位号，编号 22 与 23 分别指定组 3 的位 1 和位 0。
// 名称：FUN_000f0050
// 地址：0xf0050
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a9d0 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000f0050(uint param_1,char *param_2,char *param_3)

{
  uint uVar1;
  char cVar2;

  cVar2 = '\0';
  for (uVar1 = param_1; 7 < uVar1; uVar1 = uVar1 - 8 & 0xff) {
    cVar2 = cVar2 + '\x01';
  }
  *param_3 = '\a' - (char)uVar1;
  *param_2 = cVar2;
  if (param_1 == 0x16) {
    *param_3 = '\x01';
    *param_2 = '\x03';
    return;
  }
  if (param_1 == 0x17) {
    *param_3 = '\0';
    *param_2 = '\x03';
  }
  return;
}
