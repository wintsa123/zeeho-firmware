// 功能：将测试部分结果事件转发给所有已注册监听器。
// 名称：OnTestPartResult
// 地址：0xada40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::OnTestPartResult(testing::TestPartResult const&) */

void __thiscall
testing::internal::TestEventRepeater::OnTestPartResult
          (TestEventRepeater *this,TestPartResult *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_c;

  if (this[4] != (TestEventRepeater)0x0) {
    for (local_c = 0;
        uVar1 = std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                ::size((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                        *)(this + 8)), local_c < uVar1; local_c = local_c + 1) {
      puVar2 = (undefined4 *)
               std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
               ::operator[]((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                             *)(this + 8),local_c);
      (**(code **)(*(int *)*puVar2 + 0x28))((int *)*puVar2,param_1);
    }
  }
  return;
}
