// 功能：实现 StretchBlit：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::StretchBlit、dfb_gfxcard_batchstretchblit、FUN_0003b6f8、gStretchBlit、direct_messages_once，使用字符串 "StretchBlit"，并访问全局量 DAT_000bf545，根据条件分支处理。
// 名称：StretchBlit
// 地址：0x3bf04
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::StretchBlit(DFBRectangle const*, DFBRectangle const*, unsigned
   int) */

int __thiscall
DirectFB::IGraphicsState_Real::StretchBlit
          (IGraphicsState_Real *this,DFBRectangle *param_1,DFBRectangle *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  DFBRectangle *pDVar3;
  int iVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar1 = *(int *)(this + 8);
  if (((*(int *)(iVar1 + 300) == 0) || (*(int *)(iVar1 + 0x130) == 0)) ||
     (((*(uint *)(iVar1 + 0x100) & 0x300000) != 0 && (*(int *)(iVar1 + 0x210) == 0)))) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_batchstretchblit(param_1,param_2,param_3,iVar1 + 200);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0003b6f8(iVar1,0x20000);
    if (iVar1 == 0) {
      iVar4 = *(int *)(this + 8);
      if (*(char *)(iVar4 + 0x404) == '\0') {
        if (param_3 != 0) {
          pDVar3 = param_2 + param_3 * 0x10;
          while( true ) {
            iVar2 = *(int *)(param_2 + 0xc);
            iVar1 = iVar2;
            if (0 < iVar2) {
              iVar1 = *(int *)(param_2 + 8);
            }
            if ((((0 < iVar1) && (*(int *)(iVar4 + 0x104) < *(int *)(param_2 + 8) + *(int *)param_2)
                 ) && (*(int *)param_2 <= *(int *)(iVar4 + 0x10c))) &&
               ((*(int *)(iVar4 + 0x108) < iVar2 + *(int *)(param_2 + 4) &&
                (*(int *)(param_2 + 4) <= *(int *)(iVar4 + 0x110))))) {
              local_48 = *(undefined4 *)param_1;
              uStack_44 = *(undefined4 *)(param_1 + 4);
              uStack_40 = *(undefined4 *)(param_1 + 8);
              uStack_3c = *(undefined4 *)(param_1 + 0xc);
              local_38 = *(int *)param_2;
              iStack_34 = *(int *)(param_2 + 4);
              iStack_30 = *(int *)(param_2 + 8);
              iStack_2c = *(int *)(param_2 + 0xc);
              gStretchBlit(iVar4 + 200,&local_48,&local_38);
            }
            param_2 = param_2 + 0x10;
            param_1 = param_1 + 0x10;
            if (param_2 == pDVar3) break;
            iVar4 = *(int *)(this + 8);
          }
          return 0;
        }
      }
      else if (param_3 != 0) {
        pDVar3 = param_2 + param_3 * 0x10;
        while( true ) {
          iVar2 = *(int *)(param_2 + 0xc);
          iVar1 = iVar2;
          if (0 < iVar2) {
            iVar1 = *(int *)(param_2 + 8);
          }
          if ((((0 < iVar1) && (*(int *)(iVar4 + 0x104) < *(int *)(param_2 + 8) + *(int *)param_2))
              && (*(int *)param_2 <= *(int *)(iVar4 + 0x10c))) &&
             ((*(int *)(iVar4 + 0x108) < iVar2 + *(int *)(param_2 + 4) &&
              (*(int *)(param_2 + 4) <= *(int *)(iVar4 + 0x110))))) {
            local_48 = *(undefined4 *)param_1;
            uStack_44 = *(undefined4 *)(param_1 + 4);
            uStack_40 = *(undefined4 *)(param_1 + 8);
            uStack_3c = *(undefined4 *)(param_1 + 0xc);
            local_38 = *(int *)param_2;
            iStack_34 = *(int *)(param_2 + 4);
            iStack_30 = *(int *)(param_2 + 8);
            iStack_2c = *(int *)(param_2 + 0xc);
            if ((-1 < *(int *)(card + 0x1c) << 0x1f) && (-1 < *(int *)(card + 0x2c) << 0xe)) {
              if (((*direct_config & 0x20) == 0) && (DAT_000bf545 != '\0')) {
                direct_messages_once
                          ("StretchBlit","CoreGraphicsState_real.cpp",0x3e4,
                           "clipping stretchblit outside of driver may cause jaggies");
                iVar4 = *(int *)(this + 8);
                DAT_000bf545 = '\0';
              }
              dfb_clip_stretchblit(iVar4 + 0x104,&local_48,&local_38);
            }
            (**(code **)(card + 0xc0))
                      (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_48,&local_38
                      );
          }
          param_2 = param_2 + 0x10;
          param_1 = param_1 + 0x10;
          if (pDVar3 == param_2) break;
          iVar4 = *(int *)(this + 8);
        }
        return 0;
      }
    }
  }
  return iVar1;
}
