// 功能：ConfigWord::GetInstance：惰性创建 ConfigWord 单例（new 0x20 字节并以 QObject 父指针 0 构造）并缓存。
// 名称：GetInstance
// 地址：0x4ab04
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ConfigWord::GetInstance() */

ConfigWord * ConfigWord::GetInstance(void)

{
  ConfigWord *this;

  if (configWord == (ConfigWord *)0x0) {
    this = operator_new(0x20);
    ConfigWord(this,(QObject *)0x0);
    configWord = this;
  }
  return configWord;
}
