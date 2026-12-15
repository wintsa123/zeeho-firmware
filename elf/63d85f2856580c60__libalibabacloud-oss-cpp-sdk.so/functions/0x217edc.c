// 功能：set：查找指定内容。
// 名称：find
// 地址：0x217edc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::set<unsigned long long, std::less<unsigned long long>, std::allocator<unsigned long long>
   >::find(unsigned long long const&) */

undefined4 __thiscall
std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::find
          (set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this,ulonglong *param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = _Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
            ::find((_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
                    *)this,param_1);
  _Rb_tree_const_iterator<unsigned_long_long>::_Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<unsigned_long_long> *)&local_10,(_Rb_tree_iterator *)&local_c)
  ;
  return local_10;
}
