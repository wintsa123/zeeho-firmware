// 功能：通过过程链接表转发对 sbc_encoder_init 的调用。
// 名称：sbc_encoder_init
// 地址：0xe8594
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_init(void)

{
  sbc_encoder_init();
  return;
}
