// 功能：实现 Blit：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::Blit、dfb_gfxcard_batchblit、FUN_0003b6f8、dfb_clip_blit_flipped_rotated、gBlit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Blit
// 地址：0x3bc60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::Blit(DFBRectangle const*, DFBPoint const*, unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Real::Blit
          (IGraphicsState_Real *this,DFBRectangle *param_1,DFBPoint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = *(int *)(this + 8);
  if (((*(int *)(iVar1 + 300) == 0) || (*(int *)(iVar1 + 0x130) == 0)) ||
     (((*(uint *)(iVar1 + 0x100) & 0x300000) != 0 && (*(int *)(iVar1 + 0x210) == 0)))) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_batchblit(param_1,param_2,param_3,iVar1 + 200);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0003b6f8(iVar1,0x10000);
    if (iVar1 == 0) {
      iVar2 = *(int *)(this + 8);
      if (*(char *)(iVar2 + 0x404) == '\0') {
        if (param_3 != 0) {
          uVar3 = 0;
          while( true ) {
            local_30 = *(int *)(param_1 + 8);
            local_2c = *(int *)(param_1 + 0xc);
            iVar1 = local_2c;
            if (0 < local_2c) {
              iVar1 = local_30;
            }
            if (((0 < iVar1) &&
                (local_38 = *(int *)(param_2 + uVar3 * 8),
                *(int *)(iVar2 + 0x104) < local_30 + local_38)) &&
               (local_38 <= *(int *)(iVar2 + 0x10c))) {
              local_34 = *(int *)(param_2 + uVar3 * 8 + 4);
              if ((*(int *)(iVar2 + 0x108) < local_2c + local_34) &&
                 (local_34 <= *(int *)(iVar2 + 0x110))) {
                local_48 = *(undefined4 *)param_1;
                uStack_44 = *(undefined4 *)(param_1 + 4);
                uStack_40 = *(undefined4 *)(param_1 + 8);
                uStack_3c = *(undefined4 *)(param_1 + 0xc);
                dfb_clip_blit_flipped_rotated
                          (iVar2 + 0x104,&local_48,&local_38,*(undefined4 *)(iVar2 + 0x100));
                gBlit(*(int *)(this + 8) + 200,&local_48,local_38,local_34);
              }
            }
            uVar3 = uVar3 + 1;
            param_1 = param_1 + 0x10;
            if (param_3 == uVar3) break;
            iVar2 = *(int *)(this + 8);
          }
          return 0;
        }
      }
      else if (param_3 != 0) {
        uVar3 = 0;
        while( true ) {
          local_30 = *(int *)(param_1 + 8);
          local_2c = *(int *)(param_1 + 0xc);
          iVar1 = local_2c;
          if (0 < local_2c) {
            iVar1 = local_30;
          }
          if (((0 < iVar1) &&
              (local_38 = *(int *)(param_2 + uVar3 * 8),
              *(int *)(iVar2 + 0x104) < local_30 + local_38)) &&
             (local_38 <= *(int *)(iVar2 + 0x10c))) {
            local_34 = *(int *)(param_2 + uVar3 * 8 + 4);
            if ((*(int *)(iVar2 + 0x108) < local_2c + local_34) &&
               (local_34 <= *(int *)(iVar2 + 0x110))) {
              local_48 = *(undefined4 *)param_1;
              uStack_44 = *(undefined4 *)(param_1 + 4);
              uStack_40 = *(undefined4 *)(param_1 + 8);
              uStack_3c = *(undefined4 *)(param_1 + 0xc);
              dfb_clip_blit_flipped_rotated
                        (iVar2 + 0x104,&local_48,&local_38,*(undefined4 *)(iVar2 + 0x100));
              (**(code **)(card + 0xb8))
                        (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_48,
                         local_38,local_34);
            }
          }
          uVar3 = uVar3 + 1;
          param_1 = param_1 + 0x10;
          if (param_3 == uVar3) break;
          iVar2 = *(int *)(this + 8);
        }
        return 0;
      }
    }
  }
  return iVar1;
}
