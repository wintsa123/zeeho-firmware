// 功能：通过过程链接表转发对 std::_Rb_tree::operator= 的调用。
// 名称：operator=
// 地址：0x2b7c4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
::operator=(_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
            *this,_Rb_tree *param_1)

{
  operator=(this,param_1);
  return;
}
