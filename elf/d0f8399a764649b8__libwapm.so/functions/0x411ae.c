// 功能：实现 operator+=：处理相关业务逻辑；调用 webrtc::Atomic32Wrapper::TEMPNAMEPLACEHOLDERVALUE、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历。
// 名称：operator+=
// 地址：0x411ae
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::TEMPNAMEPLACEHOLDERVALUE(int) */

int __thiscall webrtc::Atomic32Wrapper::operator+=(Atomic32Wrapper *this,int param_1)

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
  *piVar3 = iVar2 + param_1;
  DataMemoryBarrier(0x1b);
  return iVar2 + param_1;
}
