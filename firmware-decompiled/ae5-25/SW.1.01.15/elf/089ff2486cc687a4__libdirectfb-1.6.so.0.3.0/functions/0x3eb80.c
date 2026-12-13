// 功能：功能未能确认；可见函数指针操作。
// 名称：SetScreenPosition
// 地址：0x3eb80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetScreenPosition(DFBPoint const*) */

void __thiscall
DirectFB::ILayerContext_Real::SetScreenPosition(ILayerContext_Real *this,DFBPoint *param_1)

{
  (*(code *)&LAB_00030ee4)
            (*(undefined4 *)(this + 8),*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  return;
}
