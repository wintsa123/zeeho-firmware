// 功能：实现 SetRenderOptions：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetRenderOptions，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetRenderOptions
// 地址：0x3b2b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetRenderOptions(DFBSurfaceRenderOptions) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetRenderOptions(IGraphicsState_Real *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 0x1e0) != param_2) {
    *(int *)(iVar1 + 0x1e0) = param_2;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 0x10000;
  }
  return 0;
}
