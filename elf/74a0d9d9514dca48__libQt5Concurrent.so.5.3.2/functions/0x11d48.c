// 功能：实现 run：解析输入并执行相应处理流程；调用 QtConcurrent::ThreadEngineBase::run、isCanceled、startThreads、threadThrottleExit、threadExit，操作全局量 LAB_00011d56，根据条件分支处理，包含循环遍历。
// 名称：run
// 地址：0x11d48
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::run() */

void __thiscall QtConcurrent::ThreadEngineBase::run(ThreadEngineBase *this)

{
  int iVar1;

  iVar1 = isCanceled(this);
  if (iVar1 == 0) {
    startThreads(this);
    do {
      iVar1 = (**(code **)(*(int *)this + 0x14))(this);
      if (iVar1 != 0) goto LAB_00011d56;
      iVar1 = threadThrottleExit(this);
    } while (iVar1 == 0);
  }
  else {
LAB_00011d56:
    threadExit(this);
  }
  return;
}
