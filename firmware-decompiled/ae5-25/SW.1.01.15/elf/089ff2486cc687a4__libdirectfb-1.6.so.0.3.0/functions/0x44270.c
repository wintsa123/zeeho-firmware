// 功能：功能未能确认；可见函数指针操作。
// 名称：SetCursorShape
// 地址：0x44270
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetCursorShape(__DFB_CoreSurface*, DFBPoint const*) */

void __thiscall
DirectFB::IWindow_Real::SetCursorShape
          (IWindow_Real *this,__DFB_CoreSurface *param_1,DFBPoint *param_2)

{
  (*(code *)&LAB_00030fd8)
            (*(undefined4 *)(this + 8),param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4));
  return;
}
