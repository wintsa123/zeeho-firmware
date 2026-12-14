// 功能：实现 FrameAck：处理相关业务逻辑；调用 DirectFB::ISurfaceClient_Real::FrameAck、fusion_skirmish_prevail、dfb_surface_notify_frame、fusion_skirmish_dismiss，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FrameAck
// 地址：0x41fdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurfaceClient_Real::FrameAck(unsigned int) */

undefined4 __thiscall
DirectFB::ISurfaceClient_Real::FrameAck(ISurfaceClient_Real *this,uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(*(int *)(this + 8) + 0xac);
  iVar6 = iVar5 + 0xac;
  fusion_skirmish_prevail(iVar6);
  *(uint *)(*(int *)(this + 8) + 200) = param_1;
  if (*(int *)(iVar5 + 0x22c) < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    iVar4 = 0;
    piVar1 = (int *)(*(int *)(iVar5 + 0x228) + -4);
    do {
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + 1;
      if (*piVar1 == 0) break;
      uVar3 = *(uint *)(*piVar1 + 200);
      if (uVar3 <= uVar2) {
        uVar2 = uVar3;
      }
    } while (iVar4 != *(int *)(iVar5 + 0x22c));
  }
  if (*(uint *)(iVar5 + 0x238) < uVar2) {
    *(uint *)(iVar5 + 0x238) = uVar2;
    dfb_surface_notify_frame(iVar5);
    fusion_skirmish_dismiss(iVar6);
    return 0;
  }
  fusion_skirmish_dismiss(iVar6);
  return 0;
}
