// 功能：通过过程链接表转发对 QTime::currentTime 的调用。
// 名称：currentTime
// 地址：0x414cce60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QTime::currentTime(void)

{
  currentTime();
  return;
}
