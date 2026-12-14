// 功能：实现 CoreGraphicsStateClient_SetState：设置、写入或发送数据；调用 CoreGraphicsState_SetDrawingFlags、CoreGraphicsState_SetBlittingFlags、CoreGraphicsState_SetClip、CoreGraphicsState_SetColor、CoreGraphicsState_SetSrcBlend，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlags_…
// 名称：CoreGraphicsStateClient_SetState
// 地址：0x3c418
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void CoreGraphicsStateClient_SetState(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (((-1 < (int)(param_3 << 0x1f)) ||
      (iVar1 = CoreGraphicsState_SetDrawingFlags
                         (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x34)),
      iVar1 == 0)) &&
     ((-1 < (int)(param_3 << 0x1e) ||
      (iVar1 = CoreGraphicsState_SetBlittingFlags
                         (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x38)),
      iVar1 == 0)))) {
    if (((int)(param_3 << 0x1d) < 0) &&
       (iVar1 = CoreGraphicsState_SetClip(*(undefined4 *)(param_1 + 0xc),param_2 + 0x3c), iVar1 != 0
       )) {
      return;
    }
    if (((((-1 < (int)(param_3 << 0x1c)) ||
          (iVar1 = CoreGraphicsState_SetColor(*(undefined4 *)(param_1 + 0xc),param_2 + 0x4c),
          iVar1 == 0)) &&
         ((-1 < (int)(param_3 << 0x1b) ||
          (iVar1 = CoreGraphicsState_SetSrcBlend
                             (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x54)),
          iVar1 == 0)))) &&
        ((-1 < (int)(param_3 << 0x1a) ||
         (iVar1 = CoreGraphicsState_SetDstBlend
                            (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x58)),
         iVar1 == 0)))) &&
       (((-1 < (int)(param_3 << 0x19) ||
         (iVar1 = CoreGraphicsState_SetSrcColorKey
                            (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x5c)),
         iVar1 == 0)) &&
        ((((-1 < (int)(param_3 << 0x18) ||
           (iVar1 = CoreGraphicsState_SetDstColorKey
                              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x60)),
           iVar1 == 0)) &&
          ((-1 < (int)(param_3 << 0x17) ||
           (iVar1 = CoreGraphicsState_SetDestination
                              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 100)),
           iVar1 == 0)))) &&
         ((-1 < (int)(param_3 << 0x16) ||
          (iVar1 = CoreGraphicsState_SetSource
                             (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x68)),
          iVar1 == 0)))))))) {
      if (((int)(param_3 << 0x15) < 0) &&
         (iVar1 = CoreGraphicsState_SetSourceMask
                            (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x148)),
         iVar1 != 0)) {
        return;
      }
      if (((-1 < (int)(param_3 << 0x14)) ||
          (iVar1 = CoreGraphicsState_SetSourceMaskVals
                             (*(undefined4 *)(param_1 + 0xc),param_2 + 0x188,
                              *(undefined4 *)(param_2 + 400)), iVar1 == 0)) &&
         ((-1 < (int)(param_3 << 0x13) ||
          (iVar1 = CoreGraphicsState_SetIndexTranslation
                             (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x94),
                              *(undefined4 *)(param_2 + 0x98)), iVar1 == 0)))) {
        if (((int)(param_3 << 0x12) < 0) &&
           (iVar1 = CoreGraphicsState_SetColorKey(*(undefined4 *)(param_1 + 0xc),param_2 + 0x11c),
           iVar1 != 0)) {
          return;
        }
        if (((int)(param_3 << 0xf) < 0) &&
           (iVar1 = CoreGraphicsState_SetRenderOptions
                              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x118)),
           iVar1 != 0)) {
          return;
        }
        if (((int)(param_3 << 0xe) < 0) &&
           (iVar1 = CoreGraphicsState_SetMatrix(*(undefined4 *)(param_1 + 0xc),param_2 + 0x120),
           iVar1 != 0)) {
          return;
        }
        if (((int)(param_3 << 0xb) < 0) &&
           (iVar1 = CoreGraphicsState_SetSource2
                              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x194)),
           iVar1 != 0)) {
          return;
        }
        if (((int)(param_3 << 3) < 0) &&
           (iVar1 = CoreGraphicsState_SetFrom
                              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xb4),
                               *(undefined4 *)(param_2 + 0xb8)), iVar1 != 0)) {
          return;
        }
        if (((int)(param_3 << 2) < 0) &&
           (iVar1 = CoreGraphicsState_SetTo
                              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xbc),
                               *(undefined4 *)(param_2 + 0xc0)), iVar1 != 0)) {
          return;
        }
        if ((param_3 & 0x200000) != 0) {
          uStack_14 = *(undefined4 *)(param_1 + 0xc);
          uStack_18 = core_dfb;
          if (*(int *)(dfb_config + 0x6c0) == 0) {
            ppuStack_1c = &PTR_SetDrawingFlags_000bd780;
            DirectFB::IGraphicsState_Real::SetSrcConvolution((DFBConvolutionFilter *)&ppuStack_1c);
            return;
          }
          ppuStack_1c = &PTR_SetDrawingFlags_000bd6e4;
          DirectFB::IGraphicsState_Requestor::SetSrcConvolution
                    ((IGraphicsState_Requestor *)&ppuStack_1c,
                     (DFBConvolutionFilter *)(param_2 + 0x2f8));
          return;
        }
      }
    }
  }
  return;
}
