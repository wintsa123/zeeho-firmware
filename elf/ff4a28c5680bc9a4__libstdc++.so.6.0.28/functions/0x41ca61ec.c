// 功能：实现 _M_allocate_chunk：初始化、分配或创建对象并建立所需关联；调用 __gnu_cxx::__pool_alloc_base::_M_allocate_chunk、__aeabi_uidiv、_M_get_free_list、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_allocate_chunk
// 地址：0x41ca61ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool_alloc_base::_M_allocate_chunk(unsigned int, int&) */

int * __thiscall
__gnu_cxx::__pool_alloc_base::_M_allocate_chunk(__pool_alloc_base *this,uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *param_2 * param_1;
  uVar5 = _S_end_free - (int)_S_start_free;
  piVar3 = _S_start_free;
  if (uVar5 < uVar4) {
    do {
      piVar3 = _S_start_free;
      if (param_1 <= uVar5) {
        iVar2 = __aeabi_uidiv(uVar5,param_1);
        *param_2 = iVar2;
        _S_start_free = (int *)(param_1 * iVar2 + (int)piVar3);
        return piVar3;
      }
      if (uVar5 != 0) {
        piVar1 = (int *)_M_get_free_list(this,uVar5);
        *piVar3 = *piVar1;
        *piVar1 = (int)_S_start_free;
      }
      uVar5 = ((_S_heap_size >> 4) + 7 & 0xfffffff8) + uVar4 * 2;
      _S_start_free = operator_new(uVar5);
      _S_end_free = (int)_S_start_free + uVar5;
      _S_heap_size = _S_heap_size + uVar5;
      uVar4 = *param_2 * param_1;
      piVar3 = _S_start_free;
    } while (uVar5 < uVar4);
  }
  _S_start_free = (int *)(uVar4 + (int)piVar3);
  return piVar3;
}
