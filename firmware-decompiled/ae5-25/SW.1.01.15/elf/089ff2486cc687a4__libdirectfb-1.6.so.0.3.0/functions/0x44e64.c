// 功能：实现 CursorSetShape：设置、写入或发送数据；调用 DirectFB::IWindowStack_Real::CursorSetShape、dfb_windowstack_cursor_set_shape，读写参数对象字段，返回处理结果。
// 名称：CursorSetShape
// 地址：0x44e64
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::CursorSetShape(__DFB_CoreSurface*, DFBPoint const*) */

void __thiscall
DirectFB::IWindowStack_Real::CursorSetShape
          (IWindowStack_Real *this,__DFB_CoreSurface *param_1,DFBPoint *param_2)

{
  dfb_windowstack_cursor_set_shape
            (*(undefined4 *)(this + 8),param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4));
  return;
}
