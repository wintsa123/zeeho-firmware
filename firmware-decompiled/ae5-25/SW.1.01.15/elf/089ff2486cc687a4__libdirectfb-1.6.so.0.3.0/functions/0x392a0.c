// 功能：实现 SetSrcConvolution：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Requestor::SetSrcConvolution、fusion_call_execute3、direct_messages_derror、CoreGraphicsState_Call，使用字符串 "%s: CoreGraphicsState_Call( CoreGraphicsState…"，根据条件分支处理，读写参数对象字段。
// 名称：SetSrcConvolution
// 地址：0x392a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Requestor::SetSrcConvolution(DFBConvolutionFilter const*) */

int __thiscall
DirectFB::IGraphicsState_Requestor::SetSrcConvolution
          (IGraphicsState_Requestor *this,DFBConvolutionFilter *param_1)

{
  int iVar1;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;

  local_418 = *(undefined4 *)param_1;
  uStack_414 = *(undefined4 *)(param_1 + 4);
  uStack_410 = *(undefined4 *)(param_1 + 8);
  uStack_40c = *(undefined4 *)(param_1 + 0xc);
  local_408 = *(undefined4 *)(param_1 + 0x10);
  uStack_404 = *(undefined4 *)(param_1 + 0x14);
  uStack_400 = *(undefined4 *)(param_1 + 0x18);
  uStack_3fc = *(undefined4 *)(param_1 + 0x1c);
  local_3f8 = *(undefined4 *)(param_1 + 0x20);
  uStack_3f4 = *(undefined4 *)(param_1 + 0x24);
  uStack_3f0 = *(undefined4 *)(param_1 + 0x28);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0x22,&local_418,
                     0x2c,0,0,0);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_SetSrcConvolution ) failed!\n",
             "SetSrcConvolution");
  return iVar1;
}
