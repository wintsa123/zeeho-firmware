// 功能：实现 AllowFocus：处理相关业务逻辑；调用 DirectFB::IWindow_Real::AllowFocus，读写参数对象字段，返回处理结果。
// 名称：AllowFocus
// 地址：0x43fc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::AllowFocus() */

undefined4 __thiscall DirectFB::IWindow_Real::AllowFocus(IWindow_Real *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *(uint *)(iVar1 + 0xb4) = *(uint *)(iVar1 + 0xb4) & 0xfffffeff | *(uint *)(iVar1 + 0x1ec) & 0x100;
  return 0;
}
