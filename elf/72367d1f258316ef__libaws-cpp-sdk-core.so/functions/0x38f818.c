// 功能：弹出日志系统栈顶并恢复上一个日志器，栈空时置空当前日志器。
// 名称：PopLogger
// 地址：0x38f818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::PopLogger() */

void Aws::Utils::Logging::PopLogger(void)

{
  shared_ptr asStack_10 [8];

  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::operator=
            ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)&DAT_00689204,
             (shared_ptr *)&DAT_0068920c);
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::shared_ptr
            ((_func_decltype_nullptr *)asStack_10);
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::operator=
            ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)&DAT_0068920c,asStack_10);
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)asStack_10);
  return;
}
