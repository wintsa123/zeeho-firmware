// 功能：读取 val_from_dhex。
// 名称：get_val_from_dhex
// 地址：0x9b000
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint get_val_from_dhex(uint param_1,int param_2)

{
  return (param_1 >> (param_2 * 8 & 0xffU) & 0xf) +
         (param_1 >> (param_2 * 8 + 4U & 0xff) & 0xf) * 10 & 0xff;
}
