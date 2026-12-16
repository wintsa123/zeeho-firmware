// 功能：将测试迭代开始事件转发给所有已注册监听器。
// 名称：OnTestIterationStart
// 地址：0xadd00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::OnTestIterationStart(testing::UnitTest const&, int) */

void __thiscall
testing::internal::TestEventRepeater::OnTestIterationStart
          (TestEventRepeater *this,UnitTest *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_14;

  if (this[4] != (TestEventRepeater)0x0) {
    for (local_14 = 0;
        uVar1 = std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                ::size((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                        *)(this + 8)), local_14 < uVar1; local_14 = local_14 + 1) {
      puVar2 = (undefined4 *)
               std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
               ::operator[]((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                             *)(this + 8),local_14);
      (**(code **)(*(int *)*puVar2 + 0xc))((int *)*puVar2,param_1,param_2);
    }
  }
  return;
}
