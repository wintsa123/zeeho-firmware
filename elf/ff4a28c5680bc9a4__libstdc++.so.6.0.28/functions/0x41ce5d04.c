// 功能：实现 _M_destroy_pback：清理、释放相关资源或注销对象；调用 std::wfilebuf::_M_destroy_pback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_destroy_pback
// 地址：0x41ce5d04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_destroy_pback() */

void __thiscall std::wfilebuf::_M_destroy_pback(wfilebuf *this)

{
  int iVar1;

  if (this[0x74] == (wfilebuf)0x0) {
    return;
  }
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x70);
  iVar1 = *(int *)(this + 0x6c) + (uint)(*(int *)(this + 8) != *(int *)(this + 4)) * 4;
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
  *(int *)(this + 0x6c) = iVar1;
  *(int *)(this + 8) = iVar1;
  this[0x74] = (wfilebuf)0x0;
  return;
}
