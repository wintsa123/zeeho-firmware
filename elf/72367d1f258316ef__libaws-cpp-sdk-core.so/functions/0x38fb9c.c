// 功能：返回 DefaultCRTLogSystem 当前日志级别（将 AWS LogLevel 映射为 CRT aws_log_level）。
// 名称：GetLogLevel
// 地址：0x38fb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultCRTLogSystem::GetLogLevel() const */

undefined4 Aws::Utils::Logging::DefaultCRTLogSystem::GetLogLevel(void)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)GetLogSystem();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  }
  return uVar2;
}
