// 功能：析构 overflow_error 对象。
// 名称：~overflow_error
// 地址：0x41cb8250
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~overflow_error() */

void __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)_txnal_runtime_error_get_msg(this);
  iVar1 = _txnal_cow_string_c_str(pvVar2);
  _ITM_addUserCommitAction(_txnal_cow_string_D1_commit,&__DT_PLTGOT,1,0,iVar1 + -0xc);
  return;
}
