// 功能：实现 SetClip：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetClip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetClip
// 地址：0x3b0ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetClip(DFBRegion const*) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetClip(IGraphicsState_Real *this,DFBRegion *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 8);
  if ((((*(int *)(iVar4 + 0x104) != *(int *)param_1) ||
       (*(int *)(iVar4 + 0x108) != *(int *)(param_1 + 4))) ||
      (*(int *)(iVar4 + 0x10c) != *(int *)(param_1 + 8))) ||
     (*(int *)(iVar4 + 0x110) != *(int *)(param_1 + 0xc))) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar4 + 0x104) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar4 + 0x108) = uVar1;
    *(undefined4 *)(iVar4 + 0x10c) = uVar2;
    *(undefined4 *)(iVar4 + 0x110) = uVar3;
    *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) | 4;
  }
  return 0;
}
