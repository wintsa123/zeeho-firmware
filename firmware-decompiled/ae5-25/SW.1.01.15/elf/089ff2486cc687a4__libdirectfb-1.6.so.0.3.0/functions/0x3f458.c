// 功能：实现 CorePaletteDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CorePaletteDispatch__Dispatch、Core_PushIdentity、IPalette_Real::SetEntries、IPalette_Real::SetEntriesYUV、Core_PopIdentity，操作全局量 PTR_SetEntries_000bda40、LAB_0003f4ac，根据条件分支处理，读写参数对象字段。
// 名称：CorePaletteDispatch__Dispatch
// 地址：0x3f458
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CorePaletteDispatch__Dispatch(_CorePalette*, unsigned long, int, void*, unsigned int,
   void*, unsigned int, unsigned int*) */

undefined4
DirectFB::CorePaletteDispatch__Dispatch
          (_CorePalette *param_1,ulong param_2,int param_3,void *param_4,uint param_5,void *param_6,
          uint param_7,uint *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined **local_1c;
  undefined4 local_18;
  _CorePalette *local_14;

  Core_PushIdentity(param_2);
  local_18 = core_dfb;
  local_1c = &PTR_SetEntries_000bda40;
  local_14 = param_1;
  if (param_3 == 1) {
    uVar1 = IPalette_Real::SetEntries
                      ((IPalette_Real *)&local_1c,(DFBColor *)((int)param_4 + 8),*(uint *)param_4,
                       *(uint *)((int)param_4 + 4));
  }
  else {
    if (param_3 != 2) {
      uVar2 = 0x192fa3c4;
      goto LAB_0003f4ac;
    }
    uVar1 = IPalette_Real::SetEntriesYUV
                      ((IPalette_Real *)&local_1c,(DFBColorYUV *)((int)param_4 + 8),*(uint *)param_4
                       ,*(uint *)((int)param_4 + 4));
  }
  uVar2 = 0;
  *(undefined4 *)param_6 = uVar1;
  *param_8 = 4;
LAB_0003f4ac:
  Core_PopIdentity();
  return uVar2;
}
