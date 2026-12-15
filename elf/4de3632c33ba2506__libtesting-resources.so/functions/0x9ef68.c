// 功能：FormatForComparison<unsigned long long,unsigned long long>::Format：用 PrintToString<unsigned long long> 把值转成比较文本。
// 名称：Format[abi:cxx11]
// 地址：0x9ef68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FormatForComparison<unsigned long long, unsigned long
   long>::Format[abi:cxx11](unsigned long long const&) */

FormatForComparison<unsigned_long_long,unsigned_long_long> * __thiscall
testing::internal::FormatForComparison<unsigned_long_long,unsigned_long_long>::Format_abi_cxx11_
          (FormatForComparison<unsigned_long_long,unsigned_long_long> *this,ulonglong *param_1)

{
  PrintToString<unsigned_long_long>((testing *)this,param_1);
  return this;
}
