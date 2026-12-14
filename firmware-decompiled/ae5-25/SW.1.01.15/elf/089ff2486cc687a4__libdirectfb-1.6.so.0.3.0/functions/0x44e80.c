// 功能：实现 CursorWarp：处理相关业务逻辑；调用 DirectFB::IWindowStack_Real::CursorWarp，操作全局量 LAB_00033034，读写参数对象字段，返回处理结果。
// 名称：CursorWarp
// 地址：0x44e80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::CursorWarp(DFBPoint const*) */

void __thiscall DirectFB::IWindowStack_Real::CursorWarp(IWindowStack_Real *this,DFBPoint *param_1)

{
  (*(code *)&LAB_00033034)
            (*(undefined4 *)(this + 8),*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  return;
}
