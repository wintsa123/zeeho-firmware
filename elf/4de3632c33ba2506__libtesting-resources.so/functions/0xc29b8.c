// 功能：在 catch_exceptions 控制下调用 UnitTestImpl 的布尔成员函数并返回其结果，异常路径转交 SEH 版本。
// 名称：HandleExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
// 地址：0xc29b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool testing::internal::HandleExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,
   bool>(testing::internal::UnitTestImpl*, bool (testing::internal::UnitTestImpl::*)(), char const*)
    */

bool testing::internal::HandleExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
               (UnitTestImpl *param_1,_func_bool *param_2,char *param_3)

{
  bool bVar1;
  UnitTestImpl *this;
  int iVar2;

  this = (UnitTestImpl *)GetUnitTestImpl();
  iVar2 = UnitTestImpl::catch_exceptions(this);
  if (iVar2 == 0) {
    if (((uint)param_3 & 1) != 0) {
      param_2 = *(_func_bool **)(param_2 + *(int *)(param_1 + ((int)param_3 >> 1)));
    }
    bVar1 = (*param_2)(param_1 + ((int)param_3 >> 1));
  }
  else {
    bVar1 = HandleSehExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
                      (param_1,param_2,param_3);
  }
  return bVar1;
}
