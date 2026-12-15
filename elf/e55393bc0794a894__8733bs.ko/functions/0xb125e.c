// 功能：实现 rtl8733b_fill_txdesc_sectype：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0xff3fffff、0x400000、0xc00000。
// 名称：rtl8733b_fill_txdesc_sectype
// 地址：0xb125e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_fill_txdesc_sectype(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0x19) != '\0') && (*(char *)(param_1 + 2) == '\0')) {
    switch(*(char *)(param_1 + 0x19)) {
    case '\x01':
    case '\x02':
    case '\x03':
    case '\x05':
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xff3fffff | 0x400000;
      return;
    case '\x04':
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0xc00000;
      return;
    default:
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xff3fffff;
      break;
    case '\a':
    case '\x14':
    case '\x17':
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xff3fffff | 0x800000;
      return;
    }
  }
  return;
}
