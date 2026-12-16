// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<testing::TestPartResult,testing::TestPartResult>
// 地址：0xd2f5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<testing::TestPartResult, testing::TestPartResult>(testing::TestPartResult*,
   testing::TestPartResult&&) */

void std::_Construct<testing::TestPartResult,testing::TestPartResult>
               (TestPartResult *param_1,TestPartResult *param_2)

{
  TestPartResult *pTVar1;
  TestPartResult *this;

  pTVar1 = forward<testing::TestPartResult>((type *)param_2);
  this = operator_new(0x50,param_1);
  testing::TestPartResult::TestPartResult(this,pTVar1);
  return;
}
