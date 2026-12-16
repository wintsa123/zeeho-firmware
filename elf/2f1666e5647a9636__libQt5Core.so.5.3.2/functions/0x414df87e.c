// 功能：通过跳转入口转交线程退出请求，传入退出码 0。
// 名称：quit
// 地址：0x414df87e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::quit() */

void __thiscall QThread::quit(QThread *this)

{
  (*(code *)&LAB_414d2ca4)(this,0);
  return;
}
