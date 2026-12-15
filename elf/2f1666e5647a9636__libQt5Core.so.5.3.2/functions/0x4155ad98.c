// 功能：实现 terminate：处理异常、断言或终止执行流程；调用 QProcess::terminate、kill，根据条件分支处理，返回处理结果。
// 名称：terminate
// 地址：0x4155ad98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::terminate() */

void __thiscall QProcess::terminate(QProcess *this)

{
  int __pid;

  __pid = *(int *)(*(int *)(this + 4) + 0x98);
  if (__pid == 0 && *(int *)(*(int *)(this + 4) + 0x9c) == 0) {
    return;
  }
  ::kill(__pid,0xf);
  return;
}
