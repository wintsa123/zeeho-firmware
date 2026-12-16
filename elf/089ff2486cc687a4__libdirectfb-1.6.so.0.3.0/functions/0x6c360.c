// 功能：实现 ImageProviderDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::ImageProviderDispatch__Dispatch、Core_PushIdentity、IImageProvider_Real::Dispose、IImageProvider_Real::GetSurfaceDescription、Core_PopIdentity，使用字符串 "%s: Looking up destination by ID %u failed! "，并访问…
// 名称：ImageProviderDispatch__Dispatch
// 地址：0x6c360
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ImageProviderDispatch__Dispatch(ImageProviderDispatch*, unsigned long, int, void*,
   unsigned int, void*, unsigned int, unsigned int*) */

int DirectFB::ImageProviderDispatch__Dispatch
              (ImageProviderDispatch *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
              void *param_6,uint param_7,uint *param_8)

{
  undefined4 uVar1;
  DFBRectangle *pDVar2;
  int iVar3;
  __DFB_CoreSurface *local_30;
  undefined **local_2c;
  undefined4 local_28;
  ImageProviderDispatch *local_24;

  Core_PushIdentity(param_2);
  local_28 = core_dfb;
  local_2c = &PTR_Dispose_000bdeb0;
  local_24 = param_1;
  switch(param_3) {
  case 1:
    iVar3 = 0;
    uVar1 = IImageProvider_Real::Dispose((IImageProvider_Real *)&local_2c);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
    break;
  case 2:
    uVar1 = IImageProvider_Real::GetSurfaceDescription((DFBSurfaceDescription *)&local_2c);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 0x44;
    Core_PopIdentity();
    return 0;
  case 3:
    uVar1 = IImageProvider_Real::GetImageDescription((DFBImageDescription *)&local_2c);
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 0xc;
    Core_PopIdentity();
    return 0;
  case 4:
    iVar3 = dfb_core_get_surface(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar3 == 0) {
      if (param_2 == 1) {
        pDVar2 = (DFBRectangle *)0x0;
        if (*(char *)((int)param_4 + 4) != '\0') {
LAB_0006c44a:
          pDVar2 = (DFBRectangle *)((int)param_4 + 8);
        }
        uVar1 = IImageProvider_Real::RenderTo((IImageProvider_Real *)&local_2c,local_30,pDVar2);
        *(undefined4 *)param_6 = uVar1;
        *param_8 = 4;
        if (local_30 == (__DFB_CoreSurface *)0x0) break;
      }
      else {
        if ((param_2 != *(ulong *)(local_30 + 0x18) && *(ulong *)(local_30 + 0x18) != 0) &&
           (param_2 != *(ulong *)(local_30 + 0x8c) && *(ulong *)(local_30 + 0x8c) != 0)) {
          fusion_ref_down(local_30 + 0x20,0);
          iVar3 = 0x192fa3af;
          goto LAB_0006c484;
        }
        if (*(char *)((int)param_4 + 4) != '\0') goto LAB_0006c44a;
        uVar1 = IImageProvider_Real::RenderTo
                          ((IImageProvider_Real *)&local_2c,local_30,(DFBRectangle *)0x0);
        *(undefined4 *)param_6 = uVar1;
        *param_8 = 4;
      }
      fusion_ref_down(local_30 + 0x20,0);
    }
    else {
LAB_0006c484:
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar3,"%s: Looking up destination by ID %u failed!\n",
                   "__ImageProviderDispatch__Dispatch",*(undefined4 *)param_4);
      }
      *(int *)param_6 = iVar3;
    }
    break;
  default:
    iVar3 = 0x192fa3c4;
  }
  Core_PopIdentity();
  return iVar3;
}
