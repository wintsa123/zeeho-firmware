// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000122fc、pthread_mutex_lock、FT_New_Memory_Face、pthread_mutex_unlock、direct_messages_error，使用字符串 "DirectFB/FontFT2: Face %d from font file `%s\…"，并访问全局量 DAT_000240cc，根据条件分支处理。
// 名称：FUN_00012374
// 地址：0x12374
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

int FUN_00012374(int *param_1,undefined4 param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint in_fpscr;
  double dVar13;
  float fVar14;
  float fVar15;
  uint local_68;
  uint local_60;
  int local_5c;
  float local_50;
  float local_4c [2];
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;

  uVar6 = *param_3;
  iVar1 = FUN_000122fc();
  if (iVar1 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
    if ((int)(*param_4 << 0x1c) < 0) {
      uVar7 = param_4[4];
    }
    else {
      uVar7 = 0;
    }
    iVar1 = FT_New_Memory_Face(DAT_000240e4,param_3[1],param_3[2],uVar7,&local_44);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
    if (iVar1 == 0) {
      uVar7 = *param_4;
      if (((int)(uVar7 << 0x16) < 0) && (param_4[10] != 0)) {
        if (-1 < *(int *)(local_44 + 8) << 0x1f) {
          if (-1 < *direct_config << 0x1c) {
            uVar8 = 0;
            if ((uVar7 & 8) != 0) {
              uVar8 = param_4[4];
            }
            direct_messages_error
                      ("DirectFB/FontFT2: Face %d from font file `%s\' is not scalable so cannot be rotated\n"
                       ,uVar8,uVar6);
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
          FT_Done_Face(local_44);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
          if (*param_1 != 0) {
            direct_free();
            *param_1 = 0;
          }
          direct_free(param_1);
          return 0x192fa3ad;
        }
        dVar13 = (double)VectorSignedToFloat(param_4[10],(byte)(in_fpscr >> 0x16) & 3);
        sincosf((float)(dVar13 * 3.7450702829239286e-07),local_4c,&local_50);
        local_38 = (int)(longlong)(local_4c[0] * 65536.0);
        local_40 = (int)(longlong)(local_50 * 65536.0);
        iStack_3c = -local_38;
        local_34 = local_40;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
        FT_Set_Transform(local_44,&local_40,0);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
        uVar7 = *param_4;
        fVar14 = local_4c[0];
        fVar15 = local_50;
      }
      else {
        fVar14 = 0.0;
        fVar15 = 1.0;
      }
      iVar1 = *(int *)(dfb_config + 200);
      bVar12 = iVar1 == 0x21179e ||
               (iVar1 == 0x211780 || (iVar1 == 0x3831023 || iVar1 == 0x383100e));
      uVar8 = 0;
      if ((uVar7 & 1) == 0) {
        uVar11 = 0;
        if (bVar12) {
          local_68 = 0x20000;
          local_60 = 0;
        }
        else {
          local_60 = 0;
          local_68 = 0;
        }
LAB_00012762:
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
        local_5c = FT_Select_Charmap(local_44,0x756e6963);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
        if (local_5c != 0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
          local_5c = FT_Select_Charmap(local_44,0x6c617431);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
          if (local_5c != 0) {
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
            iVar1 = FT_Select_Charmap(local_44,0x73796d62);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
            if (iVar1 == 0) {
              uVar7 = *param_4;
              uVar8 = 0xf000;
              local_5c = 0;
            }
            else {
              uVar7 = *param_4;
              local_5c = 0;
            }
            goto LAB_000124a2;
          }
        }
        uVar7 = *param_4;
      }
      else {
        uVar11 = param_4[1];
        local_68 = uVar11 & 2;
        if ((uVar11 & 0x20) != 0) {
          local_68 = local_68 | 8;
        }
        local_60 = uVar11 & 1;
        if ((uVar11 & 0x80) != 0) {
          local_68 = local_68 | 0x20;
        }
        if ((uVar11 & 0x100) != 0) {
          local_68 = local_68 | 0x10000;
        }
        if ((uVar11 & 4) == 0) {
          if ((uVar11 & 0x400) != 0) {
            local_68 = local_68 | 0x10;
          }
          if (bVar12) goto LAB_000127a4;
        }
        else {
          if ((uVar11 & 0x400) != 0) {
            local_68 = local_68 | 0x10;
          }
LAB_000127a4:
          local_68 = local_68 | 0x20000;
        }
        if ((uVar11 & 8) == 0) goto LAB_00012762;
        local_5c = 1;
      }
LAB_000124a2:
      if ((uVar7 & 0x66) == 0) {
LAB_000124fa:
        *(undefined4 *)(local_44 + 0x30) = 0;
        *(uint *)(local_44 + 0x2c) = local_68;
        iVar1 = dfb_font_create(param_2,param_4,uVar6,&local_40);
        if (iVar1 != 0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
          FT_Done_Face(local_44);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
          if (*param_1 != 0) {
            direct_free();
            *param_1 = 0;
          }
          direct_free(param_1);
          return iVar1;
        }
        iVar1 = *(int *)(local_44 + 0x58);
        uVar3 = *(uint *)(local_44 + 8);
        *(uint *)(local_40 + 0x44) = uVar11;
        iVar4 = *(int *)(iVar1 + 0x1c);
        iVar10 = *(int *)(iVar1 + 0x24);
        iVar1 = *(int *)(iVar1 + 0x18);
        uVar5 = iVar4 >> 6;
        *(uint *)(local_40 + 0x458) = uVar5;
        uVar7 = iVar4 >> 0x1f;
        iVar1 = iVar1 >> 6;
        *(uint *)(local_40 + 0x450) = ((uVar5 ^ uVar7) - uVar7) + iVar1 + 1;
        *(int *)(local_40 + 0x45c) = iVar10 >> 6;
        *(int *)(local_40 + 0x454) = iVar1;
        *(undefined4 *)(local_40 + 0x490) = 1;
        *(float *)(local_40 + 0x460) = -fVar14;
        *(float *)(local_40 + 0x464) = -fVar15;
        *(undefined4 *)(local_40 + 0x478) = 0x12189;
        *(undefined4 *)(local_40 + 0x47c) = 0x1132d;
        if (local_60 == 0 && ((uVar3 ^ 0x40) & 0x7f) >> 6 == 0) {
          *(undefined4 *)(local_40 + 0x480) = 0x11171;
          piVar2 = (int *)direct_calloc(1,0xc420);
        }
        else {
          piVar2 = (int *)direct_calloc(1,0x420);
        }
        *piVar2 = local_44;
        piVar2[1] = local_5c;
        uVar7 = *param_4;
        if ((uVar11 & 0x40) != 0) {
          if ((int)(uVar7 << 0x18) < 0) {
            iVar1 = *(short *)((int)param_4 + 0x22) * 2 + 1;
          }
          else {
            iVar1 = 3;
          }
          piVar2[0x104] = iVar1;
          if ((int)(uVar7 << 0x17) < 0) {
            uVar11 = param_4[9];
          }
          else {
            uVar11 = 0xff;
          }
          piVar2[0x105] = uVar11;
        }
        if ((int)(uVar7 << 0x1b) < 0) {
          uVar11 = param_4[5];
          piVar2[2] = uVar11;
          *(uint *)(local_40 + 0x45c) = uVar11;
          if (((int)(uVar7 << 0x1f) < 0) && ((int)(param_4[1] << 0x1b) < 0)) {
            *(undefined1 *)(piVar2 + 3) = 1;
          }
        }
        piVar9 = piVar2 + 3;
        uVar7 = 0;
        do {
          uVar11 = uVar7 | uVar8;
          uVar7 = uVar7 + 1;
          iVar1 = FT_Get_Char_Index(local_44,uVar11);
          piVar9 = piVar9 + 1;
          *piVar9 = iVar1;
        } while (uVar7 != 0x100);
        iVar1 = *(int *)(local_40 + 0x464);
        piVar2[0x106] = *(int *)(local_40 + 0x460);
        piVar2[0x107] = iVar1;
        *(int **)(local_40 + 0x474) = piVar2;
        dfb_font_register_encoding(local_40,&DAT_00012e90,&PTR_FUN_00011084_1_00023ea0,0);
        dfb_font_register_encoding(local_40,"Latin1",&PTR_LAB_00010ec8_1_00023ea8,1);
        IDirectFBFont_Construct(param_1,local_40);
        param_1[4] = (int)&LAB_00011100_1;
        return 0;
      }
      if ((int)(uVar7 << 0x1a) < 0) {
        uVar5 = param_4[6];
      }
      else {
        uVar5 = 0;
        if ((uVar7 & 2) != 0) {
          uVar5 = param_4[2] << 6;
        }
      }
      if ((int)(uVar7 << 0x19) < 0) {
        uVar3 = param_4[7];
      }
      else {
        uVar3 = 0;
        if ((uVar7 & 4) != 0) {
          uVar3 = param_4[3] << 6;
        }
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
      iVar1 = FT_Set_Char_Size(local_44,uVar3,uVar5,0,0);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
      if (iVar1 == 0) goto LAB_000124fa;
      if (-1 < *direct_config << 0x1c) {
        uVar7 = 0;
        if ((*param_4 & 4) != 0) {
          uVar7 = param_4[3];
        }
        uVar8 = 0;
        if ((int)(*param_4 << 0x1e) < 0) {
          uVar8 = param_4[2];
        }
        direct_messages_error("DirectB/FontFT2: Could not set pixel size to %d x %d!\n",uVar7,uVar8)
        ;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
      FT_Done_Face(local_44);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
      iVar1 = *param_1;
      goto joined_r0x00012734;
    }
    if (iVar1 == 2) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error("DirectFB/FontFT2: Unsupported font format in file `%s\'!\n",uVar6);
      }
    }
    else if (-1 < *direct_config << 0x1c) {
      uVar7 = 0;
      if ((*param_4 & 8) != 0) {
        uVar7 = param_4[4];
      }
      direct_messages_error
                ("DirectFB/FontFT2: Failed loading face %d from font file `%s\'!\n",uVar7,uVar6);
    }
  }
  iVar1 = *param_1;
joined_r0x00012734:
  if (iVar1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0x192fa3a9;
}
