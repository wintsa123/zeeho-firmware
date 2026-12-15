// 功能：list：返回起始迭代器。
// 名称：begin
// 地址：0x20bc0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::begin() */

undefined4 __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::begin
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this)

{
  undefined4 local_c;

  _List_iterator<AlibabaCloud::OSS::CORSRule>::_List_iterator
            ((_List_iterator<AlibabaCloud::OSS::CORSRule> *)&local_c,*(_List_node_base **)this);
  return local_c;
}
