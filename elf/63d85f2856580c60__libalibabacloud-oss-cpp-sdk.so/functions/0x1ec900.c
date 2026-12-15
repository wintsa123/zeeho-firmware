// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1ec900
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::move_iterator(AlibabaCloud::OSS::LifeCycleTransition*)
    */

move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> *this,LifeCycleTransition *param_1
          )

{
  *(LifeCycleTransition **)this = param_1;
  return this;
}
