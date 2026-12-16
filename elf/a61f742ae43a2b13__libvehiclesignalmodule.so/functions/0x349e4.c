// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x349e4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Transfer::TransferManager const*,
   std::shared_ptr<Aws::Transfer::TransferHandle const>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Transfer::TransferManager const*,
   std::shared_ptr<Aws::Transfer::TransferHandle const> const&) const */

void __thiscall
std::
function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
::operator()(function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
             *this,TransferManager *param_1,shared_ptr *param_2)

{
  TransferManager *local_c;
  shared_ptr *psStack_8;

  local_c = param_1;
  psStack_8 = param_2;
  if (*(int *)(this + 8) == 0) {
    this = (function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
            *)std::__throw_bad_function_call();
  }
  (**(code **)(this + 0xc))(this,&local_c);
  return;
}
