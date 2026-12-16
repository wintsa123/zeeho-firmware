// 功能：CfcpControl::run()：运行循环：this[0x10] 非零时调用 connect()，成功则进入 rxMsg() 接收解析，每次循环 QThread::msleep(100)。
// 名称：run
// 地址：0x3ee6c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::run() */

void __thiscall CfcpControl::run(CfcpControl *this)

{
  int iVar1;

  while (this[0x10] != (CfcpControl)0x0) {
    iVar1 = connect(this);
    if (-1 < iVar1) {
      rxMsg(this);
    }
    QThread::msleep(100);
  }
  return;
}
