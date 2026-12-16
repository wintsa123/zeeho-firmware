// 功能：实现 framesUsed：处理相关业务逻辑；调用 ClientRecordRt::framesUsed、__aeabi_idiv，返回处理结果。
// 名称：framesUsed
// 地址：0x225a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::framesUsed() */

void __thiscall ClientRecordRt::framesUsed(ClientRecordRt *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0x20))();
  uVar1 = __aeabi_idiv(uVar1,*(undefined4 *)(this + 0x14));
  __aeabi_idiv(uVar1,*(undefined4 *)(this + 0x18));
  return;
}
