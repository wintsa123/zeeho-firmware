// 功能：构造 SDKListener 对象。
// 名称：SDKListener
// 地址：0x26aa4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026ade) */
/* SDKListener::SDKListener(easyconnect_service::ECIntegration*,
   std::shared_ptr<easyconnect_service::SPECCallback>) */

void __thiscall SDKListener::SDKListener(SDKListener *this,undefined4 param_1,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)this = &PTR__SDKListener_000487ac;
  *(undefined4 *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = *param_3;
  iVar2 = param_3[1];
  *(int *)(this + 0xc) = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}
