// 功能：FormatForComparisonFailureMessage<unsigned long long,unsigned long long>：格式化同类型无符号长整型的比较失败值文本。
// 名称：FormatForComparisonFailureMessage<unsigned_long_long,unsigned_long_long>
// 地址：0x9ed7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::internal::FormatForComparisonFailureMessage<unsigned long long,
   unsigned long long>(unsigned long long const&, unsigned long long const&) */

ulonglong *
testing::internal::FormatForComparisonFailureMessage<unsigned_long_long,unsigned_long_long>
          (ulonglong *param_1,ulonglong *param_2)

{
  FormatForComparison<unsigned_long_long,unsigned_long_long>::Format_abi_cxx11_
            ((FormatForComparison<unsigned_long_long,unsigned_long_long> *)param_1,param_2);
  return param_1;
}
