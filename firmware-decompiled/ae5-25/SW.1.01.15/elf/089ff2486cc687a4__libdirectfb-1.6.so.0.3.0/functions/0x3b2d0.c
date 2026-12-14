// 功能：实现 SetFrom：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetFrom，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetFrom
// 地址：0x3b2d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetFrom(CoreSurfaceBufferRole, DFBSurfaceStereoEye) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetFrom(IGraphicsState_Real *this,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if ((param_2 == *(int *)(iVar1 + 0x17c)) && (param_3 == *(int *)(iVar1 + 0x180))) {
    return 0;
  }
  *(int *)(iVar1 + 0x17c) = param_2;
  *(int *)(iVar1 + 0x180) = param_3;
  *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 0x10100600;
  return 0;
}
