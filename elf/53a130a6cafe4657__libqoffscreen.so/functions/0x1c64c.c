// 功能：QFontEngineFT：加载 Glyph。
// 名称：loadGlyph
// 地址：0x1c64c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* QFontEngineFT::loadGlyph(QFontEngineFT::QGlyphSet*, unsigned int, QFixed,
   QFontEngine::GlyphFormat, bool) const */

undefined2 * __thiscall
QFontEngineFT::loadGlyph
          (QFontEngineFT *this,QGlyphSet *param_1,undefined4 param_2,int param_4,int param_5,
          char param_6)

{
  byte bVar1;
  byte bVar2;
  QFontEngineFT QVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  Elf32_Ehdr *pEVar11;
  undefined1 *puVar12;
  void *pvVar13;
  uint uVar14;
  byte *pbVar15;
  byte bVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined1 uVar21;
  uint uVar22;
  Elf32_Ehdr *pEVar23;
  undefined1 *puVar24;
  int iVar25;
  byte *pbVar26;
  void *__src;
  uint uVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  uint uVar31;
  undefined1 *puVar32;
  short sVar33;
  uint uVar34;
  Elf32_Ehdr *pEVar35;
  char *pcVar36;
  QFontEngineFT QVar37;
  char *pcVar38;
  undefined2 *puVar39;
  bool bVar40;
  uint in_fpscr;
  undefined4 uVar42;
  double dVar41;
  uint local_12c;
  char local_128;
  uint local_124;
  void *local_11c;
  int local_114;
  uint local_110;
  Elf32_Ehdr *local_108;
  char local_c1;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint *local_a4;
  void *local_a0;
  uint uStack_9c;
  QVariant aQStack_98 [20];
  int local_84;
  int local_80;
  int iStack_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  undefined1 auStack_64 [4];
  int local_60;
  undefined4 local_54 [5];
  uint local_40;
  uint local_3c;
  char *local_38;
  Elf32_Ehdr *local_34;
  undefined4 local_30;

  QVariant::QVariant(aQStack_98,*(float *)(this + 0x1c));
  iVar8 = QVariant::toInt((bool *)aQStack_98);
  if ((param_5 == 0) && (param_5 = *(int *)(this + 0xac), param_5 == 0)) {
    param_5 = 1;
  }
  if ((param_1 == (QGlyphSet *)0x0) ||
     (puVar39 = (undefined2 *)FUN_0001ea56(param_1,param_2,param_4), puVar39 == (undefined2 *)0x0))
  {
    puVar39 = (undefined2 *)0x0;
  }
  else if ((*(char *)((int)puVar39 + 7) == param_5) &&
          ((param_6 != '\0' || (*(int *)(puVar39 + 4) != 0)))) goto LAB_0001c826;
  local_c0 = 1;
  local_c1 = '\0';
  uVar9 = loadFlags(this,param_1,param_5,0,&local_c1,&local_c0);
  if ((param_5 != 1) && (this[0xa0] == (QFontEngineFT)0x0)) {
    uVar9 = uVar9 | 8;
  }
  piVar29 = *(int **)(this + 0x88);
  local_84 = piVar29[3];
  local_80 = piVar29[4];
  iStack_7c = piVar29[5];
  local_78 = piVar29[6];
  if (((local_84 != 0x10000) || (local_78 != 0x10000)) ||
     (QVar37 = (QFontEngineFT)0x0, local_80 != 0 || iStack_7c != 0)) {
    uVar9 = uVar9 | 8;
    QVar37 = (QFontEngineFT)0x1;
  }
  iVar30 = *piVar29;
  if (param_5 == 1) {
    local_ac = 0;
  }
  else {
    uVar42 = VectorSignedFixedToFloat(param_4,0x20,6);
    local_ac = VectorFloatToSignedFixed(uVar42,0x20,6);
  }
  local_a8 = 0;
  FT_Set_Transform(iVar30,piVar29 + 3,&local_ac);
  iVar10 = FT_Load_Glyph(iVar30,param_2,uVar9);
  if (iVar10 != 0) {
    if ((int)(uVar9 << 0x1c) < 0) {
      uVar9 = uVar9 & 0xfffffff7;
      iVar10 = FT_Load_Glyph(iVar30,param_2,uVar9);
      if (iVar10 == 0x81) goto LAB_0001c74a;
LAB_0001c756:
      if (iVar10 == 0) goto LAB_0001c786;
    }
    else if (iVar10 == 0x81) {
LAB_0001c74a:
      iVar10 = FT_Load_Glyph(iVar30,param_2,uVar9 | 0x20);
      goto LAB_0001c756;
    }
    local_40 = 1;
    local_3c = 0x3d6;
    local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfontengine_ft.cpp";
    local_34 = (Elf32_Ehdr *)0x1f547;
    local_30 = "default";
    QMessageLogger::warning
              ((char *)&local_40,"load glyph failed err=%x face=%p, glyph=%d",iVar10,iVar30,param_2)
    ;
  }
LAB_0001c786:
  iVar30 = *(int *)(iVar30 + 0x54);
  if (this[0x96] != (QFontEngineFT)0x0) {
    FT_GlyphSlot_Embolden(iVar30);
  }
  QVar3 = this[0x97];
  if (QVar3 != (QFontEngineFT)0x0) {
    FT_GlyphSlot_Oblique(iVar30);
    local_3c = 0x6000;
    local_38 = (char *)0x0;
    local_40 = 0x10000;
    local_34 = &Elf32_Ehdr_00010000;
    FT_Matrix_Multiply(&local_40,&local_84);
    QVar37 = QVar3;
  }
  local_bc = FUN_0001b4a4();
  uVar9 = *(uint *)(iVar30 + 0x24);
  iVar10 = *(int *)(iVar30 + 0x40) + 0x20;
  iVar18 = iVar10 >> 6;
  iVar10 = iVar10 * 0x400 >> 0x10;
  if (((param_1 == (QGlyphSet *)0x0) || (param_1[0x10] == (QGlyphSet)0x0)) && (param_6 == '\0')) {
    uVar19 = *(uint *)(iVar30 + 0x20);
    uVar14 = *(int *)(iVar30 + 0x18) + uVar19;
    uVar34 = uVar9 - *(int *)(iVar30 + 0x1c);
    if ((QVar37 != (QFontEngineFT)0x0) && (*(int *)(iVar30 + 0x48) != 0x62697473)) {
      local_40 = uVar19;
      local_3c = uVar9;
      FT_Vector_Transform();
      uVar31 = local_3c;
      uVar27 = local_40;
      local_40 = uVar14;
      local_3c = uVar9;
      FT_Vector_Transform();
      if ((int)uVar27 < (int)local_40) {
        uVar22 = local_40;
      }
      else {
        uVar22 = uVar27;
        uVar27 = local_40;
      }
      uVar9 = local_3c;
      if ((int)local_3c < (int)uVar31) {
        uVar9 = uVar31;
      }
      if ((int)local_3c <= (int)uVar31) {
        uVar31 = local_3c;
      }
      local_40 = uVar14;
      local_3c = uVar34;
      FT_Vector_Transform(&local_40,&local_84);
      if ((int)local_40 <= (int)uVar27) {
        uVar27 = local_40;
      }
      uVar14 = local_40;
      if ((int)local_40 < (int)uVar22) {
        uVar14 = uVar22;
      }
      if ((int)uVar9 < (int)local_3c) {
        uVar9 = local_3c;
      }
      if ((int)local_3c <= (int)uVar31) {
        uVar31 = local_3c;
      }
      local_40 = uVar19;
      local_3c = uVar34;
      FT_Vector_Transform(&local_40,&local_84);
      uVar19 = uVar27;
      if ((int)local_40 <= (int)uVar27) {
        uVar19 = local_40;
      }
      if ((int)uVar14 < (int)local_40) {
        uVar14 = local_40;
      }
      if ((int)uVar9 < (int)local_3c) {
        uVar9 = local_3c;
      }
      uVar34 = local_3c;
      if ((int)uVar31 <= (int)local_3c) {
        uVar34 = uVar31;
      }
    }
    uVar31 = uVar19 & 0xffffffc0;
    uVar27 = uVar9 + 0x3f & 0xffffffc0;
    uVar14 = (int)((uVar14 + 0x3f & 0xffffffc0) - uVar31) >> 6;
    if ((0 < param_4) && (param_5 != 1)) {
      uVar14 = uVar14 + 1;
    }
    if (local_c1 != '\0') {
      uVar14 = uVar14 * 3 + 8;
    }
    local_12c = uVar14 & 0xffff;
    local_124 = (uVar27 - (uVar34 & 0xffffffc0) & 0x3fffff) >> 6;
    iVar28 = (int)(uVar27 << 10) >> 0x10;
    sVar33 = (short)((uVar19 & 0x3fffc0) >> 6);
    if (local_c1 == '\0') {
      sVar33 = -sVar33;
    }
    else {
      sVar33 = 1 - sVar33;
      local_12c = local_12c / 3;
    }
    local_114 = (int)sVar33;
    if ((this[0xa2] != (QFontEngineFT)0x0) && (0xe < iVar8)) {
      iVar28 = (int)(short)((short)((int)(uVar9 + 0x3f) >> 6) + 1);
      local_114 = (int)(short)(sVar33 + 1);
      local_12c = local_12c + 2 & 0xffff;
      local_124 = local_124 + 2 & 0xffff;
    }
    if ((((((*(int *)(iVar30 + 0x38) << 6) >> 0x10 != *(int *)(iVar30 + 0x38) >> 10) ||
          ((local_12c & 0xffffff00) != 0)) || (local_110 = local_124, (local_124 & 0xffffff00) != 0)
         ) || (((char)local_114 != local_114 || ((char)iVar28 != iVar28)))) ||
       (local_128 = (char)iVar18, local_128 != iVar10)) goto LAB_0001c7f8;
    if (param_5 == 1) {
      uVar9 = (int)(local_12c + 0x1f) >> 3;
LAB_0001cabe:
      uVar9 = uVar9 & 0xfffffffc;
    }
    else {
      if (param_5 == 2) {
        uVar9 = local_12c + 3;
        goto LAB_0001cabe;
      }
      uVar9 = local_12c << 2;
    }
    pEVar11 = operator_new__(uVar9 * local_124);
    if (*(int *)(iVar30 + 0x48) == 0x6f75746c) {
      local_40 = local_c0 * local_124;
      local_3c = uVar14;
      if (this[0xa2] != (QFontEngineFT)0x0) {
        local_3c = local_12c;
      }
      if (param_5 == 1) {
        uVar9 = (int)(local_12c + 0x1f) >> 3;
      }
      else {
        uVar9 = local_3c + 3;
      }
      local_38 = (char *)(uVar9 & 0xfffffffc);
      if (((local_c1 == '\0') && (local_c0 == 1)) && (param_5 != 3)) {
        local_34 = pEVar11;
      }
      else {
        local_34 = operator_new__((int)local_38 * local_40);
      }
      iVar10 = iVar30 + 0x6c;
      memset(local_34,0,local_40 * (int)local_38);
      if (param_5 == 1) {
        uVar21 = 1;
      }
      else {
        uVar21 = 2;
      }
      local_30._0_3_ = CONCAT12(uVar21,(undefined2)local_30);
      if (local_c1 == '\0') {
        local_74 = 0x10000;
      }
      else {
        local_74 = 0x30000;
      }
      local_68 = local_c0 << 0x10;
      local_70 = 0;
      uStack_6c = 0;
      FT_Outline_Transform(iVar10,&local_74);
      if (local_c1 == '\0') {
        iVar18 = -uVar31;
      }
      else {
        iVar18 = uVar31 * -3 + 0x100;
      }
      FT_Outline_Translate(iVar10,iVar18,local_c0 * -(uVar34 & 0xffffffc0));
      if (this[0xa2] == (QFontEngineFT)0x0) {
        FT_Outline_Get_Bitmap(local_bc,iVar10,&local_40);
        local_11c = (void *)0x0;
      }
      else {
        if (iVar8 < 0xf) {
          uVar42 = 0x20;
        }
        else {
          uVar42 = 0x40;
        }
        FT_Stroker_New(local_bc,&local_b8);
        FT_Stroker_Set(local_b8,uVar42,1,0,0);
        FT_Stroker_ParseOutline(local_b8,iVar10,0);
        FT_Stroker_GetCounts(local_b8,&local_b4,&uStack_b0);
        FT_Outline_New(local_bc,local_b4,uStack_b0,local_54);
        local_54[0] = 0;
        FT_Stroker_Export(local_b8,local_54);
        FT_Outline_Get_CBox(local_54,auStack_64);
        pEVar23 = local_34;
        if (iVar8 < 0xf) {
          FT_Outline_Get_Bitmap(local_bc,local_54,&local_40);
          local_11c = operator_new__(local_40 * (int)local_38);
          memset(local_11c,0,local_40 * (int)local_38);
          local_34 = local_11c;
          FT_Outline_Get_Bitmap(local_bc,iVar10,&local_40);
          local_34 = pEVar23;
        }
        else {
          FT_Outline_Translate(local_54,0x40);
          FT_Outline_Get_Bitmap(local_bc,local_54,&local_40);
          FT_Outline_Get_CBox(iVar10,auStack_64);
          uVar9 = local_40;
          if (local_60 >> 6 < 0) {
            uVar9 = local_40 - (local_60 >> 6);
          }
          uVar9 = (int)local_38 * uVar9;
          local_11c = operator_new__(uVar9);
          memset(local_11c,0,uVar9);
          local_a4 = &local_40;
          local_a0 = local_11c;
          uStack_9c = uVar9;
          FT_Outline_Translate(iVar10,0x40);
          FUN_0001bfa4(&local_bc,iVar10,&local_a4,0x1b133);
        }
        FT_Outline_Done(local_bc,local_54);
        FT_Stroker_Done(local_b8);
      }
      if (local_c1 == '\0') {
        if (local_c0 == 1) {
          if ((param_5 == 3) && (local_30._2_1_ == '\x02')) {
            if (this[0xa2] == (QFontEngineFT)0x0) {
              iVar10 = 0;
              iVar18 = 0;
              for (iVar8 = 0; iVar8 < (int)local_124; iVar8 = iVar8 + 1) {
                pbVar15 = (byte *)(pEVar11->e_ident_magic_str + iVar18 * 4 + -1);
                pcVar36 = local_34->e_ident_magic_str + iVar10 + -1;
                for (iVar25 = 0; iVar25 < (int)local_12c; iVar25 = iVar25 + 1) {
                  *(uint *)pbVar15 = (uint)(byte)*pcVar36 * 0x10101 + -0x1000000;
                  pbVar15 = pbVar15 + 4;
                  pcVar36 = pcVar36 + 1;
                }
                iVar10 = iVar10 + (int)local_38;
                iVar18 = iVar18 + local_12c;
              }
            }
            else {
              uVar9 = *(uint *)(this + 0xa4);
              uVar19 = *(uint *)(this + 0xa8);
              if (uVar9 == 0 && uVar19 == 0) {
                DAT_000304c0 = DAT_000304b8;
                DAT_000304c4 = DAT_000304bc;
                DAT_000304d0 = DAT_000304c8;
                DAT_000304d4 = DAT_000304cc;
              }
              else {
                DAT_000304c4 = uVar9 | 0xff000000;
                DAT_000304d4 = uVar19 | 0xff000000;
                DAT_000304c0 = CONCAT22(*(ushort *)(this + 0xa4) << 8 |
                                        *(ushort *)(this + 0xa4) >> 8,
                                        CONCAT11((char)(uVar9 >> 0x10),0xff));
                DAT_000304d0 = CONCAT22(*(ushort *)(this + 0xa8) << 8 |
                                        *(ushort *)(this + 0xa8) >> 8,
                                        CONCAT11((char)(uVar19 >> 0x10),0xff));
              }
              iVar10 = 0;
              iVar18 = 0;
              bVar5 = DAT_000304d0._1_1_;
              uVar9 = (uint)DAT_000304d0._1_1_;
              bVar6 = DAT_000304d0._2_1_;
              uVar14 = (uint)DAT_000304d0._2_1_;
              bVar7 = DAT_000304d0._3_1_;
              uVar19 = (uint)DAT_000304d0._3_1_;
              bVar1 = DAT_000304c0._1_1_;
              bVar2 = DAT_000304c0._2_1_;
              bVar4 = DAT_000304c0._3_1_;
              pcVar36 = pEVar11->e_ident_magic_str + local_12c * 4 + -1;
              for (iVar25 = 0; iVar25 < (int)local_124; iVar25 = iVar25 + 1) {
                pcVar38 = local_34->e_ident_magic_str + iVar18 + -1;
                pbVar15 = (byte *)((int)local_11c + iVar18);
                for (pbVar26 = (byte *)(pEVar11->e_ident_magic_str + iVar10 * 4 + -1);
                    (byte *)pcVar36 != pbVar26; pbVar26 = pbVar26 + 4) {
                  uVar34 = (uint)*pbVar15;
                  if ((byte)*pcVar38 == 0) {
                    if (uVar34 != 0) goto LAB_0001d034;
                    *(int *)pbVar26 = 0;
                  }
                  else if (uVar34 == 0) {
                    *(uint *)pbVar26 =
                         uVar9 * 0x10000 + (uint)(byte)*pcVar38 * 0x1000000 + uVar14 * 0x100 +
                         uVar19;
                  }
                  else {
LAB_0001d034:
                    if (iVar8 < 0xf) {
                      dVar41 = (double)VectorSignedToFloat(uVar34,(byte)(in_fpscr >> 0x16) & 3);
                      dVar41 = dVar41 * 1.2;
                      uVar34 = in_fpscr & 0xfffffff | (uint)(dVar41 < 255.0) << 0x1f |
                               (uint)(dVar41 == 255.0) << 0x1e;
                      in_fpscr = uVar34 | (uint)NAN(dVar41) << 0x1c;
                      bVar16 = (byte)(uVar34 >> 0x18);
                      if ((bool)(bVar16 >> 6 & 1) || bVar16 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                      {
                        uVar34 = (uint)(0.0 < dVar41) * (int)(longlong)dVar41 & 0xff;
                      }
                      else {
                        uVar34 = 0xff;
                      }
                      iVar20 = 0xff - uVar34;
                      if (0x7e < iVar20) {
                        iVar20 = 0x7f;
                      }
                      bVar16 = (byte)iVar20;
                    }
                    else {
                      bVar16 = ~*pbVar15;
                    }
                    sVar33 = (short)uVar34;
                    *(uint *)pbVar26 =
                         (((int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar16 >> 8) +
                         ((uint)((int)(short)(ushort)bVar1 * (int)sVar33) >> 8)) * 0x10000 +
                         -0x1000000 +
                         (((int)(short)(ushort)bVar6 * (int)(short)(ushort)bVar16 >> 8) +
                         ((uint)((int)sVar33 * (int)(short)(ushort)bVar2) >> 8)) * 0x100 +
                         ((int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar16 >> 8) +
                         ((uint)((int)sVar33 * (int)(short)(ushort)bVar4) >> 8);
                  }
                  pcVar38 = pcVar38 + 1;
                  pbVar15 = pbVar15 + 1;
                }
                pcVar36 = pcVar36 + local_12c * 4;
                iVar18 = iVar18 + (int)local_38;
                iVar10 = iVar10 + local_12c;
              }
            }
          }
        }
        else {
          if (*(int *)(this + 0x98) == 3) {
            pcVar36 = local_38;
          }
          else {
            pcVar36 = (char *)-(int)local_38;
          }
          pEVar23 = local_34;
          pEVar35 = pEVar11;
          for (; local_110 != 0; local_110 = local_110 - 1) {
            pbVar15 = (byte *)(local_38 + (int)(pEVar23->e_ident_magic_str + -1));
            for (iVar8 = 0; iVar8 < (int)local_12c; iVar8 = iVar8 + 1) {
              bVar1 = *pbVar15;
              bVar4 = pbVar15[(int)pcVar36];
              bVar2 = pbVar15[-(int)pcVar36];
              pbVar15 = pbVar15 + 1;
              iVar10 = (short)(ushort)bVar2 * 0xb4 + (uint)bVar1 * 0x3c;
              uVar9 = ((uint)bVar2 + (uint)bVar4) * 0x26 + (short)(ushort)bVar1 * 0xb4;
              *(uint *)(pEVar35->e_ident_magic_str + iVar8 * 4 + -1) =
                   (uVar9 & 0xffffff00) +
                   ((short)(ushort)bVar4 * 0xb4 + iVar10 + (uint)bVar2 * -0xa4 >> 8) +
                   (uVar9 >> 8) * 0x1000000 +
                   ((uint)((short)(ushort)bVar4 * 0x10 + iVar10) >> 8) * 0x10000;
            }
            pEVar35 = (Elf32_Ehdr *)(pEVar35->e_ident_magic_str + local_12c * 4 + -1);
            pEVar23 = (Elf32_Ehdr *)(pEVar23->e_ident_magic_str + (int)local_38 * 3 + -1);
          }
        }
      }
      else {
        puVar12 = operator_new__(local_40 * (int)local_38);
        local_108 = local_34;
        puVar32 = puVar12 + local_3c;
        uVar9 = local_124;
        puVar24 = puVar12;
        while (bVar40 = uVar9 != 0, uVar9 = uVar9 - 1, bVar40) {
          puVar24[1] = 0;
          *puVar24 = 0;
          pEVar23 = local_108;
          for (iVar8 = 2; iVar8 < (int)(local_3c - 2); iVar8 = iVar8 + 1) {
            puVar24[iVar8] =
                 (char)((short)(ushort)(byte)pEVar23->e_ident_magic_str[2] * 3 +
                        (short)(ushort)(byte)pEVar23->e_ident_magic_str[1] * 8 +
                        (short)(ushort)(byte)pEVar23->e_ident_magic_str[0] * 3 +
                        (uint)pEVar23->e_ident_magic_num + (uint)pEVar23->e_ident_class >> 4);
            pEVar23 = (Elf32_Ehdr *)pEVar23->e_ident_magic_str;
          }
          puVar24 = puVar24 + (int)local_38;
          puVar32[-1] = 0;
          local_108 = (Elf32_Ehdr *)(local_38 + (int)(local_108->e_ident_magic_str + -1));
          puVar32[-2] = 0;
          puVar32 = puVar32 + (int)local_38;
        }
        puVar24 = puVar12 + 1;
        iVar8 = -1;
        if (*(int *)(this + 0x98) == 1) {
          iVar8 = 1;
        }
        pEVar23 = pEVar11;
        for (; local_110 != 0; local_110 = local_110 - 1) {
          pEVar35 = pEVar23;
          for (pbVar15 = puVar24 + 1; (int)(pbVar15 + ~(uint)puVar24) < (int)(local_12c * 3);
              pbVar15 = pbVar15 + 3) {
            *(uint *)pEVar35 =
                 (uint)*pbVar15 * 0x1000100 + (uint)pbVar15[-iVar8] * 0x10000 + (uint)pbVar15[iVar8]
            ;
            pEVar35 = (Elf32_Ehdr *)&pEVar35->e_ident_class;
          }
          pEVar23 = (Elf32_Ehdr *)(pEVar23->e_ident_magic_str + local_12c * 4 + -1);
          puVar24 = puVar24 + (int)local_38;
        }
        operator_delete__(puVar12);
      }
      if (local_11c != (void *)0x0) {
        operator_delete__(local_11c);
      }
      if ((local_34 != pEVar11) && (local_34 != (Elf32_Ehdr *)0x0)) {
        operator_delete__(local_34);
      }
    }
    else {
      if (*(int *)(iVar30 + 0x48) != 0x62697473) {
        local_40 = 1;
        local_3c = 0x533;
        local_38 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfontengine_ft.cpp";
        local_34 = (Elf32_Ehdr *)0x1f547;
        local_30 = "default";
        QMessageLogger::warning
                  ((char *)&local_40,"QFontEngine: Glyph neither outline nor bitmap format=%d");
        operator_delete__(pEVar11);
        goto LAB_0001c7f8;
      }
      __src = *(void **)(iVar30 + 0x58);
      iVar8 = *(int *)(iVar30 + 0x4c);
      if (param_5 == 1) {
        pEVar23 = pEVar11;
        while (bVar40 = iVar8 != 0, iVar8 = iVar8 + -1, bVar40) {
          pvVar13 = memcpy(pEVar23,__src,(int)(local_12c + 7) >> 3);
          __src = (void *)((int)__src + *(int *)(iVar30 + 0x54));
          pEVar23 = (Elf32_Ehdr *)((int)pvVar13 + uVar9);
        }
      }
      else if (local_c1 == '\0') {
        pEVar23 = pEVar11;
        if (local_c0 == 1) {
          while (bVar40 = iVar8 != 0, iVar8 = iVar8 + -1, bVar40) {
            for (uVar19 = 0; (int)uVar19 < *(int *)(iVar30 + 0x50); uVar19 = uVar19 + 1) {
              if (((uint)*(byte *)((int)__src + ((int)uVar19 >> 3)) & 0x80 >> (uVar19 & 7)) == 0) {
                cVar17 = '\0';
              }
              else {
                cVar17 = -1;
              }
              pEVar23->e_ident_magic_str[uVar19 - 1] = cVar17;
            }
            pEVar23 = (Elf32_Ehdr *)(pEVar23->e_ident_magic_str + (uVar9 - 1));
            __src = (void *)((int)__src + *(int *)(iVar30 + 0x54));
          }
        }
        else {
          while (bVar40 = iVar8 != 0, iVar8 = iVar8 + -1, bVar40) {
            for (uVar19 = 0; (int)uVar19 < *(int *)(iVar30 + 0x50); uVar19 = uVar19 + 1) {
              if (((uint)*(byte *)((int)__src + ((int)uVar19 >> 3)) & 0x80 >> (uVar19 & 7)) == 0) {
                uVar42 = 0;
              }
              else {
                uVar42 = 0xffffff;
              }
              *(undefined4 *)(pEVar23->e_ident_magic_str + uVar19 * 4 + -1) = uVar42;
            }
            pEVar23 = (Elf32_Ehdr *)(pEVar23->e_ident_magic_str + (uVar9 - 1));
            __src = (void *)((int)__src + *(int *)(iVar30 + 0x54));
          }
        }
      }
      else {
        pbVar15 = &pEVar11->e_ident_class;
        while (bVar40 = iVar8 != 0, iVar8 = iVar8 + -1, bVar40) {
          uVar19 = 0;
          pEVar23 = (Elf32_Ehdr *)(pbVar15 + -4);
          pEVar23->e_ident_magic_num = 0;
          pEVar23->e_ident_magic_str[0] = '\0';
          pEVar23->e_ident_magic_str[1] = '\0';
          pEVar23->e_ident_magic_str[2] = '\0';
          pbVar26 = pbVar15;
          while ((int)uVar19 < *(int *)(iVar30 + 0x50)) {
            iVar10 = (int)uVar19 >> 3;
            uVar14 = uVar19 & 7;
            uVar19 = uVar19 + 1;
            if (((uint)*(byte *)((int)__src + iVar10) & 0x80 >> uVar14) == 0) {
              uVar42 = 0;
            }
            else {
              uVar42 = 0xffffff;
            }
            *(undefined4 *)pbVar26 = uVar42;
            pbVar26 = pbVar26 + 4;
          }
          *(undefined4 *)pbVar26 = 0;
          pbVar15 = pbVar15 + uVar9;
          __src = (void *)((int)__src + *(int *)(iVar30 + 0x54));
        }
      }
    }
    if (puVar39 == (undefined2 *)0x0) {
      puVar39 = operator_new(0xc);
      *(undefined4 *)(puVar39 + 4) = 0;
    }
    *puVar39 = (short)(*(int *)(iVar30 + 0x38) >> 10);
    *(char *)(puVar39 + 1) = (char)local_12c;
    *(char *)((int)puVar39 + 3) = (char)local_124;
    *(char *)(puVar39 + 2) = -(char)local_114;
    *(char *)((int)puVar39 + 5) = (char)iVar28;
    *(char *)(puVar39 + 3) = local_128;
    *(char *)((int)puVar39 + 7) = (char)param_5;
    if (*(void **)(puVar39 + 4) != (void *)0x0) {
      operator_delete__(*(void **)(puVar39 + 4));
    }
    *(Elf32_Ehdr **)(puVar39 + 4) = pEVar11;
LAB_0001c8d2:
    if (param_1 != (QGlyphSet *)0x0) {
      QGlyphSet::setGlyph(param_1,param_2,param_4,puVar39);
    }
  }
  else {
    uVar19 = uVar9 + 0x3f;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (((short)iVar10 < 0x80) &&
       (((int)uVar19 >> 6 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f) < 0x80)) {
      uVar14 = *(uint *)(iVar30 + 0x20);
      iVar8 = (*(int *)(iVar30 + 0x18) + uVar14 + 0x3f & 0xffffffc0) - (uVar14 & 0xffffffc0);
      if ((iVar8 < 0x3fc1) &&
         ((iVar10 = (uVar19 & 0xffffffc0) - (uVar9 - *(int *)(iVar30 + 0x1c) & 0xffffffc0),
          iVar10 < 0x3fc1 &&
          (((int)uVar14 >> 6 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f) < 0x80)))) {
        if (iVar18 < 0) {
          iVar18 = -iVar18;
        }
        if (iVar18 < 0x80) {
          if (puVar39 == (undefined2 *)0x0) {
            puVar39 = operator_new(0xc);
LAB_0001c8a0:
            *(undefined4 *)(puVar39 + 4) = 0;
          }
          else if (*(void **)(puVar39 + 4) != (void *)0x0) {
            operator_delete__(*(void **)(puVar39 + 4));
            goto LAB_0001c8a0;
          }
          iVar18 = *(int *)(iVar30 + 0x38);
          *(char *)(puVar39 + 1) = (char)(iVar8 >> 6);
          *(char *)((int)puVar39 + 3) = (char)(iVar10 >> 6);
          *(char *)(puVar39 + 2) = (char)((int)uVar14 >> 6);
          *puVar39 = (short)(iVar18 >> 10);
          *(char *)((int)puVar39 + 5) = (char)((int)uVar19 >> 6);
          *(char *)(puVar39 + 3) = (char)(*(int *)(iVar30 + 0x40) + 0x20 >> 6);
          *(char *)((int)puVar39 + 7) = (char)param_5;
          goto LAB_0001c8d2;
        }
      }
    }
LAB_0001c7f8:
    puVar39 = (undefined2 *)0x0;
  }
LAB_0001c826:
  QVariant::~QVariant(aQStack_98);
  return puVar39;
}
