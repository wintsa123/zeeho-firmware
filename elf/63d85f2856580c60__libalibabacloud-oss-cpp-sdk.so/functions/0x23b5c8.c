// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 find、end，返回处理结果。
// 名称：count
// 地址：0x23b5c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> > >::count(long
   const&) const */

bool __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::count
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this,
          long *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
             ::find((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                     *)this,param_1);
  local_c = _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
            ::end((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                   *)this);
  iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  return iVar1 == 0;
}
