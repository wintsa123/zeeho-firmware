// 功能：实现 _M_attach_single：处理相关业务逻辑；调用 __gnu_debug::_Safe_local_iterator_base::_M_attach_single、_M_detach_single、_M_get_container、_Safe_unordered_container_base::_M_attach_local_single，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_attach_single
// 地址：0x41cb9648
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_local_iterator_base::_M_attach_single(__gnu_debug::_Safe_sequence_base*, bool)
    */

void __thiscall
__gnu_debug::_Safe_local_iterator_base::_M_attach_single
          (_Safe_local_iterator_base *this,_Safe_sequence_base *param_1,bool param_2)

{
  _Safe_unordered_container_base *this_00;
  undefined4 uVar1;

  _M_detach_single(this);
  if (param_1 == (_Safe_sequence_base *)0x0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(_Safe_sequence_base **)this = param_1;
  *(undefined4 *)(this + 4) = uVar1;
  this_00 = (_Safe_unordered_container_base *)_M_get_container(this);
  _Safe_unordered_container_base::_M_attach_local_single
            (this_00,(_Safe_iterator_base *)this,param_2);
  return;
}
