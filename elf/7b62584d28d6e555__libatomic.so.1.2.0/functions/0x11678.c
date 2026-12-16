// 功能：通过过程链接表转发对 libat_unlock_n 的调用。
// 名称：libat_unlock_n
// 地址：0x11678
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void libat_unlock_n(void)

{
  libat_unlock_n();
  return;
}
