// 功能：读取 val_from_hex。
// 名称：get_val_from_hex
// 地址：0x98f42
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint get_val_from_hex(uint param_1,uint param_2)

{
  return param_1 >> ((param_2 & 0x1f) << 3) & 0xff;
}
