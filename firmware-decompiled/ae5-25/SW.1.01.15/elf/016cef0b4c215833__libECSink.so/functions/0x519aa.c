// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x519aa
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<OALServiceBase>*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::shared_ptr<OALServiceBase>*> * __thiscall
std::move_iterator<std::shared_ptr<OALServiceBase>*>::operator++
          (move_iterator<std::shared_ptr<OALServiceBase>*> *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
