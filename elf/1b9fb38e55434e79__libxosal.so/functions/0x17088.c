// 功能：实现 requestExit：处理相关业务逻辑；调用 XOSAL::Thread::requestExit、Mutex::lock、LogPrint、Mutex::unlock，使用字符串 "<2>[ xosal ][%s %s %s %d] WRN:"，根据条件分支处理，读写参数对象字段。
// 名称：requestExit
// 地址：0x17088
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::requestExit() */

undefined4 __thiscall XOSAL::Thread::requestExit(Thread *this)

{
  int iVar1;
  undefined4 uVar2;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0xc) == 3) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  else {
    LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Thread.cpp","requestExit",0x79,
             "is not runing\n");
    iVar1 = *(int *)(this + 4);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  Mutex::unlock(this_00);
  return uVar2;
}
