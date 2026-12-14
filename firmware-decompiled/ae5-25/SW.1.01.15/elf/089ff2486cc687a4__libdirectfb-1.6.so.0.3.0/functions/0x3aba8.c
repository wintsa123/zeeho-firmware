// 功能：实现 CoreGraphicsStateDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreGraphicsStateDispatch__Dispatch、Core_PushIdentity、IGraphicsState_Real::SetDrawingFlags、IGraphicsState_Real::SetBlittingFlags、IGraphicsState_Real::SetClip，使用字符串 "%s: Looking up surface by …
// 名称：CoreGraphicsStateDispatch__Dispatch
// 地址：0x3aba8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreGraphicsStateDispatch__Dispatch(__DFB_CoreGraphicsState*, unsigned long, int,
   void*, unsigned int, void*, unsigned int, unsigned int*) */

int DirectFB::CoreGraphicsStateDispatch__Dispatch
              (__DFB_CoreGraphicsState *param_1,ulong param_2,int param_3,void *param_4,uint param_5
              ,void *param_6,uint param_7,uint *param_8)

{
  int iVar1;
  uint uVar2;
  int local_28;
  undefined **local_24;
  undefined4 local_20;
  __DFB_CoreGraphicsState *local_1c;

  Core_PushIdentity(param_2);
  local_20 = core_dfb;
  local_24 = &PTR_SetDrawingFlags_000bd780;
  local_1c = param_1;
  switch(param_3) {
  case 1:
    IGraphicsState_Real::SetDrawingFlags((IGraphicsState_Real *)&local_24,*(undefined4 *)param_4);
    iVar1 = 0;
    break;
  case 2:
    IGraphicsState_Real::SetBlittingFlags((IGraphicsState_Real *)&local_24,*(undefined4 *)param_4);
    iVar1 = 0;
    break;
  case 3:
    IGraphicsState_Real::SetClip((IGraphicsState_Real *)&local_24,param_4);
    iVar1 = 0;
    break;
  case 4:
    IGraphicsState_Real::SetColor((IGraphicsState_Real *)&local_24,param_4);
    iVar1 = 0;
    break;
  case 5:
    iVar1 = 0;
    IGraphicsState_Real::SetColorAndIndex
              ((IGraphicsState_Real *)&local_24,param_4,*(uint *)((int)param_4 + 4));
    break;
  case 6:
    IGraphicsState_Real::SetSrcBlend((IGraphicsState_Real *)&local_24,*(undefined4 *)param_4);
    iVar1 = 0;
    break;
  case 7:
    IGraphicsState_Real::SetDstBlend((IGraphicsState_Real *)&local_24,*(undefined4 *)param_4);
    iVar1 = 0;
    break;
  case 8:
    IGraphicsState_Real::SetSrcColorKey((IGraphicsState_Real *)&local_24,*(uint *)param_4);
    iVar1 = 0;
    break;
  case 9:
    IGraphicsState_Real::SetDstColorKey((IGraphicsState_Real *)&local_24,*(uint *)param_4);
    iVar1 = 0;
    break;
  case 10:
    iVar1 = dfb_core_get_surface(core_dfb,*(undefined4 *)param_4,&local_28);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        IGraphicsState_Real::SetDestination((__DFB_CoreSurface *)&local_24);
joined_r0x0003b002:
        if (local_28 == 0) goto LAB_0003ada4;
      }
      else {
        if ((*(ulong *)(local_28 + 0x18) != 0 && param_2 != *(ulong *)(local_28 + 0x18)) &&
           (*(ulong *)(local_28 + 0x8c) != 0 && param_2 != *(ulong *)(local_28 + 0x8c))) {
          fusion_ref_down(local_28 + 0x20,0);
          iVar1 = 0x192fa3af;
          goto LAB_0003af20;
        }
        IGraphicsState_Real::SetDestination((__DFB_CoreSurface *)&local_24);
      }
LAB_0003ad78:
      fusion_ref_down(local_28 + 0x20,0);
    }
    else {
LAB_0003af20:
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s: Looking up surface by ID %u failed!\n",
                   "__CoreGraphicsStateDispatch__Dispatch",*(undefined4 *)param_4);
      }
    }
    break;
  case 0xb:
    iVar1 = dfb_core_get_surface(core_dfb,*(undefined4 *)param_4,&local_28);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        IGraphicsState_Real::SetSource((__DFB_CoreSurface *)&local_24);
        goto joined_r0x0003b002;
      }
      if ((*(ulong *)(local_28 + 0x18) == 0 || param_2 == *(ulong *)(local_28 + 0x18)) ||
         (*(ulong *)(local_28 + 0x8c) == 0 || param_2 == *(ulong *)(local_28 + 0x8c))) {
        IGraphicsState_Real::SetSource((__DFB_CoreSurface *)&local_24);
        goto LAB_0003ad78;
      }
      fusion_ref_down(local_28 + 0x20,0);
      iVar1 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,"%s: Looking up surface by ID %u failed!\n",
                 "__CoreGraphicsStateDispatch__Dispatch",*(undefined4 *)param_4);
    }
    break;
  case 0xc:
    iVar1 = dfb_core_get_surface(core_dfb,*(undefined4 *)param_4,&local_28);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        IGraphicsState_Real::SetSourceMask((__DFB_CoreSurface *)&local_24);
joined_r0x0003afcc:
        if (local_28 != 0) goto LAB_0003ad78;
        goto LAB_0003ada4;
      }
      if ((*(ulong *)(local_28 + 0x18) == 0 || param_2 == *(ulong *)(local_28 + 0x18)) ||
         (param_2 == *(ulong *)(local_28 + 0x8c) || *(ulong *)(local_28 + 0x8c) == 0)) {
        IGraphicsState_Real::SetSourceMask((__DFB_CoreSurface *)&local_24);
        goto LAB_0003ad78;
      }
      fusion_ref_down(local_28 + 0x20,0);
      iVar1 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,"%s: Looking up surface by ID %u failed!\n",
                 "__CoreGraphicsStateDispatch__Dispatch",*(undefined4 *)param_4);
    }
    break;
  case 0xd:
    iVar1 = 0;
    IGraphicsState_Real::SetSourceMaskVals
              ((IGraphicsState_Real *)&local_24,param_4,*(undefined4 *)((int)param_4 + 8));
    break;
  case 0xe:
    iVar1 = 0;
    IGraphicsState_Real::SetIndexTranslation((int *)&local_24,(int)param_4 + 4);
    break;
  case 0xf:
    IGraphicsState_Real::SetColorKey((IGraphicsState_Real *)&local_24,param_4);
LAB_0003ada4:
    iVar1 = 0;
    break;
  case 0x10:
    IGraphicsState_Real::SetRenderOptions((IGraphicsState_Real *)&local_24,*(undefined4 *)param_4);
    iVar1 = 0;
    break;
  case 0x11:
    IGraphicsState_Real::SetMatrix((int *)&local_24);
    iVar1 = 0;
    break;
  case 0x12:
    iVar1 = dfb_core_get_surface(core_dfb,*(undefined4 *)param_4,&local_28);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        IGraphicsState_Real::SetSource2((__DFB_CoreSurface *)&local_24);
        goto joined_r0x0003afcc;
      }
      if ((*(ulong *)(local_28 + 0x18) == 0 || param_2 == *(ulong *)(local_28 + 0x18)) ||
         (*(ulong *)(local_28 + 0x8c) == 0 || param_2 == *(ulong *)(local_28 + 0x8c))) {
        IGraphicsState_Real::SetSource2((__DFB_CoreSurface *)&local_24);
        goto LAB_0003ad78;
      }
      fusion_ref_down(local_28 + 0x20,0);
      iVar1 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,"%s: Looking up surface by ID %u failed!\n",
                 "__CoreGraphicsStateDispatch__Dispatch",*(undefined4 *)param_4);
    }
    break;
  case 0x13:
    iVar1 = 0;
    IGraphicsState_Real::SetFrom
              ((IGraphicsState_Real *)&local_24,*(undefined4 *)param_4,
               *(undefined4 *)((int)param_4 + 4));
    break;
  case 0x14:
    iVar1 = 0;
    IGraphicsState_Real::SetTo
              ((IGraphicsState_Real *)&local_24,*(undefined4 *)param_4,
               *(undefined4 *)((int)param_4 + 4));
    break;
  case 0x15:
    iVar1 = 0;
    IGraphicsState_Real::DrawRectangles
              ((IGraphicsState_Real *)&local_24,(DFBRectangle *)((int)param_4 + 4),*(uint *)param_4)
    ;
    break;
  case 0x16:
    iVar1 = 0;
    IGraphicsState_Real::DrawLines
              ((IGraphicsState_Real *)&local_24,(DFBRegion *)((int)param_4 + 4),*(uint *)param_4);
    break;
  case 0x17:
    iVar1 = 0;
    IGraphicsState_Real::FillRectangles
              ((IGraphicsState_Real *)&local_24,(DFBRectangle *)((int)param_4 + 4),*(uint *)param_4)
    ;
    break;
  case 0x18:
    iVar1 = 0;
    IGraphicsState_Real::FillTriangles((DFBTriangle *)&local_24,(int)param_4 + 4);
    break;
  case 0x19:
    iVar1 = 0;
    IGraphicsState_Real::FillTrapezoids((DFBTrapezoid *)&local_24,(int)param_4 + 4);
    break;
  case 0x1a:
    iVar1 = 0;
    IGraphicsState_Real::FillSpans
              ((IGraphicsState_Real *)&local_24,*(int *)param_4,(DFBSpan *)((int)param_4 + 8),
               *(uint *)((int)param_4 + 4));
    break;
  case 0x1b:
    iVar1 = 0;
    IGraphicsState_Real::Blit
              ((IGraphicsState_Real *)&local_24,(DFBRectangle *)((int)param_4 + 4),
               (DFBPoint *)((int)param_4 + *(uint *)param_4 * 0x10 + 4),*(uint *)param_4);
    break;
  case 0x1c:
    uVar2 = *(uint *)param_4;
    iVar1 = 0;
    IGraphicsState_Real::Blit2
              ((IGraphicsState_Real *)&local_24,(DFBRectangle *)((int)param_4 + 4),
               (DFBPoint *)((int)param_4 + uVar2 * 0x10 + 4),
               (DFBPoint *)((int)param_4 + uVar2 * 0x18 + 4),uVar2);
    break;
  case 0x1d:
    iVar1 = 0;
    IGraphicsState_Real::StretchBlit
              ((IGraphicsState_Real *)&local_24,(DFBRectangle *)((int)param_4 + 4),
               (DFBRectangle *)((int)param_4 + *(uint *)param_4 * 0x10 + 4),*(uint *)param_4);
    break;
  case 0x1e:
    uVar2 = *(uint *)param_4;
    iVar1 = 0;
    IGraphicsState_Real::TileBlit
              ((IGraphicsState_Real *)&local_24,(DFBRectangle *)((int)param_4 + 4),
               (DFBPoint *)((int)param_4 + uVar2 * 0x10 + 4),
               (DFBPoint *)((int)param_4 + uVar2 * 0x18 + 4),uVar2);
    break;
  case 0x1f:
    iVar1 = 0;
    IGraphicsState_Real::TextureTriangles
              ((IGraphicsState_Real *)&local_24,(int)param_4 + 8,*(undefined4 *)param_4,
               *(undefined4 *)((int)param_4 + 4));
    break;
  case 0x20:
    iVar1 = 0;
    IGraphicsState_Real::Flush((IGraphicsState_Real *)&local_24);
    break;
  case 0x21:
    iVar1 = 0;
    IGraphicsState_Real::ReleaseSource((IGraphicsState_Real *)&local_24);
    break;
  case 0x22:
    IGraphicsState_Real::SetSrcConvolution((DFBConvolutionFilter *)&local_24);
    iVar1 = 0;
    break;
  default:
    iVar1 = 0x192fa3c4;
  }
  Core_PopIdentity();
  return iVar1;
}
