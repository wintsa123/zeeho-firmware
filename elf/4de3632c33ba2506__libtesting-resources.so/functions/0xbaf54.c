// 功能：TestInfo：判断是否为 reportable。
// 名称：is_reportable
// 地址：0xbaf54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::is_reportable() const */

undefined4 __thiscall testing::TestInfo::is_reportable(TestInfo *this)

{
  undefined4 uVar1;

  if ((this[0x5a] == (TestInfo)0x0) || (this[0x5b] == (TestInfo)0x1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
