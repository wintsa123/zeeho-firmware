// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1e32e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>::move_iterator(AlibabaCloud::OSS::ObjectIdentifier*)
    */

move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> *this,ObjectIdentifier *param_1)

{
  *(ObjectIdentifier **)this = param_1;
  return this;
}
