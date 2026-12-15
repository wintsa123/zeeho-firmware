// 功能：按下标安全读取测试套件，索引越界时返回空。
// 名称：GetTestSuite
// 地址：0xbbb78
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::GetTestSuite(int) const */

undefined4 __thiscall testing::internal::UnitTestImpl::GetTestSuite(UnitTestImpl *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = GetElementOr<int>((vector *)(this + 0x74),param_1,-1);
  if (iVar1 < 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)
             std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::operator[]
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                        (this + 0x68),param_1);
    uVar3 = *puVar2;
  }
  return uVar3;
}
