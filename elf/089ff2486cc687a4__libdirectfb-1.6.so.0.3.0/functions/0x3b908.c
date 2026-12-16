// 功能：实现 DrawLines：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::DrawLines、dfb_gfxcard_drawlines、FUN_0003b6f8、dfb_clip_line、gDrawLine，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DrawLines
// 地址：0x3b908
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::DrawLines(DFBRegion const*, unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Real::DrawLines(IGraphicsState_Real *this,DFBRegion *param_1,uint param_2)

{
  int iVar1;
  DFBRegion *pDVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 300) == 0) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_drawlines(param_1,param_2,iVar1 + 200);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0003b6f8(iVar1,4);
    if (iVar1 == 0) {
      iVar3 = *(int *)(this + 8);
      if (*(char *)(iVar3 + 0x404) == '\0') {
        if (param_2 != 0) {
          pDVar2 = param_1 + param_2 * 0x10;
          while( true ) {
            local_30 = *(undefined4 *)param_1;
            uStack_2c = *(undefined4 *)(param_1 + 4);
            uStack_28 = *(undefined4 *)(param_1 + 8);
            uStack_24 = *(undefined4 *)(param_1 + 0xc);
            param_1 = param_1 + 0x10;
            iVar3 = dfb_clip_line(iVar3 + 0x104,&local_30);
            if (iVar3 != 0) {
              gDrawLine(*(int *)(this + 8) + 200,&local_30);
            }
            if (param_1 == pDVar2) break;
            iVar3 = *(int *)(this + 8);
          }
        }
      }
      else if (param_2 != 0) {
        pDVar2 = param_1 + param_2 * 0x10;
        while( true ) {
          local_30 = *(undefined4 *)param_1;
          uStack_2c = *(undefined4 *)(param_1 + 4);
          uStack_28 = *(undefined4 *)(param_1 + 8);
          uStack_24 = *(undefined4 *)(param_1 + 0xc);
          param_1 = param_1 + 0x10;
          iVar1 = dfb_clip_line(iVar3 + 0x104,&local_30);
          if (iVar1 != 0) {
            (**(code **)(card + 0xa4))
                      (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_30);
          }
          if (param_1 == pDVar2) break;
          iVar3 = *(int *)(this + 8);
        }
        return 0;
      }
    }
  }
  return iVar1;
}
