// 功能：实现 CoreGraphicsStateClient_StretchBlit：处理相关业务逻辑；调用 dfb_core_is_master、dfb_gfxcard_batchstretchblit、dfb_gfxcard_batchblit、CoreGraphicsStateClient_Update、CoreGraphicsState_Blit，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsStateClient_StretchBlit
// 地址：0x3c9f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
CoreGraphicsStateClient_StretchBlit(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar1 = 0;
  if (param_4 != 0) {
    if ((*(int *)(dfb_config + 0x6c0) == 0) &&
       ((iVar2 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar2 != 0 ||
        (*(char *)(fusion_config + 0xc) == '\0')))) {
      if ((param_4 != 1) ||
         ((*(int *)(param_2 + 8) != param_3[2] || (*(int *)(param_2 + 0xc) != param_3[3])))) {
        dfb_gfxcard_batchstretchblit(param_2,param_3,param_4,*(undefined4 *)(param_1 + 8));
        return 0;
      }
      local_28 = *param_3;
      uStack_24 = param_3[1];
      dfb_gfxcard_batchblit(param_2,&local_28,1,*(undefined4 *)(param_1 + 8));
      uVar1 = 0;
    }
    else if (((param_4 == 1) && (*(int *)(param_2 + 8) == param_3[2])) &&
            (*(int *)(param_2 + 0xc) == param_3[3])) {
      CoreGraphicsStateClient_Update(param_1,0x10000,*(undefined4 *)(param_1 + 8));
      local_28 = *param_3;
      uStack_24 = param_3[1];
      uVar1 = CoreGraphicsState_Blit(*(undefined4 *)(param_1 + 0xc),param_2,&local_28,1);
    }
    else {
      CoreGraphicsStateClient_Update(param_1,0x20000,*(undefined4 *)(param_1 + 8));
      uVar1 = CoreGraphicsState_StretchBlit(*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4);
    }
  }
  return uVar1;
}
