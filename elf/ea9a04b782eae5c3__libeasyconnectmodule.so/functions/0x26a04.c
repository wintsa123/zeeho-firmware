// 功能：析构 SDKListener 对象。
// 名称：~SDKListener
// 地址：0x26a04
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026a74) */
/* WARNING: Removing unreachable block (ram,0x00026a7c) */
/* SDKListener::~SDKListener() */

SDKListener * __thiscall SDKListener::~SDKListener(SDKListener *this)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(this + 0xc);
  *(undefined ***)this = &PTR__SDKListener_000487ac;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*piVar4 + 8))(piVar4);
      piVar2 = piVar4 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  ECSDKFrameWork::IECSDKListener::~IECSDKListener((IECSDKListener *)this);
  return this;
}
