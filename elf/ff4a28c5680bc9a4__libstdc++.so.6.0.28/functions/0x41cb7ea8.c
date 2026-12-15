// 功能：析构 invalid_argument 对象。
// 名称：~invalid_argument
// 地址：0x41cb7ea8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~invalid_argument() */

void __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)_txnal_logic_error_get_msg(this);
  iVar1 = _txnal_cow_string_c_str(pvVar2);
  _ITM_addUserCommitAction(_txnal_cow_string_D1_commit,&__DT_PLTGOT,1,0,iVar1 + -0xc);
  return;
}
