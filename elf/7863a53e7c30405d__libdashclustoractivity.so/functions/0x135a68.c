// 功能：定时器停止辅助：参数所指对象非空时调用 QTimer::stop 停止该定时器。
// 名称：FUN_00135a68
// 地址：0x135a68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00135a68(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  QTimer::stop();
  return;
}
