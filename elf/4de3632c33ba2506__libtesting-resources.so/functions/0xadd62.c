// 功能：将测试迭代结束事件转发给所有已注册监听器。
// 名称：OnTestIterationEnd
// 地址：0xadd62
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::OnTestIterationEnd(testing::UnitTest const&, int) */

void __thiscall
testing::internal::TestEventRepeater::OnTestIterationEnd
          (TestEventRepeater *this,UnitTest *param_1,int param_2)

{
  undefined4 *puVar1;
  int local_14;

  if (this[4] != (TestEventRepeater)0x0) {
    for (local_14 = std::
                    vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                    ::size((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                            *)(this + 8)); local_14 != 0; local_14 = local_14 + -1) {
      puVar1 = (undefined4 *)
               std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
               ::operator[]((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                             *)(this + 8),local_14 - 1);
      (**(code **)(*(int *)*puVar1 + 0x40))((int *)*puVar1,param_1,param_2);
    }
  }
  return;
}
