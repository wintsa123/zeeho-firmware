// 功能：析构 OTAResult 对象。
// 名称：~OTAResult
// 地址：0x1410d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014119e) */
/* CarbitECSDK::OTAManager::OTAResult::~OTAResult() */

OTAResult * __thiscall CarbitECSDK::OTAManager::OTAResult::~OTAResult(OTAResult *this)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (*(OTAResult **)(this + 0xf8) != this + 0x100) {
    operator_delete(*(OTAResult **)(this + 0xf8));
  }
  if (*(OTAResult **)(this + 0xe0) != this + 0xe8) {
    operator_delete(*(OTAResult **)(this + 0xe0));
  }
  if (*(OTAResult **)(this + 200) != this + 0xd0) {
    operator_delete(*(OTAResult **)(this + 200));
  }
  if (*(OTAResult **)(this + 0xac) != this + 0xb4) {
    operator_delete(*(OTAResult **)(this + 0xac));
  }
  if (*(OTAResult **)(this + 0x94) != this + 0x9c) {
    operator_delete(*(OTAResult **)(this + 0x94));
  }
  if (*(OTAResult **)(this + 0x7c) != this + 0x84) {
    operator_delete(*(OTAResult **)(this + 0x7c));
  }
  if (*(OTAResult **)(this + 100) != this + 0x6c) {
    operator_delete(*(OTAResult **)(this + 100));
  }
  if (*(OTAResult **)(this + 0x4c) != this + 0x54) {
    operator_delete(*(OTAResult **)(this + 0x4c));
  }
  if (*(OTAResult **)(this + 0x24) != this + 0x2c) {
    operator_delete(*(OTAResult **)(this + 0x24));
  }
  if (*(OTAResult **)(this + 0xc) != this + 0x14) {
    operator_delete(*(OTAResult **)(this + 0xc));
  }
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*piVar2 + 0xc))();
      return this;
    }
  }
  return this;
}
