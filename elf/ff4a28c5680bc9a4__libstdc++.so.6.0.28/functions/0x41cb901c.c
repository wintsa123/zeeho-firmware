// 功能：实现 _M_attach_single：处理相关业务逻辑；调用 __gnu_debug::_Safe_sequence_base::_M_attach_single，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_attach_single
// 地址：0x41cb901c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_sequence_base::_M_attach_single(__gnu_debug::_Safe_iterator_base*, bool) */

void __thiscall
__gnu_debug::_Safe_sequence_base::_M_attach_single
          (_Safe_sequence_base *this,_Safe_iterator_base *param_1,bool param_2)

{
  int iVar1;

  if (param_2) {
    iVar1 = *(int *)(this + 4);
    this = this + 4;
  }
  else {
    iVar1 = *(int *)this;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(_Safe_iterator_base **)(iVar1 + 8) = param_1;
  }
  *(_Safe_iterator_base **)this = param_1;
  return;
}
