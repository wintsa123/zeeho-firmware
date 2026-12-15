// 功能：通过过程链接表转发对 hidd_unlock 的调用。
// 名称：hidd_unlock
// 地址：0xe9354
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_unlock(void)

{
  hidd_unlock();
  return;
}
