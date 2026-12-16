// 功能：实现 initialize：初始化、分配或创建对象并建立所需关联；调用 QSegfaultHandler::initialize、sigemptyset、sigaction，操作全局量 LAB_415b88d8_1，返回处理结果。
// 名称：initialize
// 地址：0x415b895c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSegfaultHandler::initialize(char**, int) */

void QSegfaultHandler::initialize(char **param_1,int param_2)

{
  _union_1051 local_9c;
  sigset_t sStack_98;
  undefined4 local_18;

  local_18 = 0;
  local_9c.sa_handler = (__sighandler_t)&LAB_415b88d8_1;
  sigemptyset(&sStack_98);
  sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
  sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
  return;
}
