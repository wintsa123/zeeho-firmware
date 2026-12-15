// 功能：实现 _M_addref：处理相关业务逻辑；调用 std::__exception_ptr::exception_ptr::_M_addref、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_addref
// 地址：0x41c9c1d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::_M_addref() */

void __thiscall std::__exception_ptr::exception_ptr::_M_addref(exception_ptr *this)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)this != 0) {
    piVar2 = (int *)(*(int *)this + -0x80);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}
