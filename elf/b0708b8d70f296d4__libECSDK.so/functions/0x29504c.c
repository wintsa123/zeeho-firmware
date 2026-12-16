// 功能：析构 runtime_error 对象。
// 名称：~runtime_error
// 地址：0x29504c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002950a2) */
/* std::runtime_error::~runtime_error() */

runtime_error * __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;
  int *piVar4;

  *(undefined ***)this = &PTR__runtime_error_00328c40;
  paVar2 = (allocator *)(*(int *)(this + 4) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  exception::~exception((exception *)this);
  return this;
}
