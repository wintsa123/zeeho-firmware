// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x51be2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<OALServiceBase>*>::base() const */

undefined4 __thiscall
std::move_iterator<std::shared_ptr<OALServiceBase>*>::base
          (move_iterator<std::shared_ptr<OALServiceBase>*> *this)

{
  return *(undefined4 *)this;
}
