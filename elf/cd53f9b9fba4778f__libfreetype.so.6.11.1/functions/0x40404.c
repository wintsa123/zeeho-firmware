// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Pos、FUN_0003e524、FT_Bitmap_New、FT_Bitmap_Convert、ft_glyphslot_set_bitmap，操作全局量 LAB_00040502、LAB_00040678，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040404
// 地址：0x40404
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00040404(uint param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                short *param_7)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_78;
  undefined1 auStack_5a [2];
  uint local_58;
  uint local_54;
  undefined4 local_50;
  int local_4c;
  short *local_48;
  undefined2 local_44;
  undefined1 local_42;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  uVar10 = *(uint *)(param_1 + 0x2dc);
  if (uVar10 < 3) {
    if (uVar10 != 0) {
      uVar8 = *(undefined4 *)(param_1 + 0x68);
      iVar11 = (**(code **)(param_1 + 0x1fc))(param_1,0x43424454,uVar8,&local_58);
      if (((iVar11 == 0) ||
          (iVar11 = (**(code **)(param_1 + 0x1fc))(param_1,0x45424454,uVar8,&local_58), iVar11 == 0)
          ) || (iVar11 = (**(code **)(param_1 + 0x1fc))(param_1,0x62646174,uVar8,&local_58),
               iVar11 == 0)) {
        local_4c = *(int *)(param_1 + 0x54) + 0x4c;
        local_48 = param_7;
        local_44 = 0;
        local_54 = param_1;
        local_50 = uVar8;
        local_40 = FT_Stream_Pos(uVar8);
        uVar10 = *(uint *)(param_1 + 0x2d8);
        local_30 = *(int *)(param_1 + 0x2d4);
        local_3c = local_58;
        local_2c = local_30 + uVar10;
        if (param_2 * 0x30 + 0x37U <= uVar10) {
          iVar5 = param_2 * 0x30 + 8;
          iVar11 = local_30 + iVar5;
          uVar6 = *(uint *)(local_30 + iVar5);
          local_38 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
          uVar6 = *(uint *)(iVar11 + 8);
          local_34 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
          local_42 = *(undefined1 *)(iVar11 + 0x2e);
          if ((local_38 <= uVar10) && (local_38 + local_34 * 8 <= uVar10)) {
            iVar11 = FUN_0003e524(&local_54,param_3,0,0);
            if (iVar11 != 0) {
              return iVar11;
            }
LAB_00040502:
            if (((param_4 & 0x100000) != 0) || (*(char *)(param_6 + 0x12) != '\a')) {
              return 0;
            }
            uVar8 = **(undefined4 **)(param_1 + 0x54);
            FT_Bitmap_New(&local_54);
            iVar11 = FT_Bitmap_Convert(uVar8,param_6,&local_54,1);
            if (iVar11 == 0) {
              *(undefined1 *)(param_6 + 0x12) = local_42;
              *(int *)(param_6 + 8) = local_4c;
              uVar8 = *(undefined4 *)(param_1 + 0x54);
              *(undefined2 *)(param_6 + 0x10) = local_44;
              ft_glyphslot_set_bitmap(uVar8,local_48);
              iVar11 = *(int *)(*(int *)(param_1 + 0x54) + 0x9c);
              *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) | 1;
              return 0;
            }
            FT_Bitmap_Done(uVar8,&local_54);
            return iVar11;
          }
        }
LAB_00040678:
        iVar11 = 3;
      }
      return iVar11;
    }
  }
  else if (uVar10 == 3) {
    iVar11 = *(int *)(param_1 + 0x2d4);
    param_7[1] = 0;
    *param_7 = 0;
    uVar10 = *(uint *)(iVar11 + (param_2 + 2) * 4);
    iVar11 = (**(code **)(param_1 + 0x1fc))(param_1,0x73626978,param_5,&local_54);
    if (iVar11 != 0) {
      return iVar11;
    }
    iVar11 = FT_Stream_Pos(param_5);
    if (param_3 <= *(uint *)(param_1 + 0x10)) {
      uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18;
      local_78 = 5;
      do {
        if ((local_54 <= uVar10) || (local_54 - uVar10 < (param_3 + 3) * 4)) goto LAB_00040678;
        iVar5 = FT_Stream_Seek(param_5,(param_3 + 3) * 4 + uVar10 + iVar11 + -8);
        if ((iVar5 != 0) || (iVar5 = FT_Stream_EnterFrame(param_5,8), iVar5 != 0)) {
          return iVar5;
        }
        uVar6 = FT_Stream_GetULong(param_5);
        uVar7 = FT_Stream_GetULong(param_5);
        FT_Stream_ExitFrame(param_5);
        if (uVar6 == uVar7) {
          return 6;
        }
        if (((uVar7 <= uVar6) || (uVar9 = uVar7 - uVar6, uVar9 < 8)) || (local_54 - uVar10 < uVar7))
        goto LAB_00040678;
        iVar5 = FT_Stream_Seek(param_5,uVar10 + iVar11 + uVar6);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FT_Stream_EnterFrame(param_5,uVar9);
        if (iVar5 != 0) {
          return iVar5;
        }
        sVar3 = FT_Stream_GetUShort(param_5);
        sVar4 = FT_Stream_GetUShort(param_5);
        uVar6 = FT_Stream_GetULong(param_5);
        if (uVar6 == 0x706e6720) {
          iVar11 = FUN_00040118(*(undefined4 *)(param_1 + 0x54),0,0,0x20,param_7,param_7 + 1,
                                *(undefined4 *)(param_5 + 0x1c),*(undefined4 *)(param_5 + 0x20),
                                uVar9 - 8,1);
          FT_Stream_ExitFrame(param_5);
          if (iVar11 != 0) {
            return iVar11;
          }
          FUN_0003dd14(param_1,0,param_3,auStack_5a,&local_58);
          uVar1 = *(ushort *)(*(int *)(param_1 + 0x58) + 0xc);
          param_7[2] = sVar3;
          uVar2 = *(undefined2 *)(param_1 + 0xb2);
          param_7[3] = *param_7 - sVar4;
          sVar3 = FUN_00050500((local_58 & 0xffff) * (uint)uVar1,uVar2);
          param_7[4] = sVar3;
          goto LAB_00040502;
        }
        if (0x706e6720 < uVar6) {
          if (uVar6 != 0x74696666) {
LAB_00040650:
            FT_Stream_ExitFrame(param_5);
            return 7;
          }
LAB_0004066a:
          FT_Stream_ExitFrame(param_5);
          return 2;
        }
        if (uVar6 != 0x64757065) {
          if (uVar6 != 0x6a706720) goto LAB_00040650;
          goto LAB_0004066a;
        }
        local_78 = local_78 + -1;
        if (local_78 == 0) {
          FT_Stream_ExitFrame(param_5);
          return 3;
        }
        param_3 = FT_Stream_GetUShort();
        FT_Stream_ExitFrame(param_5);
      } while (param_3 <= *(uint *)(param_1 + 0x10));
    }
    return 6;
  }
  return 2;
}
