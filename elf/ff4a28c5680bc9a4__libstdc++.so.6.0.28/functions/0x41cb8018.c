// 功能：析构 out_of_range 对象。
// 名称：~out_of_range
// 地址：0x41cb8018
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~out_of_range() */

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)_txnal_logic_error_get_msg(this);
  iVar1 = _txnal_cow_string_c_str(pvVar2);
  _ITM_addUserCommitAction(_txnal_cow_string_D1_commit,&__DT_PLTGOT,1,0,iVar1 + -0xc);
  return;
}
