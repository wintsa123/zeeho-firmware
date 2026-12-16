// 功能：实现 IDirectFBImageProvider_CreateFromBuffer：初始化、分配或创建对象并建立所需关联；调用 dfb_core_is_master、DirectGetInterface、direct_calloc、direct_messages_warn、IDirectFBImageProvider_Client_Construct，使用字符串 "IDirectFBImageProvider"，并访问全局量 LAB_0006ac00_1，根据条件分支处理。
// 名称：IDirectFBImageProvider_CreateFromBuffer
// 地址：0x6aca8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBImageProvider_CreateFromBuffer
              (int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  local_48 = 0;
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_2c = 0;
  local_44 = 0;
  local_24 = *(undefined4 *)(*param_1 + 4);
  uStack_30 = uStack_40;
  uStack_28 = uStack_40;
  iVar1 = (*(code *)param_1[10])(param_1,0x20);
  if (iVar1 != 0) {
    return iVar1;
  }
  (*(code *)param_1[0xd])(param_1,0x20,0,&local_44,0);
  if ((((local_44 == 0x46494644) && ((char)uStack_40 == 'F')) ||
      (*(char *)(fusion_config + 0xc) == '\0')) || (iVar1 = dfb_core_is_master(param_2), iVar1 != 0)
     ) {
    iVar1 = DirectGetInterface(&local_48,"IDirectFBImageProvider",0,DirectProbeInterface,&local_44);
    if (iVar1 != 0) {
      return iVar1;
    }
    piVar2 = (int *)direct_calloc(1,0x2c);
    if (piVar2 == (int *)0x0) {
      direct_messages_warn
                ("IDirectFBImageProvider_CreateFromBuffer","idirectfbimageprovider.c",0xd1,
                 "out of memory");
    }
    piVar2[7] = (int)&LAB_0006ac00_1;
    piVar2[4] = (int)&LAB_0006ac48_1;
    piVar2[5] = (int)&LAB_0006abc8_1;
    piVar2[6] = (int)&LAB_0006abe4_1;
    piVar2[3] = (int)&LAB_0006aba4_1;
    piVar2[8] = (int)&LAB_0006ac0c_1;
    piVar2[9] = (int)&LAB_0006ac30_1;
    piVar2[10] = (int)&LAB_0006ac3c_1;
    iVar1 = (**(code **)(local_48 + 0x14))(piVar2,param_1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    *(undefined4 *)(*piVar2 + 0xc) = param_3;
  }
  else {
    piVar2 = (int *)direct_calloc(1,0x2c);
    if (piVar2 == (int *)0x0) {
      direct_messages_warn
                ("IDirectFBImageProvider_CreateFromBuffer","idirectfbimageprovider.c",0xc1,
                 "out of memory");
    }
    iVar1 = IDirectFBImageProvider_Client_Construct(piVar2,param_1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *param_4 = (int)piVar2;
  return 0;
}
