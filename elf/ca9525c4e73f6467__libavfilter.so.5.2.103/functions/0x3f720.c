// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_realloc_array、av_freep、av_mallocz、av_malloc、av_log，使用字符串 "Duplicate formats in avfilter_merge_formats()…"，并访问全局量 LAB_0003f998，根据条件分支处理。
// 名称：FUN_0003f720
// 地址：0x3f720
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint * FUN_0003f720(uint *param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *local_30;
  uint *local_2c [2];
  uint *local_24 [2];

  uVar9 = 0;
  local_24[0] = (uint *)0x0;
  if (param_1 == param_2) {
    return param_2;
  }
  uVar6 = *param_1;
  local_30 = param_2;
  local_2c[0] = param_1;
  if (uVar6 == 0) {
    uVar9 = av_realloc_array(param_2[3],param_2[2] + param_1[2],4);
    if (uVar9 != 0) {
      uVar6 = local_2c[0][2];
      local_30[3] = uVar9;
      if (uVar6 != 0) {
        uVar6 = 0;
        while( true ) {
          uVar8 = local_30[2];
          puVar2 = *(undefined4 **)(local_2c[0][3] + uVar6 * 4);
          uVar6 = uVar6 + 1;
          *(undefined4 **)(uVar9 + uVar8 * 4) = puVar2;
          local_30[2] = uVar8 + 1;
          *puVar2 = local_30;
          if (local_2c[0][2] <= uVar6) break;
          uVar9 = local_30[3];
        }
      }
      av_freep(local_2c[0] + 3);
      av_freep(local_2c[0] + 1);
      av_freep(local_2c);
      return local_30;
    }
LAB_0003f998:
    if (local_24[0] == (uint *)0x0) goto LAB_0003f98e;
  }
  else {
    uVar8 = *param_2;
    if (uVar8 == 0) {
      uVar9 = av_realloc_array(param_1[3],param_2[2] + param_1[2],4);
      if (uVar9 != 0) {
        uVar6 = local_30[2];
        local_2c[0][3] = uVar9;
        if (uVar6 != 0) {
          uVar6 = 0;
          while( true ) {
            uVar8 = local_2c[0][2];
            puVar2 = *(undefined4 **)(local_30[3] + uVar6 * 4);
            uVar6 = uVar6 + 1;
            *(undefined4 **)(uVar9 + uVar8 * 4) = puVar2;
            local_2c[0][2] = uVar8 + 1;
            *puVar2 = local_2c[0];
            if (local_30[2] <= uVar6) break;
            uVar9 = local_2c[0][3];
          }
        }
        av_freep(local_30 + 3);
        av_freep(local_30 + 1);
        av_freep(&local_30);
        return local_2c[0];
      }
      goto LAB_0003f998;
    }
    if (uVar8 <= uVar6) {
      uVar6 = uVar8;
    }
    puVar1 = (uint *)av_mallocz(0x10);
    local_24[0] = puVar1;
    if (puVar1 == (uint *)0x0) goto LAB_0003f98e;
    if (uVar6 < 0x1fffffff) {
      uVar6 = av_malloc(uVar6 << 2);
      puVar1[1] = uVar6;
      if (uVar6 == 0) goto LAB_0003f998;
      uVar6 = *local_2c[0];
      if (uVar6 == 0) {
        *local_24[0] = 0;
      }
      else {
        uVar11 = 0;
        uVar8 = *local_30;
        do {
          if (uVar8 != 0) {
            uVar3 = local_2c[0][1];
            uVar5 = 0;
            piVar7 = (int *)(local_30[1] - 4);
            do {
              while( true ) {
                iVar4 = *(int *)(uVar3 + uVar11 * 4);
                uVar5 = uVar5 + 1;
                piVar7 = piVar7 + 1;
                if (iVar4 != *piVar7) break;
                if (uVar6 <= uVar8) {
                  uVar8 = uVar6;
                }
                uVar10 = uVar9 + 1;
                if (uVar8 <= uVar9) {
                  av_log(0,0x10,"Duplicate formats in avfilter_merge_formats() detected\n");
                  av_free(local_24[0][1]);
                  av_free(local_24[0]);
                  return (uint *)0x0;
                }
                *(int *)(local_24[0][1] + uVar9 * 4) = iVar4;
                uVar8 = *local_30;
                uVar6 = *local_2c[0];
                uVar9 = uVar10;
                if (uVar8 <= uVar5) goto LAB_0003f898;
              }
            } while (uVar5 < uVar8);
          }
LAB_0003f898:
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar6);
        *local_24[0] = uVar9;
        if (uVar9 != 0) {
          uVar9 = av_realloc_array(local_24[0][3],local_24[0][2] + local_2c[0][2],4);
          if (uVar9 != 0) {
            uVar6 = local_2c[0][2];
            local_24[0][3] = uVar9;
            if (uVar6 != 0) {
              uVar6 = 0;
              while( true ) {
                uVar8 = local_24[0][2];
                puVar2 = *(undefined4 **)(local_2c[0][3] + uVar6 * 4);
                uVar6 = uVar6 + 1;
                *(undefined4 **)(uVar9 + uVar8 * 4) = puVar2;
                local_24[0][2] = uVar8 + 1;
                *puVar2 = local_24[0];
                if (local_2c[0][2] <= uVar6) break;
                uVar9 = local_24[0][3];
              }
            }
            av_freep(local_2c[0] + 3);
            av_freep(local_2c[0] + 1);
            av_freep(local_2c);
            uVar9 = av_realloc_array(local_24[0][3],local_24[0][2] + local_30[2],4);
            if (uVar9 != 0) {
              uVar6 = local_30[2];
              local_24[0][3] = uVar9;
              if (uVar6 != 0) {
                uVar6 = 0;
                while( true ) {
                  uVar8 = local_24[0][2];
                  puVar2 = *(undefined4 **)(local_30[3] + uVar6 * 4);
                  uVar6 = uVar6 + 1;
                  *(undefined4 **)(uVar9 + uVar8 * 4) = puVar2;
                  local_24[0][2] = uVar8 + 1;
                  *puVar2 = local_24[0];
                  if (local_30[2] <= uVar6) break;
                  uVar9 = local_24[0][3];
                }
              }
              av_freep(local_30 + 3);
              av_freep(local_30 + 1);
              av_freep(&local_30);
              return local_24[0];
            }
          }
          goto LAB_0003f998;
        }
      }
    }
    else {
      puVar1[1] = 0;
    }
  }
  av_freep(local_24[0] + 3);
  av_freep(local_24[0] + 1);
LAB_0003f98e:
  av_freep(local_24);
  return (uint *)0x0;
}
