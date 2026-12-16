// 功能：Atomic32Wrapper：执行递减操作。
// 名称：operator--
// 地址：0x41176
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::TEMPNAMEPLACEHOLDERVALUE() */

int __thiscall webrtc::Atomic32Wrapper::operator--(Atomic32Wrapper *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)this + 4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  return iVar2 + -1;
}
