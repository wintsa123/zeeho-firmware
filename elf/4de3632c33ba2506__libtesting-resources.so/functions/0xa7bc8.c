// 功能：构造 DefaultGlobalTestPartResultReporter 对象。
// 名称：DefaultGlobalTestPartResultReporter
// 地址：0xa7bc8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultGlobalTestPartResultReporter::DefaultGlobalTestPartResultReporter(testing::internal::UnitTestImpl*)
    */

DefaultGlobalTestPartResultReporter * __thiscall
testing::internal::DefaultGlobalTestPartResultReporter::DefaultGlobalTestPartResultReporter
          (DefaultGlobalTestPartResultReporter *this,UnitTestImpl *param_1)

{
  TestPartResultReporterInterface::TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  *(undefined ***)this = &PTR__DefaultGlobalTestPartResultReporter_000eb9ec;
  *(UnitTestImpl **)(this + 4) = param_1;
  return this;
}
