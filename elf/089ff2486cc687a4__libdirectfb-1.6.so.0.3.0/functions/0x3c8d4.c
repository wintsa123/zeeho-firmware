// 功能：实现 CoreGraphicsStateClient_Blit：处理相关业务逻辑；调用 dfb_core_is_master、dfb_gfxcard_batchblit、CoreGraphicsStateClient_Update、CoreGraphicsState_Blit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CoreGraphicsStateClient_Blit
// 地址：0x3c8d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int CoreGraphicsStateClient_Blit(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = dfb_config;
  uVar4 = param_4;
  if ((*(int *)(dfb_config + 0x6c0) == 0) &&
     ((iVar1 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar1 != 0 ||
      (uVar2 = (uint)*(byte *)(fusion_config + 0xc), uVar2 == 0)))) {
    dfb_gfxcard_batchblit(param_2,param_3,param_4,*(undefined4 *)(param_1 + 8));
    return 0;
  }
  uVar3 = 0;
  CoreGraphicsStateClient_Update(param_1,0x10000,*(undefined4 *)(param_1 + 8),uVar2,uVar4);
  if (param_4 != 0) {
    do {
      uVar2 = param_4 - uVar3;
      uVar3 = uVar3 + 200;
      if (199 < uVar2) {
        uVar2 = 200;
      }
      iVar1 = CoreGraphicsState_Blit(*(undefined4 *)(param_1 + 0xc),param_2,param_3,uVar2);
      param_3 = param_3 + 0x640;
      if (iVar1 != 0) {
        return iVar1;
      }
      param_2 = param_2 + 0xc80;
    } while (uVar3 < param_4);
  }
  return 0;
}
