// 功能：构造 ScopedFakeTestPartResultReporter 对象。
// 名称：ScopedFakeTestPartResultReporter
// 地址：0xa7694
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedFakeTestPartResultReporter::ScopedFakeTestPartResultReporter(testing::TestPartResultArray*)
    */

ScopedFakeTestPartResultReporter * __thiscall
testing::ScopedFakeTestPartResultReporter::ScopedFakeTestPartResultReporter
          (ScopedFakeTestPartResultReporter *this,TestPartResultArray *param_1)

{
  TestPartResultReporterInterface::TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  *(undefined ***)this = &PTR__ScopedFakeTestPartResultReporter_000eba18;
  *(undefined4 *)(this + 4) = 0;
  *(TestPartResultArray **)(this + 0xc) = param_1;
  Init(this);
  return this;
}
