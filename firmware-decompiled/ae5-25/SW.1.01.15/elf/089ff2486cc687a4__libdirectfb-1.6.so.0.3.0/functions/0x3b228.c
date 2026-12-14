// 功能：实现 SetSourceMaskVals：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetSourceMaskVals，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetSourceMaskVals
// 地址：0x3b228
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetSourceMaskVals(DFBPoint const*, DFBSurfaceMaskFlags) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetSourceMaskVals(IGraphicsState_Real *this,int *param_1,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 8);
  if (((*(int *)(iVar2 + 0x250) != *param_1) || (*(int *)(iVar2 + 0x254) != param_1[1])) ||
     (param_3 != *(int *)(iVar2 + 600))) {
    iVar1 = param_1[1];
    *(int *)(iVar2 + 0x250) = *param_1;
    *(int *)(iVar2 + 0x254) = iVar1;
    *(int *)(iVar2 + 600) = param_3;
    *(uint *)(iVar2 + 0xf4) = *(uint *)(iVar2 + 0xf4) | 0x800;
  }
  return 0;
}
