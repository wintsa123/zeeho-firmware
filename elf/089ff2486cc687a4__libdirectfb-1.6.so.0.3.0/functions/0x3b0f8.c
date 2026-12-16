// 功能：实现 SetColor：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetColor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetColor
// 地址：0x3b0f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetColor(DFBColor const*) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetColor(IGraphicsState_Real *this,DFBColor *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if ((((*(DFBColor *)(iVar1 + 0x114) != *param_1) || (*(DFBColor *)(iVar1 + 0x115) != param_1[1]))
      || (*(DFBColor *)(iVar1 + 0x116) != param_1[2])) ||
     (*(DFBColor *)(iVar1 + 0x117) != param_1[3])) {
    *(undefined4 *)(iVar1 + 0x114) = *(undefined4 *)param_1;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 8;
  }
  return 0;
}
