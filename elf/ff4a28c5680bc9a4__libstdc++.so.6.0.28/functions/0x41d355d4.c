// 功能：构造 _List 对象。
// 名称：_List
// 地址：0x41d355d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::_List::_List(std::filesystem::path::_List const&) */

_List * __thiscall std::filesystem::path::_List::_List(_List *this,_List *param_1)

{
  string *psVar1;
  _Impl *p_Var2;
  int *piVar3;
  string *psVar4;
  string *this_00;
  string *psVar5;
  int iVar6;
  _Impl *local_24;

  *(undefined4 *)this = 0;
  piVar3 = *(int **)param_1;
  if (((int *)((uint)piVar3 & 0xfffffffc) == (int *)0x0) ||
     (*(int *)((uint)piVar3 & 0xfffffffc) == 0)) {
    *(uint *)this = (uint)piVar3 & 3;
  }
  else {
    iVar6 = *piVar3;
    local_24 = operator_new(iVar6 * 0xc + 8);
    psVar4 = (string *)(piVar3 + 2);
    psVar5 = psVar4 + iVar6 * 0xc;
    *(int *)((int)local_24 + 4) = iVar6;
    *(int *)local_24 = 0;
    if (psVar4 != psVar5) {
      this_00 = (string *)((int)local_24 + 8);
      do {
        std::string::string(this_00,psVar4);
        _List((_List *)(this_00 + 4),(_List *)(psVar4 + 4));
        psVar1 = psVar4 + 8;
        psVar4 = psVar4 + 0xc;
        *(undefined4 *)(this_00 + 8) = *(undefined4 *)psVar1;
        this_00 = this_00 + 0xc;
      } while (psVar5 != psVar4);
    }
    p_Var2 = *(_Impl **)this;
    *(int *)local_24 = iVar6;
    *(_Impl **)this = local_24;
    local_24 = (_Impl *)0x0;
    if ((p_Var2 != (_Impl *)0x0) &&
       (_Impl_deleter::operator()((_Impl_deleter *)this,p_Var2), local_24 != (_Impl *)0x0)) {
      _Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
    }
  }
  return this;
}
