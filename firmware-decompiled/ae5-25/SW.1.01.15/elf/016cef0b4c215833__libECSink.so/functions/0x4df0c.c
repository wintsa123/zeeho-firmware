// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x4df0c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::shared_ptr<OALServiceBase>*>::base
          (move_iterator<std::shared_ptr<OALServiceBase>*> *this)

{
  base(this);
  return;
}
