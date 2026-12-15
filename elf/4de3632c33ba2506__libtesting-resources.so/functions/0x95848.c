// 功能：通过过程链接表转发对 testing::internal::HandleExceptionsInMethodIfSupported 的调用。
// 名称：HandleExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
// 地址：0x95848
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Test * __thiscall
testing::internal::
HandleExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
          (internal *this,TestFactoryBase *param_1,_func_Test_ptr *param_2,char *param_3)

{
  Test *pTVar1;

  pTVar1 = HandleExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
                     (this,param_1,param_2,param_3);
  return pTVar1;
}
