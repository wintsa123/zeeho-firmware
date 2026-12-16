// 功能：将调用转交给 rtl8733bs_read_port。
// 名称：sdio_read_port
// 地址：0xb25ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sdio_read_port(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  rtl8733bs_read_port(*(undefined4 *)(param_1 + 4),param_3,*(undefined4 *)(param_4 + 0x10),param_4,
                      param_4);
  return;
}
