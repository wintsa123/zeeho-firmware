// 功能：map：查找指定内容。
// 名称：find
// 地址：0x23b6aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> > >::find(long
   const&) */

undefined4 __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::find
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this,
          long *param_1)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
          ::find((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                  *)this,param_1);
  return uVar1;
}
