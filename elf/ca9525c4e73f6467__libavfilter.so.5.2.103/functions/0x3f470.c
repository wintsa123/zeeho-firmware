// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_pix_fmt_desc_get、SBORROW4、av_mallocz、av_malloc、av_log，使用字符串 "Duplicate formats in avfilter_merge_formats()…"，并访问全局量 LAB_0003f496，根据条件分支处理。
// 名称：FUN_0003f470
// 地址：0x3f470
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint * FUN_0003f470(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint local_3c;
  uint *local_38;
  uint *local_34 [2];
  uint *local_2c [2];

  local_2c[0] = (uint *)0x0;
  if (param_1 == param_2) {
    return param_2;
  }
  uVar8 = *param_1;
  local_38 = param_2;
  local_34[0] = param_1;
  if (param_3 == 0) {
    if (uVar8 != 0) {
      uVar7 = *param_2;
      uVar9 = 0;
      uVar10 = 0;
      uVar12 = 0;
      uVar5 = 0;
      local_3c = 0;
      do {
        if (uVar7 != 0) {
          uVar8 = 0;
          iVar6 = *(int *)(param_1[1] + local_3c * 4);
          do {
            iVar13 = uVar8 * 4;
            iVar2 = av_pix_fmt_desc_get(iVar6);
            iVar6 = av_pix_fmt_desc_get(*(undefined4 *)(local_38[1] + uVar8 * 4));
            uVar8 = uVar8 + 1;
            uVar9 = uVar9 | (*(byte *)(iVar6 + 7) & *(byte *)(iVar2 + 7)) & 0x80;
            if ((1 < *(byte *)(iVar2 + 4)) && (1 < *(byte *)(iVar6 + 4))) {
              uVar10 = 1;
            }
            iVar6 = *(int *)(local_34[0][1] + local_3c * 4);
            if (iVar6 == *(int *)(local_38[1] + iVar13)) {
              if (1 < *(byte *)(iVar2 + 4)) {
                uVar12 = 1;
              }
              uVar5 = uVar5 | *(byte *)(iVar2 + 7) & 0x80;
            }
            uVar7 = *local_38;
          } while (uVar8 < uVar7);
          uVar8 = *local_34[0];
          param_1 = local_34[0];
        }
        local_3c = local_3c + 1;
      } while (local_3c < uVar8);
      bVar14 = SBORROW4(uVar12,uVar10);
      iVar6 = uVar12 - uVar10;
      if (uVar10 <= uVar12) {
        bVar14 = SBORROW4(uVar5,uVar9);
        iVar6 = uVar5 - uVar9;
      }
      if (iVar6 < 0 != bVar14) {
        return (uint *)0x0;
      }
      goto LAB_0003f496;
    }
    local_2c[0] = (uint *)av_mallocz(0x10);
    if (local_2c[0] == (uint *)0x0) goto LAB_0003f6ba;
LAB_0003f6f8:
    *local_2c[0] = 0;
  }
  else {
    uVar7 = *param_2;
LAB_0003f496:
    if (uVar7 <= uVar8) {
      uVar8 = uVar7;
    }
    puVar1 = (uint *)av_mallocz(0x10);
    local_2c[0] = puVar1;
    if (puVar1 == (uint *)0x0) goto LAB_0003f6ba;
    if (uVar8 == 0) goto LAB_0003f6f8;
    if (uVar8 < 0x1fffffff) {
      uVar8 = av_malloc(uVar8 << 2);
      puVar1[1] = uVar8;
      if (uVar8 == 0) {
LAB_0003f6b0:
        if (local_2c[0] == (uint *)0x0) goto LAB_0003f6ba;
      }
      else {
        uVar8 = *local_34[0];
        if (uVar8 == 0) {
          *local_2c[0] = 0;
        }
        else {
          uVar10 = 0;
          uVar12 = 0;
          uVar9 = *local_38;
          do {
            if (uVar9 != 0) {
              uVar5 = local_34[0][1];
              uVar7 = 0;
              piVar3 = (int *)(local_38[1] - 4);
              do {
                while( true ) {
                  iVar6 = *(int *)(uVar5 + uVar12 * 4);
                  uVar7 = uVar7 + 1;
                  piVar3 = piVar3 + 1;
                  if (iVar6 != *piVar3) break;
                  if (uVar8 <= uVar9) {
                    uVar9 = uVar8;
                  }
                  uVar11 = uVar10 + 1;
                  if (uVar9 <= uVar10) {
                    av_log(0,0x10,"Duplicate formats in avfilter_merge_formats() detected\n");
                    av_free(local_2c[0][1]);
                    av_free(local_2c[0]);
                    return (uint *)0x0;
                  }
                  *(int *)(local_2c[0][1] + uVar10 * 4) = iVar6;
                  uVar9 = *local_38;
                  uVar8 = *local_34[0];
                  uVar10 = uVar11;
                  if (uVar9 <= uVar7) goto LAB_0003f536;
                }
              } while (uVar7 < uVar9);
            }
LAB_0003f536:
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar8);
          *local_2c[0] = uVar10;
          if (uVar10 != 0) {
            uVar8 = av_realloc_array(local_2c[0][3],local_2c[0][2] + local_34[0][2],4);
            if (uVar8 != 0) {
              uVar9 = local_34[0][2];
              local_2c[0][3] = uVar8;
              if (uVar9 != 0) {
                uVar9 = 0;
                while( true ) {
                  uVar10 = local_2c[0][2];
                  puVar4 = *(undefined4 **)(local_34[0][3] + uVar9 * 4);
                  uVar9 = uVar9 + 1;
                  *(undefined4 **)(uVar8 + uVar10 * 4) = puVar4;
                  local_2c[0][2] = uVar10 + 1;
                  *puVar4 = local_2c[0];
                  if (local_34[0][2] <= uVar9) break;
                  uVar8 = local_2c[0][3];
                }
              }
              av_freep(local_34[0] + 3);
              av_freep(local_34[0] + 1);
              av_freep(local_34);
              uVar8 = av_realloc_array(local_2c[0][3],local_2c[0][2] + local_38[2],4);
              if (uVar8 != 0) {
                uVar9 = local_38[2];
                local_2c[0][3] = uVar8;
                if (uVar9 != 0) {
                  uVar9 = 0;
                  while( true ) {
                    uVar10 = local_2c[0][2];
                    puVar4 = *(undefined4 **)(local_38[3] + uVar9 * 4);
                    uVar9 = uVar9 + 1;
                    *(undefined4 **)(uVar8 + uVar10 * 4) = puVar4;
                    local_2c[0][2] = uVar10 + 1;
                    *puVar4 = local_2c[0];
                    if (local_38[2] <= uVar9) break;
                    uVar8 = local_2c[0][3];
                  }
                }
                av_freep(local_38 + 3);
                av_freep(local_38 + 1);
                av_freep(&local_38);
                return local_2c[0];
              }
            }
            goto LAB_0003f6b0;
          }
        }
      }
    }
    else {
      puVar1[1] = 0;
    }
  }
  av_freep(local_2c[0] + 3);
  av_freep(local_2c[0] + 1);
LAB_0003f6ba:
  av_freep(local_2c);
  return (uint *)0x0;
}
