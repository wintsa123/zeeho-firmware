// 功能：通过过程链接表转发对 std::move_iterator::operator* 的调用。
// 名称：operator*
// 地址：0x4c0c4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::shared_ptr<OALServiceBase>*>::operator*
          (move_iterator<std::shared_ptr<OALServiceBase>*> *this)

{
  operator*(this);
  return;
}
