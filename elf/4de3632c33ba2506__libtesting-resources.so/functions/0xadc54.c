// 功能：将 TestSuite 结束事件转发给所有已注册监听器。
// 名称：OnTestSuiteEnd
// 地址：0xadc54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::OnTestSuiteEnd(testing::TestSuite const&) */

void __thiscall
testing::internal::TestEventRepeater::OnTestSuiteEnd(TestEventRepeater *this,TestSuite *param_1)

{
  undefined4 *puVar1;
  int local_c;

  if (this[4] != (TestEventRepeater)0x0) {
    for (local_c = std::
                   vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
                   size((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                         *)(this + 8)); local_c != 0; local_c = local_c + -1) {
      puVar1 = (undefined4 *)
               std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
               ::operator[]((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                             *)(this + 8),local_c - 1);
      (**(code **)(*(int *)*puVar1 + 0x30))((int *)*puVar1,param_1);
    }
  }
  return;
}
