// 功能：实现 SetDstColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetDstColorKey，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetDstColorKey
// 地址：0x3b208
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetDstColorKey(unsigned int) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetDstColorKey(IGraphicsState_Real *this,uint param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (*(uint *)(iVar1 + 0x128) != param_1) {
    *(uint *)(iVar1 + 0x128) = param_1;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 0x80;
  }
  return 0;
}
