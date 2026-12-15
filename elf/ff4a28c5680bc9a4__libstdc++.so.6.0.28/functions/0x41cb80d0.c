// 功能：析构 runtime_error 对象。
// 名称：~runtime_error
// 地址：0x41cb80d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~runtime_error() */

void __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)_txnal_runtime_error_get_msg(this);
  iVar1 = _txnal_cow_string_c_str(pvVar2);
  _ITM_addUserCommitAction(_txnal_cow_string_D1_commit,&__DT_PLTGOT,1,0,iVar1 + -0xc);
  return;
}
