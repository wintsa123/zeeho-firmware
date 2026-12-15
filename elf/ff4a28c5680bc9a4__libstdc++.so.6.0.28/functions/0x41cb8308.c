// 功能：析构 underflow_error 对象。
// 名称：~underflow_error
// 地址：0x41cb8308
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~underflow_error() */

void __thiscall std::underflow_error::~underflow_error(underflow_error *this)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)_txnal_runtime_error_get_msg(this);
  iVar1 = _txnal_cow_string_c_str(pvVar2);
  _ITM_addUserCommitAction(_txnal_cow_string_D1_commit,&__DT_PLTGOT,1,0,iVar1 + -0xc);
  return;
}
