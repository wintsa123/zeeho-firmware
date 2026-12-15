// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、dfb_font_manager_lock、dfb_font_decode_character、dfb_font_get_glyph_data、VectorSignedToFloat，操作全局量 LAB_0006a11a、DAT_000a19f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006a018
// 地址：0x6a018
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0006a018(int *param_1,byte *param_2,size_t param_3,int param_4,int *param_5,int *param_6,
            uint *param_7)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint in_fpscr;
  double dVar14;
  int local_60;
  int local_5c;
  int local_50;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar9 = *param_1;
  if (iVar9 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if ((param_7 != (uint *)0x0 && param_2 != (byte *)0x0) &&
       (param_5 != (int *)0x0 && param_6 != (int *)0x0)) {
      if (*(int *)(iVar9 + 0x14) != 0) {
        return 0x192fa3ad;
      }
      if ((int)param_3 < 0) {
        param_3 = strlen((char *)param_2);
      }
      if (param_3 == 0) {
        *param_7 = 0;
        *param_6 = 0;
        *param_5 = 0;
        return 0;
      }
      iVar11 = *(int *)(iVar9 + 4);
      pbVar3 = param_2 + param_3;
      iVar8 = 0;
      local_50 = 0;
      uVar1 = *(undefined4 *)(iVar11 + 4);
      *param_7 = 0;
      local_60 = 0;
      local_5c = 0;
      dfb_font_manager_lock(uVar1);
      iVar12 = 0;
      do {
        *param_5 = iVar8;
        uVar4 = (uint)*param_2;
        if (uVar4 < 0xc0) {
          uVar5 = 1;
LAB_0006a11a:
          pbVar7 = param_2 + uVar5;
          if (uVar4 == 10) {
            *param_7 = (uint)pbVar7;
            *param_6 = iVar12;
            *param_5 = iVar8;
          }
        }
        else {
          if (uVar4 < 0xfe) {
            uVar6 = uVar4 & 0x3f;
            uVar5 = (uint)(byte)(&DAT_000a19f8)[uVar6];
            uVar4 = uVar4 & 0x7c >> uVar5;
            if (uVar5 != 1) {
              pbVar7 = param_2;
              do {
                pbVar7 = pbVar7 + 1;
                uVar4 = *pbVar7 & 0x3f | uVar4 << 6;
                if ((*pbVar7 & 0xc0) != 0x80) {
                  uVar4 = 0xffffffff;
                  break;
                }
              } while (param_2 + uVar5 + ~(uint)pbVar7 != (byte *)0x0);
            }
            uVar5 = (uint)(byte)(&DAT_000a19f8)[uVar6];
            goto LAB_0006a11a;
          }
          uVar5 = uVar4 & 0x3f;
          uVar4 = 0xffffffff;
          pbVar7 = param_2 + (byte)(&DAT_000a19f8)[uVar5];
        }
        iVar10 = iVar12 + 1;
        iVar2 = dfb_font_decode_character(iVar11,*(undefined4 *)(iVar9 + 0x14),uVar4,local_2c);
        if ((iVar2 == 0) &&
           (iVar2 = dfb_font_get_glyph_data(iVar11,local_2c[0],0,&local_38), iVar2 == 0)) {
          local_5c = local_5c + *(int *)(local_38 + 0x30);
          local_60 = local_60 + *(int *)(local_38 + 0x34);
          if ((local_50 != 0) && (*(code **)(iVar11 + 0x480) != (code *)0x0)) {
            (**(code **)(iVar11 + 0x480))(iVar11,local_50,local_2c[0],&local_34,0);
            if ((*(code **)(iVar11 + 0x480) != (code *)0x0) &&
               (iVar8 = (**(code **)(iVar11 + 0x480))
                                  (iVar11,local_50,local_2c[0],&local_34,&iStack_30), iVar8 == 0)) {
              local_5c = local_5c + local_34 * 0x100;
              local_60 = local_60 + iStack_30 * 0x100;
            }
          }
          iVar8 = local_5c;
          if ((local_60 != 0) && (iVar8 = local_60, local_5c != 0)) {
            dVar14 = (double)VectorSignedToFloat(local_5c * (local_5c >> 8) +
                                                 local_60 * (local_60 >> 8),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            iVar8 = (int)(longlong)SQRT(dVar14);
          }
          iVar8 = iVar8 >> 8;
          local_50 = local_2c[0];
        }
        if (param_4 <= iVar8) {
          dfb_font_manager_unlock(*(undefined4 *)(iVar11 + 4));
          goto LAB_0006a24c;
        }
        bVar13 = 9 < uVar4;
        if (uVar4 != 10) {
          bVar13 = pbVar7 <= pbVar3;
        }
        if (!bVar13 || (uVar4 == 10 || pbVar3 == pbVar7)) {
          dfb_font_manager_unlock(*(undefined4 *)(iVar11 + 4));
          if (pbVar3 <= pbVar7) {
            *param_7 = 0;
            *param_6 = iVar10;
            *param_5 = iVar8;
            return 0;
          }
LAB_0006a24c:
          if (*param_7 != 0) {
            return 0;
          }
          if (iVar10 == 1) {
            *param_6 = 1;
            *param_7 = (uint)pbVar7;
            *param_5 = iVar8;
            return 0;
          }
          *param_6 = iVar12;
          *param_7 = (uint)param_2;
          return 0;
        }
        param_2 = pbVar7;
        iVar12 = iVar10;
      } while( true );
    }
    uVar1 = 0x192fa3b1;
  }
  return uVar1;
}
