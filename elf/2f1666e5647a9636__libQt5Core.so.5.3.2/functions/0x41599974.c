// 功能：实现 flush：复制、移动或整理数据；调用 QCoreApplication::flush，根据条件分支处理，返回处理结果。
// 名称：flush
// 地址：0x41599974
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::flush() */

void QCoreApplication::flush(void)

{
  if ((self == 0) || (QCoreApplicationPrivate::eventDispatcher == (int *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4159998c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QCoreApplicationPrivate::eventDispatcher + 0x5c))();
  return;
}
