// 功能：通过过程链接表转发对 testing::UnitTest::PopGTestTrace 的调用。
// 名称：PopGTestTrace
// 地址：0x96f50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::PopGTestTrace(UnitTest *this)

{
  PopGTestTrace(this);
  return;
}
