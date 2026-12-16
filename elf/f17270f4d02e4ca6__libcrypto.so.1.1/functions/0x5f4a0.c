// 功能：通过过程链接表转发对 getauxval 的调用。
// 名称：getauxval
// 地址：0x5f4a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void getauxval(void)

{
  getauxval();
  return;
}
