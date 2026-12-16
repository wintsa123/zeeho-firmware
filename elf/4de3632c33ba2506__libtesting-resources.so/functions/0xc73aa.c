// 功能：按成员函数指针（虚函数经 vtable 调整）直接调用 testing::TestSuite 的无参成员函数。
// 名称：HandleSehExceptionsInMethodIfSupported<testing::TestSuite,void>
// 地址：0xc73aa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::HandleSehExceptionsInMethodIfSupported<testing::TestSuite,
   void>(testing::TestSuite*, void (testing::TestSuite::*)(), char const*) */

void testing::internal::HandleSehExceptionsInMethodIfSupported<testing::TestSuite,void>
               (TestSuite *param_1,_func_void *param_2,char *param_3)

{
  if (((uint)param_3 & 1) != 0) {
    param_2 = *(_func_void **)(param_2 + *(int *)(param_1 + ((int)param_3 >> 1)));
  }
  (*param_2)(param_1 + ((int)param_3 >> 1));
  return;
}
