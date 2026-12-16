// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0xc6d9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<testing::internal::GTestFlagSaver>::TEMPNAMEPLACEHOLDERVALUE(testing::internal::GTestFlagSaver*)
   const */

void __thiscall
std::default_delete<testing::internal::GTestFlagSaver>::operator()
          (default_delete<testing::internal::GTestFlagSaver> *this,GTestFlagSaver *param_1)

{
  if (param_1 != (GTestFlagSaver *)0x0) {
    testing::internal::GTestFlagSaver::~GTestFlagSaver(param_1);
    operator_delete(param_1);
  }
  return;
}
