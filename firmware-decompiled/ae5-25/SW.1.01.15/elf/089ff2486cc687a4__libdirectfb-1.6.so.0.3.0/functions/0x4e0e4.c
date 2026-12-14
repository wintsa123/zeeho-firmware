// 功能：实现 dfb_gfxcard_drawglyph：处理相关业务逻辑；调用 FUN_00048484、dfb_state_set_source、CoreGraphicsStateClient_Blit、FUN_00048544，操作全局量 LAB_0004e1bc，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_drawglyph
// 地址：0x4e0e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_drawglyph(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int local_378;
  int local_374;
  undefined4 local_370;
  undefined4 local_36c;
  int iStack_368;
  undefined4 local_364;
  undefined1 auStack_360 [828];

  iVar3 = *(int *)(param_6 + 8);
  FUN_00048484(iVar3,auStack_360,param_4 + 0x38,param_4 + 0x40,*(int *)(iVar3 + 100) + 0xd8,
               *(int *)(iVar3 + 100) + 0xe0);
  if (-1 < (int)(param_5 - 1)) {
    piVar6 = (int *)(param_1 + param_5 * 4);
    iVar2 = param_5 * 4 + iVar3;
    iVar4 = param_5 - 1;
    do {
      while( true ) {
        iVar5 = iVar4 + -1;
        if ((1 < param_5) &&
           ((((*(char *)(iVar3 + 0x4c) != *(char *)(iVar2 + 0x1d0) ||
              (*(char *)(iVar3 + 0x4d) != *(char *)(iVar2 + 0x1d1))) ||
             (*(char *)(iVar3 + 0x4e) != *(char *)(iVar2 + 0x1d2))) ||
            (*(char *)(iVar3 + 0x4f) != *(char *)(iVar2 + 0x1d3))))) {
          *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar2 + 0x1d0);
          *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 8;
        }
        piVar6 = piVar6 + -1;
        iVar1 = *piVar6;
        iVar2 = iVar2 + -4;
        if (*(int *)(iVar1 + 0x20) == 0) break;
        local_370 = *(undefined4 *)(iVar1 + 0x1c);
        local_364 = *(undefined4 *)(iVar1 + 0x24);
        local_36c = 0;
        local_378 = *(int *)(iVar1 + 0x28) + param_2;
        local_374 = param_3 + *(int *)(iVar1 + 0x2c);
        iStack_368 = *(int *)(iVar1 + 0x20);
        dfb_state_set_source(iVar3,*(undefined4 *)(iVar1 + 0x18));
        CoreGraphicsStateClient_Blit(param_6,&local_370,&local_378,1);
        bVar7 = iVar4 == 0;
        iVar4 = iVar5;
        if (bVar7) goto LAB_0004e1bc;
      }
      iVar4 = iVar5;
    } while (iVar5 != -1);
  }
LAB_0004e1bc:
  FUN_00048544(iVar3,auStack_360);
  return;
}
