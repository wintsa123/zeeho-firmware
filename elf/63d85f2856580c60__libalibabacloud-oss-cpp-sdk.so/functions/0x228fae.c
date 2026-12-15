// 功能：实现 _M_extract：查询、读取或获取所需数据；调用 _S_cget，返回处理结果。
// 名称：_M_extract
// 地址：0x228fae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::__detail::_Select1st, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, false>::_M_extract() const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_extract(_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::__detail::_Select1st,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
