// 功能：map：返回起始迭代器。
// 名称：begin
// 地址：0x23b610
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> > >::begin() */

undefined4 __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::begin
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
          ::begin((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                   *)this);
  return uVar1;
}
