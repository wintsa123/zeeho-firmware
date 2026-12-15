// 功能：将调用转交给 TestPartResultArray::Append。
// 名称：ReportTestPartResult
// 地址：0xa77ea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedFakeTestPartResultReporter::ReportTestPartResult(testing::TestPartResult const&)
    */

void __thiscall
testing::ScopedFakeTestPartResultReporter::ReportTestPartResult
          (ScopedFakeTestPartResultReporter *this,TestPartResult *param_1)

{
  TestPartResultArray::Append(*(TestPartResultArray **)(this + 0xc),param_1);
  return;
}
