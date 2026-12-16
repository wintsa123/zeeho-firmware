// 功能：实现 _S_refill_pool：处理相关业务逻辑；调用 free_list::_M_get、insert，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_S_refill_pool
// 地址：0x41ca5aa0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<wchar_t>::_S_refill_pool() */

void __thiscall
__gnu_cxx::bitmap_allocator<wchar_t>::_S_refill_pool(bitmap_allocator<wchar_t> *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *local_20;
  undefined4 *local_1c;

  uVar3 = _S_block_size >> 5;
  puVar1 = (undefined4 *)free_list::_M_get((free_list *)this,(uVar3 + _S_block_size * 2 + 1) * 4);
  *puVar1 = 0;
  local_20 = puVar1 + uVar3 + 1;
  local_1c = puVar1 + (_S_block_size + 0x1fffffff) * 2 + uVar3 + 1;
  if (_S_mem_blocks._8_4_ == _S_mem_blocks._4_4_) {
    __detail::
    __mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
    ::insert((__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
              *)_S_mem_blocks,(pair *)_S_mem_blocks._8_4_,(pair *)&local_20);
  }
  else {
    *(undefined4 **)_S_mem_blocks._4_4_ = local_20;
    *(undefined4 **)(_S_mem_blocks._4_4_ + 4) = local_1c;
    _S_mem_blocks._4_4_ = _S_mem_blocks._4_4_ + 8;
  }
  puVar2 = puVar1 + uVar3;
  if (uVar3 != 0) {
    do {
      puVar1 = puVar1 + 1;
      *puVar1 = 0xffffffff;
    } while (puVar1 != puVar2);
  }
  _S_block_size = _S_block_size << 1;
  return;
}
