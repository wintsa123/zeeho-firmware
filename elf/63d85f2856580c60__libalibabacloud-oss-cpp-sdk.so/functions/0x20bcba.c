// 功能：构造 _List_const_iterator 对象。
// 名称：_List_const_iterator
// 地址：0x20bcba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::_List_const_iterator(std::_List_iterator<AlibabaCloud::OSS::CORSRule>
   const&) */

_List_const_iterator<AlibabaCloud::OSS::CORSRule> * __thiscall
std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::_List_const_iterator
          (_List_const_iterator<AlibabaCloud::OSS::CORSRule> *this,_List_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
