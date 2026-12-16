// 功能：通过过程链接表转发对 testing::UnitTest::PushGTestTrace 的调用。
// 名称：PushGTestTrace
// 地址：0x99884
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::PushGTestTrace(UnitTest *this,TraceInfo *param_1)

{
  PushGTestTrace(this,param_1);
  return;
}
