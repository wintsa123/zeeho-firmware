// 功能：实现 Genefx_TextureTrianglesAffine：处理相关业务逻辑；调用 direct_log_lock、direct_log_printf、direct_trace_lookup_file、direct_trace_lookup_symbol、direct_log_unlock，使用字符串 "Software Fallback Pipeline: "，并访问全局量 LAB_0009790c，根据条件分支处理。
// 名称：Genefx_TextureTrianglesAffine
// 地址：0x97884
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_TextureTrianglesAffine
               (int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *local_80;
  int local_2c [2];

  piVar21 = *(int **)(param_1 + 0x114);
  if (*piVar21 != 0) {
    if (*(char *)(dfb_config + 0x66c) != '\0') {
      direct_log_lock(0);
      direct_log_printf(0,"  Software Fallback Pipeline:\n");
      iVar5 = *piVar21;
      if (iVar5 != 0) {
        iVar19 = 0;
        piVar20 = piVar21;
        do {
          uVar6 = direct_trace_lookup_file(iVar5,local_2c);
          uVar6 = direct_trace_lookup_symbol(uVar6,iVar5 - local_2c[0]);
          direct_log_printf(0,"    [%2d] %s\n",iVar19,uVar6);
          piVar20 = piVar20 + 1;
          iVar5 = *piVar20;
          iVar19 = iVar19 + 1;
        } while (iVar5 != 0);
      }
      direct_log_printf(0,"\n");
      direct_log_unlock(0);
    }
    iVar5 = Genefx_ABacc_prepare(piVar21,*(undefined4 *)(*(int *)(param_1 + 100) + 0xd0));
    if (iVar5 != 0) {
      Genefx_Bop_xy(piVar21,0);
      if (0 < param_3) {
        iVar5 = 0;
        do {
          local_80 = param_2;
          if (iVar5 == 0) {
            puVar17 = param_2 + 4;
            puVar18 = param_2 + 8;
            iVar19 = 3;
          }
          else {
            if (param_4 == 1) {
              iVar19 = iVar5 + 1;
              iVar5 = iVar5 + 0xffffffe;
            }
            else {
              if (param_4 == 2) {
                iVar19 = iVar5 + 1;
                puVar17 = param_2 + (iVar5 + 0xfffffff) * 4;
                puVar18 = param_2 + (iVar5 + 0xfffffff) * 4 + 4;
                goto LAB_0009790c;
              }
              if (param_4 != 0) {
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_bug("Genefx_TextureTrianglesAffine","generic_texture_triangles.c",
                                      0x231,"unknown formation %d",param_4);
                }
                break;
              }
              iVar19 = iVar5 + 3;
            }
            local_80 = param_2 + iVar5 * 4;
            puVar17 = param_2 + iVar5 * 4 + 4;
            puVar18 = param_2 + iVar5 * 4 + 8;
          }
LAB_0009790c:
          if ((*(char *)(dfb_config + 0x643) != '\0') && (-1 < *direct_config << 0x1d)) {
            uVar8 = puVar17[1];
            uVar14 = *local_80;
            uVar11 = local_80[1];
            uVar9 = *puVar18;
            uVar15 = puVar18[1];
            uVar12 = *puVar17;
            uVar6 = dfb_pixelformat_name(piVar21[0x30]);
            uVar16 = *(undefined4 *)(param_1 + 0x38);
            uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0xd0);
            uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0xd4);
            uVar1 = *(undefined1 *)(param_1 + 0x4e);
            uVar2 = *(undefined1 *)(param_1 + 0x4f);
            uVar3 = *(undefined1 *)(param_1 + 0x4c);
            uVar4 = *(undefined1 *)(param_1 + 0x4d);
            uVar7 = dfb_pixelformat_name(piVar21[0x2f]);
            direct_messages_warn
                      ("Genefx_TextureTrianglesAffine","generic_texture_triangles.c",0x238,
                       "TextureTriangles   (%d,%d %d,%d %d,%d) %6s, flags 0x%08x, color 0x%02x%02x%02x%02x, source [%4d,%4d] %6s"
                       ,uVar14,uVar11,uVar12,uVar8,uVar9,uVar15,uVar6,uVar16,uVar3,uVar4,uVar1,uVar2
                       ,uVar10,uVar13,uVar7);
          }
          Genefx_TextureTriangleAffine(piVar21,local_80,puVar17,puVar18,param_5);
          iVar5 = iVar19;
        } while (iVar19 < param_3);
      }
      Genefx_ABacc_flush(piVar21);
      return;
    }
  }
  return;
}
