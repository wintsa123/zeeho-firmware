// 功能：实现 _M_allocate_internal_buffer：初始化、分配或创建对象并建立所需关联；调用 std::filebuf::_M_allocate_internal_buffer、operator_new__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_allocate_internal_buffer
// 地址：0x41ce4f28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::_M_allocate_internal_buffer() */

void __thiscall std::filebuf::_M_allocate_internal_buffer(filebuf *this)

{
  void *pvVar1;

  if (this[100] != (filebuf)0x0) {
    return;
  }
  if (*(int *)(this + 0x5c) == 0) {
    pvVar1 = operator_new__(*(uint *)(this + 0x60));
    this[100] = (filebuf)0x1;
    *(void **)(this + 0x5c) = pvVar1;
    return;
  }
  return;
}
