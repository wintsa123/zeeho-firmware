// 功能：TestPartResultArray::Append：把测试结果副本追加到内部 vector。
// 名称：Append
// 地址：0xa58ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResultArray::Append(testing::TestPartResult const&) */

void __thiscall
testing::TestPartResultArray::Append(TestPartResultArray *this,TestPartResult *param_1)

{
  std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::push_back
            ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)this,param_1
            );
  return;
}
