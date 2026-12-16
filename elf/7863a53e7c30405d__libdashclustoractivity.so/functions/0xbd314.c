// 功能：ConfigWord::GetInstance：全局单例懒初始化，configWord 为空时 operator_new(0x20) 构造 ConfigWord(QObject*) 并保存到静态全局指针。
// 名称：GetInstance
// 地址：0xbd314
// 组件：libdashclustoractivity.so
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
