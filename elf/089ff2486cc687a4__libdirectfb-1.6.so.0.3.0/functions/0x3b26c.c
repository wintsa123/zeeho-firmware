// 功能：实现 SetColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetColorKey，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetColorKey
// 地址：0x3b26c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetColorKey(DFBColorKey const*) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetColorKey(IGraphicsState_Real *this,DFBColorKey *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if ((((*(DFBColorKey *)(iVar1 + 0x1e4) != *param_1) ||
       (*(DFBColorKey *)(iVar1 + 0x1e5) != param_1[1])) ||
      (*(DFBColorKey *)(iVar1 + 0x1e6) != param_1[2])) ||
     (*(DFBColorKey *)(iVar1 + 0x1e7) != param_1[3])) {
    *(undefined4 *)(iVar1 + 0x1e4) = *(undefined4 *)param_1;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 0x2000;
  }
  return 0;
}
