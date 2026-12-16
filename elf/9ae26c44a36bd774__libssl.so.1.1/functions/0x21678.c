// 功能：通过过程链接表转发对 EC_KEY_can_sign 的调用。
// 名称：EC_KEY_can_sign
// 地址：0x21678
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_can_sign(void)

{
  EC_KEY_can_sign();
  return;
}
