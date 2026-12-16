// 功能：实现 _M_destroy_internal_buffer：清理、释放相关资源或注销对象；调用 std::wfilebuf::_M_destroy_internal_buffer、operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_destroy_internal_buffer
// 地址：0x41ce60bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_destroy_internal_buffer() */

void __thiscall std::wfilebuf::_M_destroy_internal_buffer(wfilebuf *this)

{
  if (this[100] != (wfilebuf)0x0) {
    if (*(void **)(this + 0x5c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x5c));
    }
    *(undefined4 *)(this + 0x5c) = 0;
    this[100] = (wfilebuf)0x0;
  }
  if (*(void **)(this + 0x7c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x7c));
  }
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  return;
}
