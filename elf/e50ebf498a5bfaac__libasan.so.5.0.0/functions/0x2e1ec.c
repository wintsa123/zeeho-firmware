// 功能：通过过程链接表转发对 __lsan_is_turned_off 的调用。
// 名称：__lsan_is_turned_off
// 地址：0x2e1ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __lsan_is_turned_off(void)

{
  __lsan_is_turned_off();
  return;
}
