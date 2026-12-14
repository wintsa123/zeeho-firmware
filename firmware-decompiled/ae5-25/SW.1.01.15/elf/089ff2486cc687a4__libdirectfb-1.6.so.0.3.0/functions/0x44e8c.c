// 功能：实现 CursorGetPosition：查询、读取或获取所需数据；调用 DirectFB::IWindowStack_Real::CursorGetPosition，操作全局量 LAB_0003064c，读写参数对象字段，返回处理结果。
// 名称：CursorGetPosition
// 地址：0x44e8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::CursorGetPosition(DFBPoint*) */

void __thiscall
DirectFB::IWindowStack_Real::CursorGetPosition(IWindowStack_Real *this,DFBPoint *param_1)

{
  (*(code *)&LAB_0003064c)(*(undefined4 *)(this + 8),param_1,param_1 + 4);
  return;
}
