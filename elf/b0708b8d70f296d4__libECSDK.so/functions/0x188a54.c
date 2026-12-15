// 功能：析构 Item 对象。
// 名称：~Item
// 地址：0x188a54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00188a94) */
/* WARNING: Removing unreachable block (ram,0x00188aa0) */
/* CarbitECSDK::AEvent::Item::~Item() */

Item * __thiscall CarbitECSDK::AEvent::Item::~Item(Item *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (*(Item **)(this + 0x10) != this + 0x18) {
    operator_delete(*(Item **)(this + 0x10));
  }
  piVar4 = *(int **)(this + 0xc);
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar4 + 8))(piVar4);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar4 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  return this;
}
