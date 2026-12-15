// 功能：实现 dfb_gfxcard_drawstring：处理相关业务逻辑；调用 dfb_font_decode_text、FUN_00048484、dfb_font_manager_lock、dfb_font_get_glyph_data、CoreGraphicsStateClient_Blit，操作全局量 LAB_0004e070、LAB_0004dfc2，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_drawstring
// 地址：0x4de00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_drawstring
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
               int param_6,uint param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int aiStack_868 [2];
  undefined1 *local_860;
  undefined1 *local_85c;
  int local_858;
  int local_854;
  int local_850;
  int local_84c;
  undefined1 *local_848;
  int local_844;
  int *local_840;
  undefined1 *local_83c;
  int local_838;
  int local_834;
  int local_830;
  int local_82c;
  int local_828;
  int *local_824;
  int local_820;
  int local_81c;
  int local_818;
  int local_814;
  undefined1 local_810 [400];
  int local_680 [200];
  undefined1 auStack_360 [828];

  local_85c = (undefined1 *)aiStack_868;
  iVar1 = -(param_2 * 4 + 7U & 0xfffffff8);
  local_850 = (int)aiStack_868 + iVar1 + 8;
  local_838 = *(int *)(param_8 + 8);
  if ((((*(int *)(param_6 + 8) << 0x16 < 0) && (*(int *)(param_6 + 0x30) != 0)) ||
      (*(int *)(local_838 + 0x118) << 0x1d < 0)) ||
     (((param_4 <= *(int *)(local_838 + 0x44) && (param_5 <= *(int *)(local_838 + 0x48))) &&
      (*(int *)(local_838 + 0x40) < *(int *)(param_6 + 0x450) + param_5)))) {
    iVar7 = *(int *)(local_838 + 100);
    *(int *)((int)aiStack_868 + iVar1) = local_850;
    *(int **)((int)aiStack_868 + iVar1 + 4) = &local_820;
    iVar2 = dfb_font_decode_text(param_6,param_3,param_1,param_2);
    if (iVar2 == 0) {
      local_860 = auStack_360;
      *(int *)((int)aiStack_868 + iVar1) = iVar7 + 0xd8;
      *(int *)((int)aiStack_868 + iVar1 + 4) = iVar7 + 0xe0;
      FUN_00048484(local_838,auStack_360,param_6 + 0x38,param_6 + 0x40);
      dfb_font_manager_lock(*(undefined4 *)(param_6 + 4));
      iVar2 = param_7 - 1;
      if (-1 < iVar2) {
        local_854 = param_4 << 8;
        local_858 = param_5 << 8;
        local_84c = local_838 + param_7 * 4;
        iVar7 = 0;
        do {
          if ((1 < param_7) &&
             (((*(char *)(local_838 + 0x4c) != *(char *)(local_84c + 0x1d0) ||
               (*(char *)(local_838 + 0x4d) != *(char *)(local_84c + 0x1d1))) ||
              ((*(char *)(local_838 + 0x4e) != *(char *)(local_84c + 0x1d2) ||
               (*(char *)(local_838 + 0x4f) != *(char *)(local_84c + 0x1d3))))))) {
            *(undefined4 *)(local_838 + 0x4c) = *(undefined4 *)(local_84c + 0x1d0);
            *(uint *)(local_838 + 0x2c) = *(uint *)(local_838 + 0x2c) | 8;
          }
          if (0 < local_820) {
            local_834 = 0;
            local_824 = (int *)(local_850 + -4);
            local_83c = local_810;
            local_828 = 0;
            local_82c = local_858;
            local_830 = local_854;
            iVar4 = iVar7;
            do {
              local_824 = local_824 + 1;
              iVar7 = *local_824;
              iVar3 = dfb_font_get_glyph_data(param_6,iVar7,iVar2,&local_814);
              if (iVar3 == 0) {
                if ((iVar4 != 0) && (pcVar6 = *(code **)(param_6 + 0x480), pcVar6 != (code *)0x0)) {
                  local_840 = &local_81c;
                  *(int **)((int)aiStack_868 + iVar1) = &local_818;
                  iVar4 = (*pcVar6)(param_6,iVar4,iVar7);
                  if (iVar4 == 0) {
                    local_830 = local_830 + *local_840 * 0x100;
                    local_82c = local_82c + local_818 * 0x100;
                  }
                }
                iVar4 = *(int *)(local_814 + 0x20);
                if (iVar4 != 0) {
                  if (*(int *)(local_814 + 0x18) == *(int *)(local_838 + 0x68)) {
                    if (local_834 == 0x32) goto LAB_0004e070;
                    iVar3 = local_834;
                    local_834 = local_834 + 1;
                  }
                  else {
                    if (local_834 != 0) {
LAB_0004e070:
                      CoreGraphicsStateClient_Blit(param_8,local_680,local_83c,local_834);
                      if (*(int *)(local_814 + 0x18) == *(int *)(local_838 + 0x68)) {
                        iVar4 = *(int *)(local_814 + 0x20);
                        local_834 = 1;
                        iVar3 = 0;
                        goto LAB_0004dfc2;
                      }
                    }
                    dfb_state_set_source(local_838);
                    local_834 = 1;
                    iVar4 = *(int *)(local_814 + 0x20);
                    iVar3 = 0;
                  }
LAB_0004dfc2:
                  local_840 = *(int **)(local_814 + 0x24);
                  local_848 = local_83c + iVar3 * 8;
                  local_844 = *(int *)(local_814 + 0x28);
                  *(int *)(local_848 + 4) = *(int *)(local_814 + 0x2c) + (local_82c >> 8);
                  iVar5 = *(int *)(local_814 + 0x1c);
                  local_680[iVar3 * 4 + 2] = iVar4;
                  local_680[iVar3 * 4] = iVar5;
                  local_680[iVar3 * 4 + 1] = 0;
                  *(int *)(local_83c + iVar3 * 8) = local_844 + (local_830 >> 8);
                  local_680[iVar3 * 4 + 3] = (int)local_840;
                }
                local_830 = local_830 + *(int *)(local_814 + 0x30);
                local_82c = local_82c + *(int *)(local_814 + 0x34);
              }
              local_828 = local_828 + 1;
              iVar4 = iVar7;
            } while (local_828 < local_820);
            if (local_834 != 0) {
              CoreGraphicsStateClient_Blit(param_8,local_680,local_810);
            }
          }
          iVar2 = iVar2 + -1;
          local_84c = local_84c + -4;
        } while (iVar2 != -1);
      }
      dfb_font_manager_unlock(*(undefined4 *)(param_6 + 4));
      FUN_00048544(local_838,local_860);
      return;
    }
  }
  return;
}
