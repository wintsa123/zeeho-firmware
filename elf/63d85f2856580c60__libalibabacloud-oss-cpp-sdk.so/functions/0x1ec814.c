// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1ec814
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::Tag*>::move_iterator(AlibabaCloud::OSS::Tag*) */

move_iterator<AlibabaCloud::OSS::Tag*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::Tag*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::Tag*> *this,Tag *param_1)

{
  *(Tag **)this = param_1;
  return this;
}
