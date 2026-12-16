// 功能：通过过程链接表转发对 hidd_lock 的调用。
// 名称：hidd_lock
// 地址：0xe5ecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_lock(void)

{
  hidd_lock();
  return;
}
