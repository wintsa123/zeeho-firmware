// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x203fd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::Part*>::move_iterator(AlibabaCloud::OSS::Part*) */

move_iterator<AlibabaCloud::OSS::Part*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::Part*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::Part*> *this,Part *param_1)

{
  *(Part **)this = param_1;
  return this;
}
