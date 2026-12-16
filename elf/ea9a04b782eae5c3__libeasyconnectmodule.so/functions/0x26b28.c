// 功能：保存集成对象和共享回调，偏移 8 存放 SPECCallback 实例指针，偏移 0xc 存放引用计数控制块。
// 名称：MirrorListener
// 地址：0x26b28
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026b62) */
/* MirrorListener::MirrorListener(easyconnect_service::ECIntegration*,
   std::shared_ptr<easyconnect_service::SPECCallback>) */

void __thiscall
MirrorListener::MirrorListener(MirrorListener *this,undefined4 param_1,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)this = &PTR_onMirrorStatus_000487dc;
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
