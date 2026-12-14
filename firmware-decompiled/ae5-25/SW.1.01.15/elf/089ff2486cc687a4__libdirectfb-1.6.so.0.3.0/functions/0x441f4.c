// 功能：实现 SetColor：设置、写入或发送数据；调用 DirectFB::IWindow_Real::SetColor，操作全局量 LAB_00030114，返回处理结果。
// 名称：SetColor
// 地址：0x441f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetColor(DFBColor const*) */

void __thiscall DirectFB::IWindow_Real::SetColor(IWindow_Real *this,DFBColor *param_1)

{
  (*(code *)&LAB_00030114)(*(undefined4 *)(this + 8),*(undefined4 *)param_1);
  return;
}
