// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x51418
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<OALServiceBase>*>::move_iterator(std::shared_ptr<OALServiceBase>*)
    */

move_iterator<std::shared_ptr<OALServiceBase>*> * __thiscall
std::move_iterator<std::shared_ptr<OALServiceBase>*>::move_iterator
          (move_iterator<std::shared_ptr<OALServiceBase>*> *this,shared_ptr *param_1)

{
  *(shared_ptr **)this = param_1;
  return this;
}
