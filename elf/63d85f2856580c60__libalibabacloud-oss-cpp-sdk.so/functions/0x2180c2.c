// 功能：vector：返回只读起始迭代器。
// 名称：cbegin
// 地址：0x2180c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> >::cbegin() const */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::cbegin
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this)

{
  undefined4 local_10;
  Part *local_c;

  local_c = *(Part **)this;
  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       *)&local_10,&local_c);
  return local_10;
}
