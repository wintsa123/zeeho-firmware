// 功能：实现 CoreScreenDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreScreenDispatch__Dispatch、Core_PushIdentity、IScreen_Real::SetPowerMode、IScreen_Real::WaitVSync、IScreen_Real::GetVSyncCount，使用字符串 "%s: Looking up layer by ID %u failed! "，并访问全局量 PTR_SetPowerMode_0…
// 名称：CoreScreenDispatch__Dispatch
// 地址：0x401bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreScreenDispatch__Dispatch(__DFB_CoreScreen*, unsigned long, int, void*, unsigned
   int, void*, unsigned int, unsigned int*) */

undefined4
DirectFB::CoreScreenDispatch__Dispatch
          (__DFB_CoreScreen *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
          void *param_6,uint param_7,uint *param_8)

{
  uint uVar1;
  __DFB_CoreLayer *p_Var2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined **local_24;
  undefined4 local_20;
  __DFB_CoreScreen *local_1c;

  Core_PushIdentity(param_2);
  local_20 = core_dfb;
  local_24 = &PTR_SetPowerMode_000bdab4;
  local_1c = param_1;
  switch(param_3) {
  case 1:
    uVar3 = IScreen_Real::SetPowerMode(&local_24,*(undefined4 *)param_4);
    uVar5 = 0;
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    break;
  case 2:
    uVar5 = 0;
    uVar3 = IScreen_Real::WaitVSync((IScreen_Real *)&local_24);
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    break;
  case 3:
    uVar3 = IScreen_Real::GetVSyncCount((IScreen_Real *)&local_24,(ulonglong *)((int)param_6 + 8));
    uVar5 = 0;
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 0x10;
    break;
  case 4:
    uVar3 = IScreen_Real::TestMixerConfig
                      ((uint)&local_24,*(DFBScreenMixerConfig **)param_4,
                       (DFBScreenMixerConfigFlags *)((int)param_4 + 4));
    uVar5 = 0;
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 8;
    break;
  case 5:
    uVar5 = 0;
    uVar3 = IScreen_Real::SetMixerConfig((uint)&local_24,*(DFBScreenMixerConfig **)param_4);
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    break;
  case 6:
    uVar3 = IScreen_Real::TestEncoderConfig
                      ((uint)&local_24,*(DFBScreenEncoderConfig **)param_4,
                       (DFBScreenEncoderConfigFlags *)((int)param_4 + 4));
    uVar5 = 0;
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 8;
    break;
  case 7:
    uVar5 = 0;
    uVar3 = IScreen_Real::SetEncoderConfig((uint)&local_24,*(DFBScreenEncoderConfig **)param_4);
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    break;
  case 8:
    uVar3 = IScreen_Real::TestOutputConfig
                      ((uint)&local_24,*(DFBScreenOutputConfig **)param_4,
                       (DFBScreenOutputConfigFlags *)((int)param_4 + 4));
    uVar5 = 0;
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 8;
    break;
  case 9:
    uVar5 = 0;
    uVar3 = IScreen_Real::SetOutputConfig((uint)&local_24,*(DFBScreenOutputConfig **)param_4);
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    break;
  case 10:
    uVar3 = IScreen_Real::GetScreenSize
                      ((IScreen_Real *)&local_24,(DFBDimension *)((int)param_6 + 4));
    uVar5 = 0;
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 0xc;
    break;
  case 0xb:
    uVar4 = *(uint *)param_4;
    uVar1 = dfb_layer_num();
    if (uVar4 < uVar1) {
      uVar5 = 0;
      p_Var2 = (__DFB_CoreLayer *)dfb_layer_at(uVar4);
      uVar3 = IScreen_Real::GetLayerDimension
                        ((IScreen_Real *)&local_24,p_Var2,(DFBDimension *)((int)param_6 + 4));
      *(undefined4 *)param_6 = uVar3;
      *param_8 = 0xc;
    }
    else {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (0x192fa3bc,"%s: Looking up layer by ID %u failed!\n",
                   "__CoreScreenDispatch__Dispatch",*(undefined4 *)param_4);
      }
      uVar5 = 0x192fa3bc;
      *(undefined4 *)param_6 = 0x192fa3bc;
    }
    break;
  default:
    uVar5 = 0x192fa3c4;
  }
  Core_PopIdentity();
  return uVar5;
}
