// 功能：exception_ptr：释放一次共享引用。
// 名称：_M_release
// 地址：0x41c9c214
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::_M_release() */

void __thiscall std::__exception_ptr::exception_ptr::_M_release(exception_ptr *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)this;
  if (iVar4 == 0) {
    return;
  }
  piVar3 = (int *)(iVar4 + -0x80);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if (*(code **)(iVar4 + -0x74) != (code *)0x0) {
      (**(code **)(iVar4 + -0x74))(*(undefined4 *)this);
    }
    __cxa_free_exception(*(undefined4 *)this);
    *(undefined4 *)this = 0;
  }
  return;
}
