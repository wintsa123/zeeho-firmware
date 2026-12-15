// 功能：QCA6125 补丁 0x51216，按输入位图计算长度，零值返回 1，非零时按各使能位逐项累加固定长度并保留低字节。
// 名称：FUN_00427db4
// 地址：0x427db4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51216 独立重导。正文中的绝对地址按内层镜像解释。
char FUN_00427db4(uint param_1)

{
  char cVar1;

  cVar1 = '\x01';
  if (param_1 != 0) {
    cVar1 = '\x02';
    if ((param_1 & 1) != 0) {
      cVar1 = '\b';
    }
    if ((int)(param_1 << 0x1e) < 0) {
      cVar1 = cVar1 + '\x06';
    }
    if ((int)(param_1 << 0x1d) < 0) {
      cVar1 = cVar1 + '\x01';
    }
    if ((int)(param_1 << 0x1c) < 0) {
      cVar1 = cVar1 + '\x02';
    }
    if ((int)(param_1 << 0x1b) < 0) {
      cVar1 = cVar1 + '\x03';
    }
    if ((int)(param_1 << 0x1a) < 0) {
      cVar1 = cVar1 + '\x12';
    }
    if ((int)(param_1 << 0x19) < 0) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}
