// 功能：读取 vector<int> 指定下标的元素，越界时返回调用方提供的默认值。
// 名称：GetElementOr<int>
// 地址：0xbeb08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* int testing::internal::GetElementOr<int>(std::vector<int, std::allocator<int> > const&, int, int)
    */

int testing::internal::GetElementOr<int>(vector *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if ((-1 < param_2) &&
     (iVar1 = std::vector<int,std::allocator<int>>::size((vector<int,std::allocator<int>> *)param_1)
     , param_2 < iVar1)) {
    piVar2 = (int *)std::vector<int,std::allocator<int>>::operator[]
                              ((vector<int,std::allocator<int>> *)param_1,param_2);
    param_3 = *piVar2;
  }
  return param_3;
}
