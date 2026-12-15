// 功能：构造 _List_iterator 对象。
// 名称：_List_iterator
// 地址：0x1e76a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_iterator<AlibabaCloud::OSS::CORSRule>::_List_iterator(std::__detail::_List_node_base*)
    */

_List_iterator<AlibabaCloud::OSS::CORSRule> * __thiscall
std::_List_iterator<AlibabaCloud::OSS::CORSRule>::_List_iterator
          (_List_iterator<AlibabaCloud::OSS::CORSRule> *this,_List_node_base *param_1)

{
  *(_List_node_base **)this = param_1;
  return this;
}
