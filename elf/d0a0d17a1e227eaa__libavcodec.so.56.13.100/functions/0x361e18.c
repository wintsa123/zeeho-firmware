// 功能：内部函数：中止执行流程或报告断言失败；调用 av_frame_ref、av_mallocz、av_realloc_array、software_udf、FUN_00348d6c，使用字符串 "Error in WVC1 interlaced frame "，并访问全局量 LAB_00361f6c，按多分支选择处理路径。
// 名称：FUN_00361e18
// 地址：0x361e18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00361e18(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  uint uVar12;
  size_t __n;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  uint *puVar16;
  int iVar17;
  code *pcVar18;
  undefined4 uVar19;
  int *piVar20;
  void *__dest;
  void *pvVar21;
  undefined4 uVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  int *piVar26;
  undefined4 *puVar27;
  uint *puVar28;
  uint *puVar29;
  uint *puVar30;
  uint uVar31;
  undefined4 uVar32;
  uint *puVar33;
  uint *puVar34;
  void **ppvVar35;
  uint *puVar36;
  byte *pbVar37;
  int iVar38;
  uint *puVar39;
  int iVar40;
  bool bVar41;
  uint *local_18c;
  int local_188;
  undefined4 *local_184;
  uint *local_180;
  uint *local_17c;
  undefined *local_178;
  uint *local_174;
  uint *local_168;
  uint local_150;
  int local_128;
  uint local_11c [14];
  void *local_e4 [4];
  int local_d4 [2];
  uint local_cc;
  int local_c4;
  int local_c0;
  uint local_bc;
  uint local_b8 [2];
  uint local_b0;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  uint local_90;
  uint local_8c [7];
  undefined1 auStack_70 [32];
  uint auStack_50 [11];

  iVar38 = *(int *)(param_1 + 0x3c);
  puVar24 = *(uint **)(param_4 + 0x18);
  puVar25 = *(uint **)(param_4 + 0x1c);
  *(undefined4 *)(iVar38 + 0x2cfc) = 0;
  if (*(int *)(iVar38 + 0x28c) << 0xc < 0) {
    *(undefined4 *)(iVar38 + 0x1660) = 1;
    if (puVar25 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  else if (puVar25 == (uint *)0x0) goto LAB_00361f6c;
  if ((puVar25 == (uint *)&DAT_00000004) &&
     (uVar23 = *puVar24,
     (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18)
     == 0x10a)) {
LAB_00361f6c:
    local_18c = puVar25;
    if ((*(int *)(iVar38 + 0x1660) == 0) &&
       ((*(undefined4 **)(iVar38 + 0x71c) != (undefined4 *)0x0 &&
        (local_18c = (uint *)av_frame_ref(param_2,**(undefined4 **)(iVar38 + 0x71c)),
        -1 < (int)local_18c)))) {
      *(undefined4 *)(iVar38 + 0x71c) = 0;
      *param_3 = 1;
      return puVar25;
    }
    return local_18c;
  }
  if (*(int *)(*(int *)(*(int *)(iVar38 + 0x254) + 0xc) + 0x10) << 0x18 < 0) {
    if (*(int *)(iVar38 + 0x1e3c) < 3) {
      uVar15 = 0x27;
    }
    else {
      uVar15 = 0x28;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar15;
  }
  local_168 = puVar24;
  if (*(int *)(param_1 + 0x30) == 0x99 || *(int *)(param_1 + 0x30) == 0x47) {
    puVar16 = puVar25 + 8;
    local_17c = (uint *)av_mallocz(puVar16);
    if (local_17c == (uint *)0x0) {
      return (uint *)0xfffffff4;
    }
    puVar5 = local_17c;
    if ((*puVar24 & 0xffffff) == 0x10000) {
      puVar30 = (uint *)((int)puVar24 + (int)puVar25);
      if (puVar24 < puVar30) {
        puVar34 = (uint *)0x0;
        local_184 = (undefined4 *)0x0;
        local_174 = (uint *)0x0;
        local_188 = 0;
        local_178 = (undefined *)0xffffffff;
        puVar33 = puVar24;
        do {
          puVar28 = puVar33 + 1;
          if (3 < (int)puVar30 - (int)puVar28) {
            uVar23 = 0xffffffff;
            for (puVar29 = puVar28; puVar29 < puVar30; puVar29 = (uint *)((int)puVar29 + 1)) {
              uVar9 = uVar23 << 8;
              uVar23 = (byte)*puVar29 | uVar9;
              if (uVar9 == 0x100) {
                puVar29 = (uint *)((int)puVar29 + -3);
                iVar6 = (int)puVar29 - (int)puVar33;
                puVar36 = (uint *)(iVar6 + -4);
                if ((int)puVar36 < 1) goto switchD_00362cf0_default;
                uVar23 = *puVar33;
                switch(uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18) {
                case 0x10b:
                  goto switchD_00362cf0_caseD_10b;
                case 0x10c:
                  goto switchD_00362cf0_caseD_10c;
                case 0x10d:
                  goto switchD_00362cf0_caseD_10d;
                case 0x10e:
                  goto switchD_00362cf0_caseD_10e;
                }
                goto switchD_00362cf0_default;
              }
            }
          }
          iVar6 = (int)puVar30 - (int)puVar33;
          puVar36 = (uint *)(iVar6 + -4);
          if ((int)puVar36 < 1) break;
          uVar23 = *puVar33;
          puVar29 = puVar30;
          switch(uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                 uVar23 >> 0x18) {
          case 0x10b:
switchD_00362cf0_caseD_10b:
            puVar2 = (undefined4 *)av_realloc_array(local_184,0x1c,local_188 + 1);
            if (puVar2 == (undefined4 *)0x0) goto LAB_00361f32;
            pbVar3 = (byte *)av_mallocz(puVar16);
            puVar2[local_188 * 7] = pbVar3;
            if (pbVar3 == (byte *)0x0) {
LAB_003638e6:
              local_184 = puVar2;
              goto LAB_00361f32;
            }
            if ((int)puVar36 < 4) {
              *pbVar3 = (byte)puVar33[1];
              puVar39 = puVar36;
              if (puVar36 == (uint *)0x1) goto LAB_00362d5c;
              pbVar37 = (byte *)((int)puVar33 + 5);
              if (puVar36 != (uint *)0x3) {
                puVar33 = (uint *)0x2;
              }
              pbVar3[1] = *pbVar37;
              if (puVar36 == (uint *)0x3) {
                pbVar3[2] = *(byte *)((int)puVar33 + 6);
                puVar33 = puVar36;
              }
            }
            else {
              iVar17 = 1 - (int)pbVar3;
              iVar10 = 0;
              do {
                if ((((byte)*puVar28 == 3 && 1 < iVar10) && (*(byte *)((int)puVar28 + -1) == 0)) &&
                   ((*(byte *)((int)puVar28 + -2) == 0 &&
                    ((iVar10 < iVar6 + -5 && (*(byte *)((int)puVar28 + 1) < 4)))))) {
                  *pbVar3 = *(byte *)((int)puVar28 + 1);
                  puVar28 = (uint *)((int)puVar28 + 1);
                  iVar10 = iVar10 + 1;
                }
                else {
                  *pbVar3 = (byte)*puVar28;
                }
                puVar39 = (uint *)(pbVar3 + iVar17);
                iVar10 = iVar10 + 1;
                puVar28 = (uint *)((int)puVar28 + 1);
                pbVar3 = pbVar3 + 1;
              } while (iVar10 < (int)puVar36);
LAB_00362d5c:
              puVar33 = puVar39;
            }
            puVar28 = (uint *)puVar2[local_188 * 7];
            uVar23 = (int)puVar33 * 8;
            if (0x7ffffff7 < uVar23 || puVar28 == (uint *)0x0) {
              puVar2[local_188 * 7 + 1] = 0;
              puVar2[local_188 * 7 + 4] = 0;
              puVar2[local_188 * 7 + 2] = 0;
              puVar2[local_188 * 7 + 3] = 0;
              puVar2[local_188 * 7 + 5] = 8;
                    /* WARNING: Does not return */
              pcVar18 = (code *)software_udf(0xff,0x363968);
              (*pcVar18)();
            }
            uVar9 = uVar23 + 8;
            puVar2[local_188 * 7 + 4] = uVar23;
            puVar2[local_188 * 7 + 3] = 0;
            puVar2[local_188 * 7 + 5] = uVar9;
            puVar2[local_188 * 7 + 1] = puVar28;
            puVar2[local_188 * 7 + 2] = (int)puVar28 + ((int)uVar23 >> 3);
            if (8 < uVar9) {
              uVar9 = 9;
            }
            uVar23 = *puVar28;
            puVar2[local_188 * 7 + 3] = uVar9;
            puVar2[local_188 * 7 + 6] = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10) >> 0x17;
            local_188 = local_188 + 1;
            local_184 = puVar2;
            break;
          case 0x10c:
switchD_00362cf0_caseD_10c:
            if (*(int *)(param_1 + 0x2c8) == 0) {
              if ((*(uint *)(*(int *)(*(int *)(iVar38 + 0x254) + 0xc) + 0x10) & 0x80) != 0) {
                local_174 = puVar33;
              }
            }
            else {
              local_174 = puVar33;
            }
            puVar2 = (undefined4 *)av_realloc_array(local_184,0x1c,local_188 + 1);
            if (puVar2 == (undefined4 *)0x0) goto LAB_00361f32;
            pbVar3 = (byte *)av_mallocz(puVar16);
            puVar2[local_188 * 7] = pbVar3;
            if (pbVar3 == (byte *)0x0) goto LAB_003638e6;
            if ((int)puVar36 < 4) {
              *pbVar3 = (byte)puVar33[1];
              puVar39 = puVar36;
              if (puVar36 == (uint *)0x1) goto LAB_00362d04;
              pbVar37 = (byte *)((int)puVar33 + 5);
              if (puVar36 != (uint *)0x3) {
                puVar33 = (uint *)0x2;
              }
              pbVar3[1] = *pbVar37;
              if (puVar36 == (uint *)0x3) {
                pbVar3[2] = *(byte *)((int)puVar33 + 6);
                puVar33 = puVar36;
              }
            }
            else {
              iVar17 = 1 - (int)pbVar3;
              iVar10 = 0;
              do {
                if ((((iVar10 < 2 || (byte)*puVar28 != 3) || (*(byte *)((int)puVar28 + -1) != 0)) ||
                    (*(byte *)((int)puVar28 + -2) != 0)) ||
                   ((iVar6 + -5 <= iVar10 || (3 < *(byte *)((int)puVar28 + 1))))) {
                  *pbVar3 = (byte)*puVar28;
                }
                else {
                  *pbVar3 = *(byte *)((int)puVar28 + 1);
                  puVar28 = (uint *)((int)puVar28 + 1);
                  iVar10 = iVar10 + 1;
                }
                puVar39 = (uint *)(pbVar3 + iVar17);
                iVar10 = iVar10 + 1;
                puVar28 = (uint *)((int)puVar28 + 1);
                pbVar3 = pbVar3 + 1;
              } while (iVar10 < (int)puVar36);
LAB_00362d04:
              puVar33 = puVar39;
            }
            iVar6 = puVar2[local_188 * 7];
            uVar23 = (int)puVar33 * 8;
            if (uVar23 < 0x7ffffff8 && iVar6 != 0) {
              iVar17 = uVar23 + 8;
              iVar10 = iVar6 + ((int)uVar23 >> 3);
            }
            else {
              iVar10 = 0;
              iVar17 = 8;
              uVar23 = 0;
              iVar6 = 0;
            }
            iVar40 = *(int *)(iVar38 + 0x2c8);
            puVar2[local_188 * 7 + 4] = uVar23;
            puVar2[local_188 * 7 + 5] = iVar17;
            local_178 = (undefined *)(local_188 + -1);
            puVar2[local_188 * 7 + 1] = iVar6;
            puVar2[local_188 * 7 + 2] = iVar10;
            puVar2[local_188 * 7 + 6] = iVar40 + 1 >> 1;
            puVar2[local_188 * 7 + 3] = 0;
            local_188 = local_188 + 1;
            local_184 = puVar2;
            break;
          case 0x10d:
switchD_00362cf0_caseD_10d:
            if (*(int *)(param_1 + 0x2c8) == 0) {
              if ((*(uint *)(*(int *)(*(int *)(iVar38 + 0x254) + 0xc) + 0x10) & 0x80) != 0) {
                local_168 = puVar33;
              }
            }
            else {
              local_168 = puVar33;
            }
            if ((int)puVar36 < 4) {
              *(byte *)local_17c = (byte)puVar33[1];
              puVar34 = puVar36;
              if (puVar36 != (uint *)0x1) {
                *(byte *)((int)local_17c + 1) = *(byte *)((int)puVar33 + 5);
                if (puVar36 == (uint *)0x3) {
                  *(byte *)((int)local_17c + 2) = *(byte *)((int)puVar33 + 6);
                }
                else {
                  puVar34 = (uint *)0x2;
                }
                break;
              }
            }
            else {
              iVar10 = 0;
              puVar33 = local_17c;
              do {
                if ((((byte)*puVar28 == 3 && 1 < iVar10) && (*(byte *)((int)puVar28 + -1) == 0)) &&
                   ((*(byte *)((int)puVar28 + -2) == 0 &&
                    ((iVar10 < iVar6 + -5 && (pbVar3 = (byte *)((int)puVar28 + 1), *pbVar3 < 4))))))
                {
                  puVar28 = (uint *)((int)puVar28 + 1);
                  iVar10 = iVar10 + 1;
                  *(byte *)puVar33 = *pbVar3;
                }
                else {
                  *(byte *)puVar33 = (byte)*puVar28;
                }
                puVar34 = (uint *)((1 - (int)local_17c) + (int)puVar33);
                iVar10 = iVar10 + 1;
                puVar28 = (uint *)((int)puVar28 + 1);
                puVar33 = (uint *)((int)puVar33 + 1);
              } while (iVar10 < (int)puVar36);
            }
switchD_00362cf0_default:
            break;
          case 0x10e:
switchD_00362cf0_caseD_10e:
            puVar34 = local_17c;
            if ((int)puVar36 < 4) {
              *(byte *)local_17c = (byte)puVar33[1];
              if ((puVar36 != (uint *)0x1) &&
                 (*(byte *)((int)local_17c + 1) = *(byte *)((int)puVar33 + 5),
                 puVar36 == (uint *)0x3)) {
                *(byte *)((int)local_17c + 2) = *(byte *)((int)puVar33 + 6);
              }
              puVar33 = (uint *)((int)puVar36 * 8);
              puVar39 = puVar33 + 2;
              puVar28 = (uint *)((int)local_17c + ((int)puVar33 >> 3));
            }
            else {
              iVar10 = 0;
              puVar33 = local_17c;
              do {
                if ((((iVar10 < 2 || (byte)*puVar28 != 3) || (*(byte *)((int)puVar28 + -1) != 0)) ||
                    (*(byte *)((int)puVar28 + -2) != 0)) ||
                   ((iVar6 + -5 <= iVar10 || (pbVar3 = (byte *)((int)puVar28 + 1), 3 < *pbVar3)))) {
                  *(byte *)puVar33 = (byte)*puVar28;
                }
                else {
                  puVar28 = (uint *)((int)puVar28 + 1);
                  iVar10 = iVar10 + 1;
                  *(byte *)puVar33 = *pbVar3;
                }
                puVar39 = (uint *)((1 - (int)local_17c) + (int)puVar33);
                iVar10 = iVar10 + 1;
                puVar28 = (uint *)((int)puVar28 + 1);
                puVar33 = (uint *)((int)puVar33 + 1);
              } while (iVar10 < (int)puVar36);
              puVar33 = (uint *)((int)puVar39 * 8);
              puVar36 = puVar39;
              if ((int)puVar39 * 8 < 0x7ffffff8) {
                puVar39 = puVar33 + 2;
                puVar28 = (uint *)((int)local_17c + ((int)puVar33 >> 3));
              }
              else {
                puVar28 = (uint *)0x0;
                puVar39 = (uint *)&DAT_00000008;
                puVar34 = puVar28;
                puVar33 = puVar28;
              }
            }
            *(undefined4 *)(iVar38 + 0x1704) = puVar34;
            *(uint **)(iVar38 + 0x1714) = puVar39;
            *(uint **)(iVar38 + 0x1708) = puVar28;
            *(uint **)(iVar38 + 0x1710) = puVar33;
            *(undefined4 *)(iVar38 + 0x170c) = 0;
            FUN_00348d6c(param_1,iVar38,(undefined4 *)(iVar38 + 0x1704));
            puVar34 = puVar36;
            break;
          default:
            goto switchD_00362a36_default;
          }
          puVar33 = puVar29;
        } while (puVar29 < puVar30);
switchD_00362a36_default:
        goto LAB_00362c92;
      }
      iVar6 = 0;
      iVar10 = 8;
      local_184 = (undefined4 *)0x0;
      local_174 = (uint *)0x0;
      local_188 = 0;
      puVar16 = local_17c;
LAB_003637dc:
      local_178 = (undefined *)0xffffffff;
    }
    else {
      if ((*(int *)(iVar38 + 0x1e14) != 0) && ((*puVar24 & 0xc0) == 0xc0)) {
        if (3 < (int)puVar25) {
          puVar33 = (uint *)((int)puVar24 + (int)puVar25);
          uVar23 = 0xffffffff;
          puVar30 = puVar24;
LAB_0036226e:
          if (puVar30 < puVar33) {
            puVar28 = (uint *)((int)puVar30 + 1);
            uVar9 = uVar23 << 8;
            uVar23 = (byte)*puVar30 | uVar9;
            if (uVar9 != 0x100) goto code_r0x0036226c;
            puVar34 = (uint *)((int)puVar30 + -3);
            if ((puVar33 != puVar34) &&
               (uVar23 = *(uint *)((int)puVar30 + -3),
               (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18) == 0x10c)) {
              if (*(int *)(param_1 + 0x2c8) == 0) {
                local_174 = (uint *)0x0;
                if ((*(uint *)(*(int *)(*(int *)(iVar38 + 0x254) + 0xc) + 0x10) & 0x80) != 0) {
                  local_174 = puVar34;
                }
              }
              else {
                local_174 = puVar34;
              }
              local_184 = (undefined4 *)av_realloc_array(0,0x1c,1);
              if (local_184 != (undefined4 *)0x0) {
                pbVar3 = (byte *)av_mallocz(puVar16);
                *local_184 = pbVar3;
                if (pbVar3 == (byte *)0x0) goto LAB_003638b2;
                pbVar37 = (byte *)((int)puVar33 + (-4 - (int)puVar34));
                if ((int)pbVar37 < 4) {
                  if (0 < (int)pbVar37) {
                    *pbVar3 = *(byte *)((int)puVar30 + 1);
                    if (pbVar37 != (byte *)0x1) {
                      pbVar3[1] = *(byte *)((int)puVar30 + 2);
                      if (pbVar37 == (byte *)0x3) {
                        pbVar3[2] = *(byte *)((int)puVar30 + 3);
                      }
                    }
                    pbVar3 = (byte *)*local_184;
                  }
                }
                else {
                  iVar10 = 1 - (int)pbVar3;
                  iVar6 = 0;
                  do {
                    if (((((byte)*puVar28 == 3 && 1 < iVar6) && (*(byte *)((int)puVar28 + -1) == 0))
                        && (*(byte *)((int)puVar28 + -2) == 0)) &&
                       ((iVar6 < (int)((int)puVar33 + (-5 - (int)puVar34)) &&
                        (*(byte *)((int)puVar28 + 1) < 4)))) {
                      *pbVar3 = *(byte *)((int)puVar28 + 1);
                      puVar28 = (uint *)((int)puVar28 + 1);
                      iVar6 = iVar6 + 1;
                    }
                    else {
                      *pbVar3 = (byte)*puVar28;
                    }
                    pbVar4 = pbVar3 + iVar10;
                    iVar6 = iVar6 + 1;
                    puVar28 = (uint *)((int)puVar28 + 1);
                    pbVar3 = pbVar3 + 1;
                  } while (iVar6 < (int)pbVar37);
                  pbVar3 = (byte *)*local_184;
                  pbVar37 = pbVar4;
                }
                uVar23 = (int)pbVar37 * 8;
                if (0x7ffffff7 < uVar23 || pbVar3 == (byte *)0x0) {
                  pbVar3 = (byte *)0x0;
                  uVar23 = 0;
                }
                iVar6 = *(int *)(iVar38 + 0x2c8);
                puVar34 = (uint *)((int)puVar34 - (int)puVar24);
                local_184[1] = pbVar3;
                local_184[4] = uVar23;
                local_184[2] = pbVar3 + ((int)uVar23 >> 3);
                local_184[5] = uVar23 + 8;
                local_184[6] = iVar6 + 1 >> 1;
                iVar6 = 0;
                local_184[3] = 0;
                if ((int)puVar34 < 4) {
                  if ((int)puVar34 < 1) goto LAB_00363740;
                  *(byte *)local_17c = (byte)*puVar24;
                  if (puVar34 != (uint *)0x1) {
                    *(byte *)((int)local_17c + 1) = *(byte *)((int)puVar24 + 1);
                    if (puVar34 == (uint *)0x3) {
                      *(byte *)((int)local_17c + 2) = *(byte *)((int)puVar24 + 2);
                    }
                  }
                  iVar6 = (int)puVar34 * 8;
                  local_188 = 1;
                  iVar10 = iVar6 + 8;
                  puVar16 = (uint *)((int)local_17c + (iVar6 >> 3));
                  goto LAB_003637dc;
                }
                puVar16 = local_17c;
                puVar30 = puVar24;
                do {
                  if ((((byte)*puVar30 == 3 && 1 < iVar6) && (*(byte *)((int)puVar30 + -1) == 0)) &&
                     ((*(byte *)((int)puVar30 + -2) == 0 &&
                      ((iVar6 < (int)((int)puVar34 + -1) && (*(byte *)((int)puVar30 + 1) < 4)))))) {
                    *(byte *)puVar16 = *(byte *)((int)puVar30 + 1);
                    puVar30 = (uint *)((int)puVar30 + 1);
                    iVar6 = iVar6 + 1;
                  }
                  else {
                    *(byte *)puVar16 = (byte)*puVar30;
                  }
                  puVar33 = (uint *)((1 - (int)local_17c) + (int)puVar16);
                  iVar6 = iVar6 + 1;
                  puVar30 = (uint *)((int)puVar30 + 1);
                  puVar16 = (uint *)((int)puVar16 + 1);
                } while (iVar6 < (int)puVar34);
                puVar34 = puVar33;
LAB_00363740:
                local_178 = (undefined *)0xffffffff;
                local_188 = 1;
                goto LAB_00362c92;
              }
LAB_003638b2:
              av_free(local_17c);
              goto LAB_00361f52;
            }
          }
        }
        local_184 = (undefined4 *)0x0;
        av_log(param_1,0x10,"Error in WVC1 interlaced frame\n");
        av_free(local_17c);
        goto LAB_00361f52;
      }
      if ((int)puVar25 < 4) {
        puVar34 = puVar25;
        if ((int)puVar25 < 1) {
          local_184 = (undefined4 *)0x0;
          local_174 = (uint *)0x0;
          local_188 = 0;
          local_178 = (undefined *)0xffffffff;
          goto LAB_00362c92;
        }
        *(byte *)local_17c = (byte)*puVar24;
        if (puVar25 != (uint *)0x1) {
          *(byte *)((int)local_17c + 1) = *(byte *)((int)puVar24 + 1);
          if (puVar25 == (uint *)0x3) {
            *(byte *)((int)local_17c + 2) = *(byte *)((int)puVar24 + 2);
          }
          else {
            puVar34 = (uint *)0x2;
          }
        }
        local_184 = (undefined4 *)0x0;
        local_174 = (uint *)0x0;
        local_188 = 0;
        local_178 = (undefined *)0xffffffff;
      }
      else {
        iVar6 = 0;
        puVar16 = puVar24;
        puVar30 = local_17c;
        do {
          if (((((byte)*puVar16 == 3 && 1 < iVar6) && (*(byte *)((int)puVar16 + -1) == 0)) &&
              (*(byte *)((int)puVar16 + -2) == 0)) &&
             ((iVar6 < (int)((int)puVar25 + -1) && (*(byte *)((int)puVar16 + 1) < 4)))) {
            *(byte *)puVar30 = *(byte *)((int)puVar16 + 1);
            puVar16 = (uint *)((int)puVar16 + 1);
            iVar6 = iVar6 + 1;
          }
          else {
            *(byte *)puVar30 = (byte)*puVar16;
          }
          puVar34 = (uint *)((1 - (int)local_17c) + (int)puVar30);
          iVar6 = iVar6 + 1;
          puVar16 = (uint *)((int)puVar16 + 1);
          puVar30 = (uint *)((int)puVar30 + 1);
        } while (iVar6 < (int)puVar25);
        local_184 = (undefined4 *)0x0;
        local_174 = (uint *)0x0;
        local_188 = 0;
        local_178 = (undefined *)0xffffffff;
LAB_00362c92:
        if (0x7ffffff7 < (uint)((int)puVar34 << 3)) {
          puVar16 = (uint *)0x0;
          iVar10 = 8;
          iVar6 = 0;
          puVar5 = (uint *)0x0;
          goto LAB_00362cb0;
        }
      }
      iVar6 = (int)puVar34 * 8;
      iVar10 = iVar6 + 8;
      puVar16 = (uint *)((int)local_17c + (iVar6 >> 3));
    }
LAB_00362cb0:
    *(uint **)(iVar38 + 0x1704) = puVar5;
    *(int *)(iVar38 + 0x1710) = iVar6;
    *(int *)(iVar38 + 0x1714) = iVar10;
    *(uint **)(iVar38 + 0x1708) = puVar16;
    *(undefined4 *)(iVar38 + 0x170c) = 0;
  }
  else {
    puVar16 = (uint *)0x0;
    puVar5 = (uint *)((int)puVar25 * 8);
    if (puVar5 < (uint *)0x7ffffff8 && puVar24 != (uint *)0x0) {
      puVar34 = puVar5 + 2;
      puVar16 = puVar5;
      puVar30 = (uint *)((int)puVar24 + ((int)puVar5 >> 3));
      puVar5 = puVar24;
    }
    else {
      puVar34 = (uint *)&DAT_00000008;
      puVar30 = puVar16;
      puVar5 = puVar16;
    }
    *(uint **)(iVar38 + 0x1704) = puVar5;
    *(uint **)(iVar38 + 0x1710) = puVar16;
    local_184 = (undefined4 *)0x0;
    local_174 = (uint *)0x0;
    local_17c = (uint *)0x0;
    *(undefined4 *)(iVar38 + 0x170c) = 0;
    local_188 = 0;
    *(uint **)(iVar38 + 0x1714) = puVar34;
    local_178 = (undefined *)0xffffffff;
    *(uint **)(iVar38 + 0x1708) = puVar30;
  }
  piVar26 = (int *)(iVar38 + 0x1704);
  if (*(int *)(iVar38 + 0x1de0) == 0) {
LAB_00361f1e:
    if ((*(int *)(iVar38 + 0x2b0) != 0) &&
       (((*(int *)(iVar38 + 600) == *(int *)(param_1 + 0x80) &&
         (*(int *)(iVar38 + 0x25c) == *(int *)(param_1 + 0x84))) ||
        (FUN_0004cd9c(param_1), *(int *)(iVar38 + 0x2b0) != 0)))) goto LAB_00361fbc;
    iVar6 = FUN_00042e98(param_1);
    if (-1 < iVar6) {
      iVar6 = FUN_0004ce90(iVar38);
      if (iVar6 < 0) {
        FUN_0027e030(iVar38);
      }
      else {
        if (*(int *)(param_1 + 0xb0) == 0) {
          uVar23 = 1;
        }
        else {
          uVar23 = (uint)(*(int *)(iVar38 + 0x1de0) != 0);
        }
        *(uint *)(iVar38 + 0x1660) = uVar23;
        if (*(int *)(iVar38 + 0x1e3c) == 3) {
          if (1 < *(int *)(param_1 + 0x80)) {
            iVar6 = *(int *)(param_1 + 0x84);
            if (1 < iVar6) {
              *(int *)(iVar38 + 0x2d4) = *(int *)(param_1 + 0x80);
              *(int *)(iVar38 + 0x2d8) = iVar6;
              goto LAB_00361fbc;
            }
          }
        }
        else {
LAB_00361fbc:
          *(undefined4 *)(iVar38 + 0x2d38) = 0;
          *(undefined4 *)(iVar38 + 0x2d34) = 1;
          if (*(int *)(iVar38 + 0x1e3c) < 3) {
            iVar6 = FUN_00349280(iVar38,piVar26);
          }
          else {
            iVar6 = FUN_00349f24();
          }
          if (-1 < iVar6) {
            iVar6 = *(int *)(param_1 + 0x2b0);
            *(undefined4 *)(iVar38 + 0x2d34) = 0;
            if (iVar6 << 0x1f < 0) {
              uVar19 = *(undefined4 *)(iVar38 + 0x254);
              uVar15 = av_get_picture_type_char(*(undefined4 *)(iVar38 + 0x7a8));
              av_log(uVar19,0x30,"pict_type: %c\n",uVar15);
            }
            if ((*(int *)(param_1 + 0x30) - 0x98U < 2) && (*(int *)(iVar38 + 0x7a8) != 1)) {
              av_log(*(undefined4 *)(iVar38 + 0x254),0x10,"Sprite decoder: expected I-frame\n");
            }
            else if (*(int *)(iVar38 + 0x2c8) >> (*(uint *)(iVar38 + 0x2cf4) & 0xff) == 0) {
              av_log(*(undefined4 *)(iVar38 + 0x254),0x10,"image too short\n");
            }
            else {
              iVar17 = *(int *)(iVar38 + 0x7a8);
              iVar10 = *(int *)(iVar38 + 0x640);
              iVar6 = *(int *)(iVar38 + 0x718);
              *(uint *)(iVar10 + 0x54) = (uint)(iVar17 == 1);
              *(int *)(iVar10 + 0x58) = iVar17;
              if (iVar6 == 0) {
                if ((iVar17 == 3) || (*(int *)(iVar38 + 0x7b8) != 0)) {
                  av_log(*(undefined4 *)(iVar38 + 0x254),0x30,
                         "Skipping B frame without reference frames\n");
                  goto LAB_0036217e;
                }
                iVar6 = *(int *)(param_1 + 0x358);
                if (7 < iVar6) goto LAB_003622f4;
LAB_00362304:
                if (*(int *)(iVar38 + 0x1590) != 0) goto LAB_0036205a;
              }
              else {
                iVar6 = *(int *)(param_1 + 0x358);
                if (7 < iVar6) {
                  if (iVar17 == 3) goto LAB_0036217e;
LAB_003622f4:
                  if (0x1f < iVar6) {
                    bVar41 = iVar6 == 0x2f;
                    if (iVar6 < 0x30) {
                      bVar41 = iVar17 == 1;
                    }
                    if (!bVar41) goto LAB_0036217e;
                    goto LAB_00362304;
                  }
                }
                if (*(int *)(iVar38 + 0x1590) != 0) {
                  if (iVar17 == 3) goto LAB_0036217e;
LAB_0036205a:
                  *(undefined4 *)(iVar38 + 0x1590) = 0;
                }
              }
              iVar6 = FUN_0027e8e4(iVar38,param_1);
              if (-1 < iVar6) {
                iVar6 = *(int *)(iVar38 + 0x2cf4);
                iVar10 = *(int *)(iVar38 + 0x2c28);
                iVar17 = **(int **)(iVar38 + 0x720);
                (*(int **)(iVar38 + 0x720))[0x1c] = iVar6;
                *(uint *)(iVar17 + 0x128) = (uint)(iVar10 != 0);
                bVar1 = *(byte *)(iVar38 + 0x2c2f);
                *(undefined4 *)(iVar17 + 0x124) = 0;
                *(uint *)(iVar17 + 300) = (uint)bVar1;
                if (*(char *)(iVar38 + 0x2c30) == '\0') {
                  if (*(byte *)(iVar38 + 0x2c2e) != 0) {
                    *(uint *)(iVar17 + 0x124) = (uint)*(byte *)(iVar38 + 0x2c2e) << 1;
                  }
                }
                else {
                  *(undefined4 *)(iVar17 + 0x124) = 1;
                }
                iVar10 = *(int *)(param_1 + 0x2c8);
                *(int *)(iVar38 + 0x1094) = iVar38 + 0xb84;
                *(int *)(iVar38 + 0x1098) = iVar38 + 0xc04;
                if (iVar10 == 0) {
                  FUN_002701f0(iVar38);
                  uVar23 = *(uint *)(iVar38 + 0x2cf4);
                  *(int *)(iVar38 + 0x1ddc) = (int)puVar25 << 3;
                  *(undefined4 *)(iVar38 + 0x2da8) = *(undefined4 *)(iVar38 + 0x2c4);
                  if (uVar23 != 0) {
                    iVar17 = *(int *)(iVar38 + 0x640);
                    iVar6 = *(int *)(iVar38 + 0x2e0);
                    iVar10 = *(int *)(iVar38 + 0x2e4);
                    *(int *)(iVar17 + 0x20) = *(int *)(iVar17 + 0x20) << 1;
                    *(int *)(iVar17 + 0x24) = *(int *)(iVar17 + 0x24) << 1;
                    *(int *)(iVar17 + 0x28) = *(int *)(iVar17 + 0x28) << 1;
                    *(int *)(iVar38 + 0x2e0) = iVar6 << 1;
                    *(int *)(iVar38 + 0x2e4) = iVar10 << 1;
                  }
                  iVar6 = *(int *)(iVar38 + 0x2c8) >> (uVar23 & 0xff);
                  if (iVar6 < 1) {
                    av_log(0,0,"Assertion %s failed at %s:%d\n","mb_height > 0",
                           "libavcodec/vc1dec.c",0x3a2);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  piVar20 = (int *)(iVar38 + 0x2cfc);
                  local_174 = (uint *)0x0;
                  iVar10 = 0;
                  puVar2 = local_184;
                  do {
                    if (iVar10 == 0) {
                      *piVar20 = 0;
                      *(undefined4 *)(iVar38 + 0x2d1c) = 0;
                      *(undefined4 *)(iVar38 + 0x2d20) = 0;
                      if (-1 < (int)local_174) {
                        uVar9 = 0;
                        goto LAB_00363152;
                      }
                    }
                    else if ((int)puVar2[-1] < iVar6) {
                      *piVar20 = 0;
                      *(undefined4 *)(iVar38 + 0x2d1c) = 0;
                      *(undefined4 *)(iVar38 + 0x2d20) = 0;
                      *(undefined4 *)(iVar38 + 0x2d38) = 0;
                      if (uVar23 != 0) goto LAB_00363108;
LAB_00363112:
                      uVar9 = *(uint *)(iVar38 + 0x170c);
                      uVar13 = uVar9 & 7;
                      bVar1 = *(byte *)(*piVar26 + (uVar9 >> 3));
                      if ((int)uVar9 < *(int *)(iVar38 + 0x1714)) {
                        uVar9 = uVar9 + 1;
                      }
                      *(uint *)(iVar38 + 0x170c) = uVar9;
                      if ((int)(((uint)bVar1 << uVar13) << 0x18) < 0) {
                        *(undefined4 *)(iVar38 + 0x2d38) = 1;
                        local_174 = (uint *)FUN_00349f24(iVar38,piVar26);
                        if ((int)local_174 < 0) {
                          pcVar14 = "Slice header damaged\n";
                          goto LAB_00363328;
                        }
LAB_003632d4:
                        uVar23 = *(uint *)(iVar38 + 0x2cf4);
                      }
                      else if ((int)local_174 < 0) goto LAB_003631d6;
                      FUN_003e7f94(puVar2[-1],iVar6);
                      uVar9 = extraout_r1 & ~((int)extraout_r1 >> 0x1f);
LAB_00363152:
                      local_180 = (uint *)(iVar38 + 0x2cf4);
                      *(uint *)(iVar38 + 0x328) = uVar9;
                      if ((uVar23 == 0) || (*piVar20 != 0)) {
                        if (local_188 != iVar10) goto LAB_00363174;
LAB_00363272:
                        iVar17 = iVar6;
LAB_00363186:
                        *(int *)(iVar38 + 0x32c) = iVar17;
                        if (iVar17 <= (int)uVar9) {
                          av_log(*(undefined4 *)(iVar38 + 0x254),0x10,"end mb y %d %d invalid\n",
                                 iVar17,uVar9);
                          uVar23 = *local_180;
                          goto LAB_003631d6;
                        }
                        if (((*(int *)(iVar38 + 0x2d68) == 0) && (*(int *)(iVar38 + 0x7a8) != 1)) &&
                           (*(int *)(iVar38 + 0x1fe4) == 0)) {
                          pcVar14 = "missing cbpcy_vlc\n";
                          goto LAB_003632ea;
                        }
                        FUN_00357f74(iVar38);
                        if (local_188 != iVar10) {
                          uVar23 = *local_180;
                          uVar15 = puVar2[2];
                          uVar19 = puVar2[3];
                          uVar22 = puVar2[4];
                          *piVar26 = puVar2[1];
                          *(undefined4 *)(iVar38 + 0x1708) = uVar15;
                          *(undefined4 *)(iVar38 + 0x170c) = uVar19;
                          *(undefined4 *)(iVar38 + 0x1710) = uVar22;
                          *(undefined4 *)(iVar38 + 0x1714) = puVar2[5];
                          goto LAB_003631d6;
                        }
                      }
                      else {
                        if (iVar10 < local_188) {
                          if (iVar10 <= (int)local_178 + 1) goto LAB_00363272;
LAB_00363174:
                          FUN_003e7f94(puVar2[6],iVar6);
                          iVar17 = extraout_r1_00;
                          if (iVar6 <= extraout_r1_00) {
                            iVar17 = iVar6;
                          }
                          goto LAB_00363186;
                        }
                        pcVar14 = "first field slice count too large\n";
LAB_003632ea:
                        av_log(*(undefined4 *)(iVar38 + 0x254),0x10,pcVar14);
                      }
                      uVar23 = *local_180;
                    }
                    else {
                      if ((int)uVar23 < 1) {
                        av_log(*(undefined4 *)(iVar38 + 0x254),0x10,
                               "Slice %d starts beyond picture boundary (%d >= %d)\n",iVar10,
                               puVar2[-1],iVar6);
                        uVar23 = *(uint *)(iVar38 + 0x2cf4);
                        goto LAB_003631d6;
                      }
                      uVar9 = *(uint *)(iVar38 + 0x2c8);
                      *piVar20 = 1;
                      if ((uVar9 & 1) != 0) {
                        av_log(0,0,"Assertion %s failed at %s:%d\n","(s->mb_height & 1) == 0",
                               "libavcodec/vc1dec.c",0x3ad);
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      *(undefined4 *)(iVar38 + 0x2d38) = 0;
                      *(int *)(iVar38 + 0x2d20) = (int)(*(int *)(iVar38 + 0x2cc) * uVar9) >> 1;
                      *(uint *)(iVar38 + 0x2d1c) = (uVar9 & 0xfffffffe) * *(int *)(iVar38 + 0x2d0);
LAB_00363108:
                      if ((int)local_178 + 2 != iVar10) goto LAB_00363112;
                      local_174 = (uint *)FUN_00349f24(iVar38,piVar26);
                      if (-1 < (int)local_174) goto LAB_003632d4;
                      pcVar14 = "Field header damaged\n";
LAB_00363328:
                      av_log(*(undefined4 *)(iVar38 + 0x254),0x10,pcVar14);
                      if (*(int *)(param_1 + 0x2b8) << 0x1c < 0) goto LAB_00361f32;
                      uVar23 = *(uint *)(iVar38 + 0x2cf4);
                    }
LAB_003631d6:
                    iVar10 = iVar10 + 1;
                    puVar2 = puVar2 + 7;
                  } while (iVar10 <= local_188);
                  if (uVar23 == 0) {
                    if ((*(int *)(iVar38 + 0x1878) == 0) || (*(int *)(iVar38 + 0x7a8) != 3)) {
                      FUN_000da308(iVar38 + 0x1854);
                      goto LAB_00362132;
                    }
                  }
                  else {
                    iVar6 = *(int *)(iVar38 + 0x640);
                    iVar17 = *(int *)(iVar38 + 0x2e0);
                    *(undefined4 *)(iVar38 + 0x2cfc) = 0;
                    iVar10 = *(int *)(iVar38 + 0x2e4);
                    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) >> 1;
                    uVar23 = *(uint *)(iVar38 + 0x7a8);
                    *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) >> 1;
                    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) >> 1;
                    *(int *)(iVar38 + 0x2e0) = iVar17 >> 1;
                    *(int *)(iVar38 + 0x2e4) = iVar10 >> 1;
                    if ((uVar23 & 0xfffffffb) != 3) {
                      uVar19 = *(undefined4 *)(iVar38 + 0x2cec);
                      *(undefined4 *)(iVar38 + 0x2cec) = *(undefined4 *)(iVar38 + 0x2ce0);
                      uVar15 = *(undefined4 *)(iVar38 + 0x2cf0);
                      *(undefined4 *)(iVar38 + 0x2ce0) = uVar19;
                      *(undefined4 *)(iVar38 + 0x2cf0) = *(undefined4 *)(iVar38 + 0x2ce4);
                      *(undefined4 *)(iVar38 + 0x2ce4) = uVar15;
                    }
                    if ((*(int *)(iVar38 + 0x1878) == 0) || (uVar23 != 3)) {
LAB_00362132:
                      FUN_0027f000(iVar38);
                      if (*(int *)(param_1 + 0x30) - 0x98U < 2) goto LAB_0036234c;
                      if ((*(int *)(iVar38 + 0x7a8) == 3) || (*(int *)(iVar38 + 0x1660) != 0)) {
                        iVar6 = av_frame_ref(param_2,**(undefined4 **)(iVar38 + 0x720));
                        if (-1 < iVar6) {
                          uVar15 = *(undefined4 *)(iVar38 + 0x720);
LAB_00362172:
                          FUN_002801c4(iVar38,uVar15,param_2);
                          goto LAB_00362178;
                        }
                      }
                      else {
                        if (*(undefined4 **)(iVar38 + 0x718) == (undefined4 *)0x0)
                        goto LAB_0036217e;
                        iVar6 = av_frame_ref(param_2,**(undefined4 **)(iVar38 + 0x718));
                        if (-1 < iVar6) {
                          uVar15 = *(undefined4 *)(iVar38 + 0x718);
                          goto LAB_00362172;
                        }
                      }
                    }
                  }
                }
                else if (local_174 == (uint *)0x0 || iVar6 == 0) {
                  pcVar18 = *(code **)(iVar10 + 0x1c);
                  iVar10 = (int)((int)puVar24 + (int)puVar25) - (int)local_168;
                  *(undefined4 *)(iVar38 + 0x1738) = 3;
                  iVar6 = (*pcVar18)(param_1,local_168,iVar10);
                  if (-1 < iVar6) {
                    iVar6 = *(int *)(param_1 + 0x2c8);
LAB_00362116:
                    iVar6 = (**(code **)(iVar6 + 0x20))(param_1,local_168,iVar10);
                    if (-1 < iVar6) {
                      iVar6 = (**(code **)(*(int *)(param_1 + 0x2c8) + 0x24))(param_1);
                      if (-1 < iVar6) goto LAB_00362132;
                    }
                  }
                }
                else {
                  pcVar18 = *(code **)(iVar10 + 0x1c);
                  *(uint *)(iVar38 + 0x1738) = 2 - (uint)bVar1;
                  iVar6 = (*pcVar18)(param_1,local_168,(int)local_174 - (int)local_168);
                  if (-1 < iVar6) {
                    iVar6 = (**(code **)(*(int *)(param_1 + 0x2c8) + 0x20))
                                      (param_1,local_168,(int)local_174 - (int)local_168);
                    if (-1 < iVar6) {
                      iVar6 = (**(code **)(*(int *)(param_1 + 0x2c8) + 0x24))(param_1);
                      if (-1 < iVar6) {
                        uVar15 = local_184[(int)local_178 * 7 + 9];
                        uVar19 = local_184[(int)local_178 * 7 + 10];
                        uVar22 = local_184[(int)local_178 * 7 + 0xb];
                        uVar32 = local_184[(int)local_178 * 7 + 0xc];
                        *piVar26 = local_184[(int)local_178 * 7 + 8];
                        *(undefined4 *)(iVar38 + 0x1708) = uVar15;
                        *(undefined4 *)(iVar38 + 0x170c) = uVar19;
                        *(undefined4 *)(iVar38 + 0x1710) = uVar22;
                        *(undefined4 *)(iVar38 + 0x1714) = uVar32;
                        *(undefined4 *)(iVar38 + 0x2cfc) = 1;
                        *(undefined4 *)(iVar38 + 0x2d38) = 0;
                        *(uint *)(iVar38 + 0x1738) = *(byte *)(iVar38 + 0x2c2f) + 1;
                        iVar6 = FUN_00349f24(iVar38,piVar26);
                        if (iVar6 < 0) {
                          av_log(param_1,0x10,"parsing header for second field failed");
                        }
                        else {
                          iVar10 = (int)((int)puVar24 + (int)puVar25) - (int)local_174;
                          pcVar18 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x1c);
                          *(undefined4 *)(**(int **)(iVar38 + 0x720) + 0x58) =
                               *(undefined4 *)(iVar38 + 0x7a8);
                          iVar6 = (*pcVar18)(param_1,local_174,iVar10);
                          if (-1 < iVar6) {
                            iVar6 = *(int *)(param_1 + 0x2c8);
                            local_168 = local_174;
                            goto LAB_00362116;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar23 = *puVar5;
    *(undefined4 *)(iVar38 + 0x170c) = 1;
    iVar6 = *(int *)(param_1 + 0x30);
    uVar9 = (uint)(byte)((byte)uVar23 >> 7);
    *(uint *)(iVar38 + 0x2d3c) = uVar9 ^ 1;
    uVar23 = *puVar5;
    *(undefined4 *)(iVar38 + 0x170c) = 2;
    *(uint *)(iVar38 + 0x2d40) = ((byte)uVar23 & 0x7f) >> 6;
    if (1 < iVar6 - 0x98U) goto LAB_00361f1e;
    if (uVar9 == 0) {
      uVar15 = *(undefined4 *)(iVar38 + 0x2d50);
      uVar19 = *(undefined4 *)(iVar38 + 0x2d54);
      *(undefined4 *)(param_1 + 0x80) = uVar15;
      *(undefined4 *)(param_1 + 0x78) = uVar15;
      *(undefined4 *)(param_1 + 0x84) = uVar19;
      *(undefined4 *)(param_1 + 0x7c) = uVar19;
      goto LAB_00361f1e;
    }
LAB_0036234c:
    uVar15 = *(undefined4 *)(iVar38 + 0x2d48);
    uVar19 = *(undefined4 *)(iVar38 + 0x2d4c);
    *(undefined4 *)(param_1 + 0x80) = uVar15;
    *(undefined4 *)(param_1 + 0x78) = uVar15;
    *(undefined4 *)(param_1 + 0x84) = uVar19;
    *(undefined4 *)(param_1 + 0x7c) = uVar19;
    if (7 < *(int *)(param_1 + 0x358)) goto LAB_0036217e;
    piVar20 = (int *)(iVar38 + 0x2d40);
    iVar6 = *(int *)(iVar38 + 0x254);
    memset(local_d4,0,0xac);
    if (-1 < *piVar20) {
      puVar24 = local_b8;
      local_178 = &DAT_00572330;
      iVar10 = 0;
      do {
        FUN_00361a3c(piVar26,puVar24 + -7);
        if ((puVar24[-6] != 0) || (puVar24[-4] != 0)) {
          avpriv_request_sample(iVar6,"Non-zero rotation coefficients");
        }
        puVar11 = local_178;
        if (iVar10 == 0) {
          puVar11 = &DAT_00572334;
        }
        av_log(iVar6,0x30,puVar11);
        puVar16 = puVar24 + -7;
        do {
          puVar5 = puVar16 + 1;
          uVar9 = *puVar16;
          uVar23 = uVar9 & ~((int)uVar9 >> 0x20);
          if ((int)uVar9 < 0) {
            uVar23 = uVar9 + 0xffff;
          }
          av_log(iVar6,0x30," %d.%.3d",(int)uVar23 >> 0x10,
                 (int)(((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff) * 1000) >>
                 0x10);
          puVar16 = puVar5;
        } while (puVar24 != puVar5);
        iVar10 = iVar10 + 1;
        puVar24 = puVar24 + 7;
        av_log(iVar6,0x30,"\n");
      } while (iVar10 <= *piVar20);
    }
    uVar9 = *(uint *)(iVar38 + 0x1714);
    uVar23 = *(int *)(iVar38 + 0x170c) + 2;
    iVar10 = *(int *)(iVar38 + 0x1704);
    if (uVar9 <= uVar23) {
      uVar23 = uVar9;
    }
    *(uint *)(iVar38 + 0x170c) = uVar23;
    uVar13 = uVar23 + 0x10;
    if (uVar9 <= uVar23 + 0x10) {
      uVar13 = uVar9;
    }
    uVar12 = *(uint *)(iVar10 + (uVar23 >> 3));
    *(uint *)(iVar38 + 0x170c) = uVar13;
    uVar7 = *(uint *)(iVar10 + (uVar13 >> 3));
    uVar31 = uVar13 + 0xe;
    if (uVar9 <= uVar13 + 0xe) {
      uVar31 = uVar9;
    }
    *(uint *)(iVar38 + 0x170c) = uVar31;
    local_9c = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18) << (uVar13 & 7)) >> 0x12 |
               (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18) << (uVar23 & 7)) >> 0x10) << 0xe;
    if (local_9c != 0) {
      uVar13 = *(uint *)(iVar10 + (uVar31 >> 3));
      uVar23 = uVar31 + 4;
      if (uVar9 <= uVar31 + 4) {
        uVar23 = uVar9;
      }
      *(uint *)(iVar38 + 0x170c) = uVar23;
      local_94 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18) << (uVar31 & 7)) >> 0x1c;
      if (local_94 == 7) {
        FUN_00361a3c(piVar26,local_8c);
      }
      else if (local_94 == 0xe) {
        uVar15 = FUN_00361a3c(piVar26,local_8c);
        FUN_00361a3c(uVar15,auStack_70);
      }
      else {
        puVar24 = local_8c;
        if (local_94 != 0) {
          do {
            uVar7 = uVar23 & 7;
            uVar31 = *(uint *)(iVar10 + (uVar23 >> 3));
            uVar13 = uVar23 + 0x10;
            if (uVar9 <= uVar23 + 0x10) {
              uVar13 = uVar9;
            }
            *(uint *)(iVar38 + 0x170c) = uVar13;
            uVar12 = *(uint *)(iVar10 + (uVar13 >> 3));
            uVar23 = uVar13 + 0xe;
            if (uVar9 <= uVar13 + 0xe) {
              uVar23 = uVar9;
            }
            *(uint *)(iVar38 + 0x170c) = uVar23;
            puVar16 = puVar24 + 1;
            *puVar24 = ((((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar13 & 7)) >> 0x12 |
                        (((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                           (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << uVar7) >> 0x10) << 0xe)
                       + 0xe0000000) * 2;
            puVar24 = puVar16;
          } while (local_8c + local_94 != puVar16);
        }
      }
      if ((local_9c != 0xd) || (local_8c[0] != local_bc)) {
        av_log(iVar6,0x30,"Effect: %d; params: ",local_9c);
        if (0 < (int)local_94) {
          iVar10 = 0;
          puVar24 = local_8c;
          do {
            uVar9 = *puVar24;
            iVar10 = iVar10 + 1;
            uVar23 = uVar9 & ~((int)uVar9 >> 0x20);
            if ((int)uVar9 < 0) {
              uVar23 = uVar9 + 0xffff;
            }
            av_log(iVar6,0x30," %d.%.2d",(int)uVar23 >> 0x10,
                   (int)(((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff) * 1000) >>
                   0x10);
            puVar24 = puVar24 + 1;
          } while (iVar10 < (int)local_94);
        }
        av_log(iVar6,0x30,"\n");
      }
      uVar13 = *(uint *)(iVar38 + 0x170c);
      iVar10 = *(int *)(iVar38 + 0x1704);
      uVar9 = *(uint *)(iVar38 + 0x1714);
      uVar23 = *(uint *)(iVar10 + (uVar13 >> 3));
      uVar31 = uVar13 + 0x10;
      if (uVar9 <= uVar13 + 0x10) {
        uVar31 = uVar9;
      }
      *(uint *)(iVar38 + 0x170c) = uVar31;
      local_90 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                  uVar23 >> 0x18) << (uVar13 & 7)) >> 0x10;
      if (10 < local_90) {
        av_log(iVar6,0x10,"Too many effect parameters\n");
        goto LAB_00361f32;
      }
      if (local_90 != 0) {
        av_log(iVar6,0x30,"Effect params 2: ");
        if (0 < (int)local_90) {
          iVar10 = 0;
          puVar24 = auStack_50;
          do {
            uVar9 = *(uint *)(iVar38 + 0x170c);
            uVar13 = *(uint *)(iVar38 + 0x1714);
            iVar10 = iVar10 + 1;
            uVar23 = uVar9 + 0x10;
            if (uVar13 <= uVar9 + 0x10) {
              uVar23 = uVar13;
            }
            uVar12 = *(uint *)(*piVar26 + (uVar9 >> 3));
            *(uint *)(iVar38 + 0x170c) = uVar23;
            uVar7 = *(uint *)(*piVar26 + (uVar23 >> 3));
            uVar31 = uVar23 + 0xe;
            if (uVar13 <= uVar23 + 0xe) {
              uVar31 = uVar13;
            }
            *(uint *)(iVar38 + 0x170c) = uVar31;
            iVar17 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar23 & 7)) >> 0x12 |
                     (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18) << (uVar9 & 7)) >> 0x10) << 0xe) + 0xe0000000;
            uVar9 = iVar17 * 2;
            *puVar24 = uVar9;
            uVar23 = uVar9 & ~((int)uVar9 >> 0x20);
            if (((byte)((uint)iVar17 >> 0x18) & 0x7f) >> 6 != 0) {
              uVar23 = uVar9 + 0xffff;
            }
            av_log(iVar6,0x30," %d.%.2d",(int)uVar23 >> 0x10,
                   (int)(((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff) * 1000) >>
                   0x10);
            puVar24 = puVar24 + 1;
          } while (iVar10 < (int)local_90);
        }
        av_log(iVar6,0x30,"\n");
        uVar31 = *(uint *)(iVar38 + 0x170c);
        uVar9 = *(uint *)(iVar38 + 0x1714);
        iVar10 = *(int *)(iVar38 + 0x1704);
      }
    }
    uVar23 = uVar31 & 7;
    bVar1 = *(byte *)(iVar10 + (uVar31 >> 3));
    if ((int)uVar31 < (int)uVar9) {
      uVar31 = uVar31 + 1;
    }
    *(uint *)(iVar38 + 0x170c) = uVar31;
    local_98 = -((int)(((uint)bVar1 << uVar23) << 0x18) >> 0x1f);
    if (local_98 != 0) {
      av_log(iVar6,0x30,"Effect flag set\n");
      uVar31 = *(uint *)(iVar38 + 0x170c);
    }
    iVar10 = *(int *)(iVar38 + 0x1710);
    if (*(int *)(iVar6 + 0x30) == 0x98) {
      iVar17 = iVar10 + 0x40;
    }
    else {
      iVar17 = iVar10;
    }
    if ((int)uVar31 < iVar17) {
      if ((int)uVar31 < iVar10 + -8) {
        av_log(iVar6,0x18,"Buffer not fully read\n");
      }
      if ((*(int **)(iVar38 + 0x640) == (int *)0x0) || (**(int **)(iVar38 + 0x640) == 0)) {
        av_log(iVar6,0x10,"Got no sprites\n");
      }
      else {
        if ((*piVar20 != 0) &&
           ((*(int *)(iVar38 + 0x718) == 0 || (**(int **)(iVar38 + 0x3b8) == 0)))) {
          av_log(iVar6,0x18,"Need two sprites, only got one\n");
          *piVar20 = 0;
        }
        av_frame_unref(*(undefined4 *)(iVar38 + 0x2d44));
        iVar6 = FUN_00340694(iVar6,*(undefined4 *)(iVar38 + 0x2d44),0);
        if (-1 < iVar6) {
          iVar6 = *piVar20;
          local_11c[10] = 0xffffffff;
          local_11c[0xb] = 0xffffffff;
          local_11c[0xc] = 0xffffffff;
          local_11c[0xd] = 0xffffffff;
          if (-1 < iVar6) {
            uVar15 = *(undefined4 *)(iVar38 + 0x2d4c);
            iVar40 = *(int *)(iVar38 + 0x2d50) * 0x10000;
            uVar23 = (*(int *)(iVar38 + 0x2d50) + -1) * 0x10000;
            iVar10 = *(int *)(iVar38 + 0x2d54) * 0x10000;
            iVar17 = (*(int *)(iVar38 + 0x2d54) + -1) * 0x10000;
            if ((int)local_cc < 0) {
              local_cc = 0;
            }
            else if ((int)uVar23 <= (int)local_cc) {
              local_cc = uVar23;
            }
            local_11c[0] = local_cc;
            local_11c[2] = local_d4[0];
            if (local_d4[0] == 0x10000) {
              iVar8 = *(int *)(iVar38 + 0x2d48);
              if (iVar40 + iVar8 * -0x10000 != local_cc) goto LAB_003625c2;
            }
            else {
              iVar8 = *(int *)(iVar38 + 0x2d48);
              if (local_d4[0] < 0) {
                local_11c[2] = 0;
              }
              else {
LAB_003625c2:
                local_11c[2] = FUN_003e7d00((iVar40 - local_cc) + -1,iVar8);
                if (local_d4[0] <= (int)local_11c[2]) {
                  local_11c[2] = local_d4[0];
                }
              }
            }
            if (local_c0 < 0) {
              local_c0 = 0;
              iVar8 = iVar10;
            }
            else {
              if (iVar17 <= local_c0) {
                local_c0 = iVar17;
              }
              iVar8 = iVar10 - local_c0;
            }
            local_11c[4] = local_c0;
            if (local_c4 < 0) {
              local_11c[6] = 0;
            }
            else {
              local_11c[6] = FUN_003e7d00(iVar8,uVar15);
              if (local_c4 <= (int)local_11c[6]) {
                local_11c[6] = local_c4;
              }
            }
            if (iVar6 != 0) {
              if ((int)local_b0 < 0) {
                local_b0 = 0;
              }
              else if ((int)uVar23 <= (int)local_b0) {
                local_b0 = uVar23;
              }
              local_11c[1] = local_b0;
              local_11c[3] = local_b8[0];
              if (local_b8[0] == 0x10000) {
                if (local_b0 != iVar40 + *(int *)(iVar38 + 0x2d48) * -0x10000) goto LAB_00362638;
              }
              else {
                if ((int)local_b8[0] < 0) {
                  local_11c[3] = 0;
                }
                else {
LAB_00362638:
                  local_11c[3] = FUN_003e7d00((iVar40 - local_b0) + -1);
                  if ((int)local_b8[0] <= (int)local_11c[3]) {
                    local_11c[3] = local_b8[0];
                  }
                }
              }
              if (local_a4 < 0) {
                local_a4 = 0;
              }
              else {
                if (iVar17 <= local_a4) {
                  local_a4 = iVar17;
                }
                iVar10 = iVar10 - local_a4;
              }
              local_11c[5] = local_a4;
              if (local_a8 < 0) {
                local_11c[7] = 0;
              }
              else {
                local_11c[7] = FUN_003e7d00(iVar10,uVar15);
                if (local_a8 <= (int)local_11c[7]) {
                  local_11c[7] = local_a8;
                }
              }
            }
          }
          iVar6 = UnsignedSaturate(local_a0,0x10);
          UnsignedDoesSaturate(local_a0,0x10);
          uVar23 = *(uint *)(iVar38 + 0x28c) & 0x2000;
          local_128 = 0;
          while( true ) {
            if (uVar23 == 0) {
              iVar10 = 3;
            }
            else {
              iVar10 = 1;
            }
            if (iVar10 <= local_128) break;
            bVar41 = local_128 != 0;
            __n = *(int *)(iVar38 + 0x2d48) >> bVar41;
            if (0 < *(int *)(iVar38 + 0x2d4c) >> bVar41) {
              iVar10 = local_128 * 4;
              local_180 = (uint *)0x0;
              do {
                __dest = (void *)(*(int *)(*(int *)(iVar38 + 0x2d44) + iVar10 + 0x20) *
                                  (int)local_180 + *(int *)(*(int *)(iVar38 + 0x2d44) + iVar10));
                if (*piVar20 < 0) {
                  local_150 = local_11c[8];
LAB_003628cc:
                  if (local_150 == 0) {
                    if (local_11c[9] == 0) {
                      (**(code **)(iVar38 + 0x1dcc))(__dest,local_e4[0],local_e4[2],iVar6,__n);
                    }
                    else {
                      (**(code **)(iVar38 + 0x1dd0))
                                (__dest,local_e4[2],local_e4[3],local_11c[9],local_e4[0],
                                 0xffff - iVar6,__n);
                    }
                  }
                  else if (local_11c[9] == 0) {
                    (**(code **)(iVar38 + 0x1dd0))
                              (__dest,local_e4[0],local_e4[1],local_150,local_e4[2],iVar6,__n);
                  }
                  else {
                    (**(code **)(iVar38 + 0x1dd4))
                              (__dest,local_e4[0],local_e4[1],local_150,local_e4[2],local_e4[3],
                               local_11c[9],iVar6,__n);
                  }
                }
                else {
                  ppvVar35 = local_e4;
                  uVar23 = local_11c[6] * (int)local_180 + local_11c[4];
                  local_174 = *(uint **)(*(int *)(iVar38 + 0x640) + iVar10);
                  iVar40 = *(int *)(*(int *)(iVar38 + 0x640) + iVar10 + 0x20);
                  local_150 = uVar23 & 0xffff;
                  local_11c[8] = local_150;
                  iVar17 = 0;
                  puVar24 = local_11c + 10;
                  uVar9 = local_150;
                  while( true ) {
                    uVar23 = (int)uVar23 >> 0x10;
                    iVar8 = (*(int *)(iVar38 + 0x2d54) >> bVar41) + -1;
                    if ((int)uVar23 < iVar8) {
                      iVar8 = uVar23 + 1;
                    }
                    uVar13 = local_11c[iVar17];
                    if (((uVar13 & 0xffff) == 0) && (local_11c[iVar17 + 2] == 0x10000)) {
                      *ppvVar35 = (void *)(uVar23 * iVar40 + ((int)uVar13 >> 0x10) + (int)local_174)
                      ;
                      if (uVar9 != 0) {
                        ppvVar35[1] = (void *)((int)local_174 +
                                              iVar8 * iVar40 + ((int)uVar13 >> 0x10));
                      }
                    }
                    else {
                      if (*puVar24 != uVar23) {
                        if (puVar24[1] == uVar23) {
                          puVar24[1] = *puVar24;
                          *puVar24 = uVar23;
                          uVar15 = *(undefined4 *)(iVar38 + 0x2d5c + iVar17 * 8);
                          *(undefined4 *)(iVar38 + 0x2d5c + iVar17 * 8) =
                               *(undefined4 *)(iVar38 + 0x2d58 + iVar17 * 8);
                          *(undefined4 *)(iVar38 + 0x2d58 + iVar17 * 8) = uVar15;
                        }
                        else {
                          (**(code **)(iVar38 + 0x1dc4))
                                    (*(undefined4 *)(iVar38 + 0x2d58 + iVar17 * 8),
                                     uVar23 * iVar40 + (int)local_174,uVar13,local_11c[iVar17 + 2],
                                     __n);
                          *puVar24 = uVar23;
                        }
                      }
                      if ((uVar9 != 0) && (puVar24[1] != uVar23 + 1)) {
                        (**(code **)(iVar38 + 0x1dc4))
                                  (*(undefined4 *)(iVar38 + 0x2d5c + iVar17 * 8),
                                   (int)local_174 + iVar8 * iVar40,uVar13,local_11c[iVar17 + 2],__n)
                        ;
                        puVar24[1] = uVar23 + 1;
                      }
                      pvVar21 = *(void **)(iVar38 + 0x2d5c + iVar17 * 8);
                      *ppvVar35 = *(void **)(iVar38 + 0x2d58 + iVar17 * 8);
                      ppvVar35[1] = pvVar21;
                    }
                    ppvVar35 = ppvVar35 + 2;
                    puVar24 = puVar24 + 2;
                    if (*piVar20 < iVar17 + 1) break;
                    local_174 = *(uint **)(*(int *)(iVar38 + 0x3b8) + iVar10);
                    iVar40 = *(int *)(*(int *)(iVar38 + 0x3b8) + iVar10 + 0x20);
                    uVar23 = local_11c[iVar17 + 7] * (int)local_180 + local_11c[iVar17 + 5];
                    uVar9 = uVar23 & 0xffff;
                    local_11c[iVar17 + 9] = uVar9;
                    iVar17 = iVar17 + 1;
                  }
                  if (*piVar20 != 0) goto LAB_003628cc;
                  if (local_150 == 0) {
                    memcpy(__dest,local_e4[0],__n);
                  }
                  else {
                    (**(code **)(iVar38 + 0x1dc8))(__dest,local_e4[0],local_e4[1],local_150,__n);
                  }
                }
                local_180 = (uint *)((int)local_180 + 1);
              } while ((int)local_180 < *(int *)(iVar38 + 0x2d4c) >> bVar41);
              uVar23 = *(uint *)(iVar38 + 0x28c) & 0x2000;
            }
            if ((local_128 == 0) && (-1 < *piVar20)) {
              local_11c[0] = (int)local_11c[0] >> 1;
              local_11c[4] = (int)local_11c[4] >> 1;
              if (*piVar20 != 0) {
                local_11c[1] = (int)local_11c[1] >> 1;
                local_11c[5] = (int)local_11c[5] >> 1;
              }
            }
            local_128 = local_128 + 1;
          }
          iVar38 = av_frame_ref(param_2,*(undefined4 *)(iVar38 + 0x2d44));
          if (-1 < iVar38) {
LAB_00362178:
            *param_3 = 1;
LAB_0036217e:
            av_free(local_17c);
            if (local_188 != 0) {
              puVar2 = local_184;
              do {
                puVar27 = puVar2 + 7;
                av_free(*puVar2);
                puVar2 = puVar27;
              } while (puVar27 != local_184 + local_188 * 7);
            }
            av_free(local_184);
            return puVar25;
          }
        }
      }
    }
    else {
      av_log(iVar6,0x10,"Buffer overrun\n");
    }
  }
LAB_00361f32:
  av_free(local_17c);
  if (local_188 != 0) {
    puVar2 = local_184;
    do {
      puVar27 = puVar2 + 7;
      av_free(*puVar2);
      puVar2 = puVar27;
    } while (puVar27 != local_184 + local_188 * 7);
  }
LAB_00361f52:
  av_free(local_184);
  return (uint *)0xffffffff;
code_r0x0036226c:
  puVar30 = puVar28;
  goto LAB_0036226e;
}
