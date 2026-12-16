// 功能：接管堆上的注入 argv 向量指针并释放旧向量。
// 名称：SetInjectableArgvs
// 地址：0xa49b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SetInjectableArgvs(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const*) */

void testing::internal::SetInjectableArgvs(vector *param_1)

{
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar1;

  pvVar1 = DAT_000ef700;
  if ((param_1 != (vector *)DAT_000ef700) &&
     (DAT_000ef700 != (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)0x0)) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(DAT_000ef700);
    operator_delete(pvVar1);
  }
  DAT_000ef700 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1;
  return;
}
