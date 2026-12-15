// 功能：function：交换对象内容。
// 名称：swap
// 地址：0x31308
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, long long)>::swap(std::function<void
   (Aws::Http::HttpRequest const*, long long)>&) */

void __thiscall
std::function<void(Aws::Http::HttpRequest_const*,long_long)>::swap
          (function<void(Aws::Http::HttpRequest_const*,long_long)> *this,function *param_1)

{
  undefined4 uVar1;

  swap<std::_Any_data>((_Any_data *)this,(_Any_data *)param_1);
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}
