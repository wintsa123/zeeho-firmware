// 功能：返回死亡测试子进程控制标志的 unique_ptr 引用。
// 名称：internal_run_death_test_flag
// 地址：0xbbe98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::internal_run_death_test_flag() const */

undefined4 __thiscall
testing::internal::UnitTestImpl::internal_run_death_test_flag(UnitTestImpl *this)

{
  undefined4 uVar1;

  uVar1 = std::
          unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
          ::get((unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                 *)(this + 0x150));
  return uVar1;
}
