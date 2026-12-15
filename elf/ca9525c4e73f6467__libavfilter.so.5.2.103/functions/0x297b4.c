// 功能：内部函数：中止执行流程或报告断言失败；调用 av_frame_free、av_frame_clone、av_log、FUN_00034720、software_udf，使用字符串 "Buffer queue overflow, dropping. "，并访问全局量 LAB_00029cca，根据条件分支处理。
// 名称：FUN_000297b4
// 地址：0x297b4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000297b4(int param_1,int param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  short sVar18;
  ushort uVar19;
  int iVar20;
  void *__src;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  size_t __n;
  int iVar26;
  int iVar27;
  bool bVar28;
  longlong lVar29;
  int local_164;
  int local_15c;
  int local_158;
  int local_154;
  int local_14c;
  int local_144;
  int local_134 [3];
  int local_128 [31];
  int iStack_ac;
  int local_a8 [33];

  iVar14 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(iVar14 + 0x2c);
  iVar23 = **(int **)(iVar14 + 0x20);
  if (*(int *)(iVar6 + 4) < 1) {
    iVar20 = 0;
  }
  else {
    iVar20 = 0;
    piVar15 = (int *)(*(int *)(iVar14 + 0x10) + -4);
    do {
      piVar15 = piVar15 + 1;
      if (*piVar15 == param_1) break;
      iVar20 = iVar20 + 1;
    } while (iVar20 != *(int *)(iVar6 + 4));
    iVar20 = iVar20 * 0x110;
  }
  iVar24 = *(int *)(iVar6 + 0x8c) + iVar20;
  local_134[0] = param_2;
  if (*(short *)(iVar24 + 0x102) == 0x40) {
    local_15c = -0xc;
    av_frame_free(local_134);
  }
  else {
    uVar3 = av_frame_clone(param_2);
    uVar16 = (uint)*(ushort *)(iVar24 + 0x102);
    if (uVar16 == 0x40) {
      av_log(iVar14,0x18,"Buffer queue overflow, dropping.\n");
      uVar19 = *(short *)(iVar24 + 0x102) - 1;
      *(ushort *)(iVar24 + 0x102) = uVar19;
      av_frame_free(iVar24 + ((uint)uVar19 + (uint)*(ushort *)(iVar24 + 0x100) & 0x3f) * 4);
      uVar16 = (uint)*(ushort *)(iVar24 + 0x102);
    }
    iVar7 = *(int *)(local_134[0] + 0x4c);
    iVar20 = iVar20 + *(int *)(iVar6 + 0x8c);
    *(short *)(iVar24 + 0x102) = (short)uVar16 + 1;
    iVar17 = *(int *)(iVar20 + 0x108);
    *(undefined4 *)(iVar24 + (*(ushort *)(iVar24 + 0x100) + uVar16 & 0x3f) * 4) = uVar3;
    *(int *)(iVar20 + 0x108) = iVar17 + iVar7;
    av_frame_free(local_134);
    iVar20 = *(int *)(iVar6 + 0x8c);
    local_15c = *(int *)(iVar20 + 0x108);
    if (1 < *(int *)(iVar6 + 4)) {
      iVar24 = iVar20 + -0x110;
      do {
        piVar15 = (int *)(iVar20 + 0x218);
        iVar20 = iVar20 + 0x110;
        if (*piVar15 <= local_15c) {
          local_15c = *piVar15;
        }
      } while (*(int *)(iVar6 + 4) * 0x110 + iVar24 != iVar20);
    }
    if (local_15c != 0) {
      piVar15 = (int *)FUN_00034720(**(undefined4 **)(iVar14 + 0x20));
      if (piVar15 != (int *)0x0) {
        local_154 = *piVar15;
        iVar20 = *(int *)(iVar6 + 4);
        if (0 < iVar20) {
          iVar7 = *(int *)(iVar6 + 0x8c);
          piVar22 = local_134 + 2;
          piVar5 = &iStack_ac;
          iVar24 = 0;
          do {
            if (*(short *)(iVar7 + 0x102) == 0) {
              local_128[iVar24] = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x29e14);
              (*pcVar1)();
            }
            iVar24 = iVar24 + 1;
            iVar26 = *(int *)(iVar7 + 0x10c);
            iVar17 = *(int *)(iVar7 + 0x104);
            iVar25 = *(int *)(iVar6 + 0x88);
            piVar4 = *(int **)(iVar7 + (*(ushort *)(iVar7 + 0x100) & 0x3f) * 4);
            iVar7 = iVar7 + 0x110;
            iVar27 = *piVar4;
            piVar22 = piVar22 + 1;
            *piVar22 = (int)piVar4;
            piVar5 = piVar5 + 1;
            *piVar5 = iVar25 * iVar17 * iVar26 + iVar27;
          } while (iVar24 != iVar20);
        }
        av_frame_copy_props(piVar15,local_128[0]);
        lVar2 = *(longlong *)(local_128[0] + 0x88);
        if (*(int *)(local_128[0] + 0x8c) != -0x80000000 || *(int *)(local_128[0] + 0x88) != 0) {
          iVar20 = *(int *)(*(int *)(iVar6 + 0x8c) + 0x10c);
          local_134[2] = *(undefined4 *)(**(int **)(iVar14 + 0x10) + 0x30);
          local_134[1] = 1;
          lVar29 = av_rescale_q(iVar20,iVar20 >> 0x1f,1,local_134[2],
                                *(undefined4 *)(**(int **)(iVar14 + 0x20) + 0x38),
                                *(undefined4 *)(**(int **)(iVar14 + 0x20) + 0x3c));
          lVar2 = lVar29 + lVar2;
        }
        iVar20 = *(int *)(iVar23 + 0x28);
        iVar24 = *(int *)(iVar23 + 0x2c);
        *(longlong *)(piVar15 + 0x22) = lVar2;
        piVar15[0x58] = iVar20;
        piVar15[0x59] = iVar24;
        piVar15[0x13] = local_15c;
        piVar22 = (int *)(iVar6 + 8);
        av_frame_set_channels(piVar15,*(undefined4 *)(iVar23 + 0x94));
        iVar23 = *(int *)(iVar6 + 4);
        do {
          iVar20 = local_15c;
          if (iVar23 < 1) {
            __n = *(size_t *)(iVar6 + 0x88);
            if (__n == 2) {
              iVar24 = 0;
              local_15c = 0;
              local_164 = *(int *)(iVar6 + 0x8c);
LAB_00029cca:
              local_158 = iVar20 + -1;
              iVar7 = local_154;
              iVar17 = local_158;
              do {
                if (0 < iVar23) {
                  piVar5 = local_a8;
                  iVar25 = local_164;
                  piVar4 = piVar22;
                  do {
                    if (0 < *(int *)(iVar25 + 0x104)) {
                      iVar26 = 0;
                      puVar12 = (undefined2 *)*piVar5;
                      piVar21 = piVar4;
                      do {
                        piVar4 = piVar21 + 1;
                        iVar26 = iVar26 + 1;
                        puVar13 = puVar12 + 1;
                        *(undefined2 *)(iVar7 + *piVar21 * 2) = *puVar12;
                        puVar12 = puVar13;
                        piVar21 = piVar4;
                      } while (iVar26 < *(int *)(iVar25 + 0x104));
                      *piVar5 = (int)puVar13;
                    }
                    iVar25 = iVar25 + 0x110;
                    piVar5 = piVar5 + 1;
                  } while (iVar23 * 0x110 + local_164 != iVar25);
                }
                iVar17 = iVar17 + -1;
                iVar7 = iVar7 + iVar24;
              } while (iVar17 != -1);
LAB_00029bd2:
              local_164 = iVar20;
              iVar23 = *(int *)(iVar6 + 4);
              local_154 = local_154 + local_158 * iVar24 + iVar24;
              iVar20 = local_164;
            }
            else if (__n == 4) {
              iVar24 = 0;
              local_15c = 0;
              local_164 = *(int *)(iVar6 + 0x8c);
LAB_00029c1e:
              iVar17 = iVar20 + -1;
              iVar7 = local_154;
              do {
                if (0 < iVar23) {
                  piVar5 = local_a8;
                  iVar25 = local_164;
                  piVar4 = piVar22;
                  do {
                    if (0 < *(int *)(iVar25 + 0x104)) {
                      iVar26 = 0;
                      puVar10 = (undefined4 *)*piVar5;
                      piVar21 = piVar4;
                      do {
                        piVar4 = piVar21 + 1;
                        iVar26 = iVar26 + 1;
                        puVar11 = puVar10 + 1;
                        *(undefined4 *)(iVar7 + *piVar21 * 4) = *puVar10;
                        puVar10 = puVar11;
                        piVar21 = piVar4;
                      } while (iVar26 < *(int *)(iVar25 + 0x104));
                      *piVar5 = (int)puVar11;
                    }
                    iVar25 = iVar25 + 0x110;
                    piVar5 = piVar5 + 1;
                  } while (iVar23 * 0x110 + local_164 != iVar25);
                }
                iVar17 = iVar17 + -1;
                iVar7 = iVar7 + iVar24 * 4;
              } while (iVar17 != -1);
              local_154 = iVar24 * 4 * iVar20 + local_154;
              iVar23 = *(int *)(iVar6 + 4);
            }
            else {
              if (__n == 1) {
                iVar24 = 0;
                local_15c = 0;
                local_164 = *(int *)(iVar6 + 0x8c);
LAB_00029b6e:
                local_158 = iVar20 + -1;
                iVar7 = local_154;
                iVar17 = local_158;
                do {
                  if (0 < iVar23) {
                    piVar5 = local_a8;
                    iVar25 = local_164;
                    piVar4 = piVar22;
                    do {
                      if (0 < *(int *)(iVar25 + 0x104)) {
                        iVar26 = 0;
                        puVar8 = (undefined1 *)*piVar5;
                        piVar21 = piVar4;
                        do {
                          piVar4 = piVar21 + 1;
                          iVar26 = iVar26 + 1;
                          puVar9 = puVar8 + 1;
                          *(undefined1 *)(iVar7 + *piVar21) = *puVar8;
                          puVar8 = puVar9;
                          piVar21 = piVar4;
                        } while (iVar26 < *(int *)(iVar25 + 0x104));
                        *piVar5 = (int)puVar9;
                      }
                      iVar25 = iVar25 + 0x110;
                      piVar5 = piVar5 + 1;
                    } while (iVar23 * 0x110 + local_164 != iVar25);
                  }
                  iVar17 = iVar17 + -1;
                  iVar7 = iVar7 + iVar24;
                } while (iVar17 != -1);
                goto LAB_00029bd2;
              }
              local_15c = 0;
              local_164 = *(int *)(iVar6 + 0x8c);
              local_14c = 0;
LAB_000299f4:
              local_144 = iVar20 + -1;
              iVar24 = local_154;
              local_158 = local_144;
              do {
                if (0 < iVar23) {
                  piVar5 = local_a8;
                  iVar7 = local_164;
                  piVar4 = piVar22;
                  do {
                    if (0 < *(int *)(iVar7 + 0x104)) {
                      iVar17 = 0;
                      __src = (void *)*piVar5;
                      piVar21 = piVar4;
                      do {
                        piVar4 = piVar21 + 1;
                        iVar17 = iVar17 + 1;
                        memcpy((void *)(*piVar21 * __n + iVar24),__src,__n);
                        iVar25 = *(int *)(iVar7 + 0x104);
                        *piVar5 = (int)((int)__src + __n);
                        __src = (void *)((int)__src + __n);
                        piVar21 = piVar4;
                      } while (iVar17 < iVar25);
                    }
                    iVar7 = iVar7 + 0x110;
                    piVar5 = piVar5 + 1;
                  } while (iVar23 * 0x110 + local_164 != iVar7);
                }
                bVar28 = local_158 != 0;
                iVar24 = iVar24 + local_14c;
                local_158 = local_158 + -1;
              } while (bVar28);
              iVar23 = *(int *)(iVar6 + 4);
              local_154 = local_154 + local_144 * local_14c + local_14c;
            }
            if (0 < iVar23) {
              local_164 = *(int *)(iVar6 + 0x8c);
              goto LAB_00029a8c;
            }
          }
          else {
            piVar5 = local_134 + 2;
            local_164 = *(int *)(iVar6 + 0x8c);
            iVar7 = iVar23 * 0x110 + local_164;
            iVar24 = local_164;
            do {
              piVar5 = piVar5 + 1;
              iVar17 = iVar24 + 0x110;
              iVar24 = *(int *)(*piVar5 + 0x4c) - *(int *)(iVar24 + 0x10c);
              if (iVar24 <= iVar20) {
                iVar20 = iVar24;
              }
              iVar24 = iVar17;
            } while (iVar7 != iVar17);
            __n = *(size_t *)(iVar6 + 0x88);
            if (__n == 2) {
              iVar24 = 0;
              local_15c = local_15c - iVar20;
              iVar7 = local_164;
              do {
                piVar5 = (int *)(iVar7 + 0x104);
                iVar7 = iVar7 + 0x110;
                iVar24 = iVar24 + *piVar5;
              } while (iVar23 * 0x110 + local_164 != iVar7);
              if (iVar20 != 0) {
                iVar24 = iVar24 * 2;
                goto LAB_00029cca;
              }
            }
            else if (__n == 4) {
              iVar24 = 0;
              local_15c = local_15c - iVar20;
              iVar7 = local_164;
              do {
                piVar5 = (int *)(iVar7 + 0x104);
                iVar7 = iVar7 + 0x110;
                iVar24 = iVar24 + *piVar5;
              } while (iVar23 * 0x110 + local_164 != iVar7);
              if (iVar20 != 0) goto LAB_00029c1e;
            }
            else if (__n == 1) {
              iVar24 = 0;
              local_15c = local_15c - iVar20;
              iVar7 = local_164;
              do {
                piVar5 = (int *)(iVar7 + 0x104);
                iVar7 = iVar7 + 0x110;
                iVar24 = iVar24 + *piVar5;
              } while (iVar23 * 0x110 + local_164 != iVar7);
              if (iVar20 != 0) goto LAB_00029b6e;
            }
            else {
              local_14c = 0;
              iVar24 = local_164;
              do {
                piVar5 = (int *)(iVar24 + 0x104);
                iVar24 = iVar24 + 0x110;
                local_14c = local_14c + *piVar5;
              } while (iVar7 != iVar24);
              if (iVar20 != 0) {
                local_14c = __n * local_14c;
                local_15c = local_15c - iVar20;
                goto LAB_000299f4;
              }
            }
LAB_00029a8c:
            piVar5 = local_134 + 2;
            iVar24 = 0;
            do {
              while( true ) {
                piVar5 = piVar5 + 1;
                iVar25 = *(int *)(*piVar5 + 0x4c);
                iVar17 = local_164 + iVar24 * 0x110;
                iVar7 = *(int *)(iVar17 + 0x10c) + iVar20;
                *(int *)(iVar17 + 0x10c) = iVar7;
                *(int *)(iVar17 + 0x108) = *(int *)(iVar17 + 0x108) - iVar20;
                if (iVar7 != iVar25) break;
                *(undefined4 *)(iVar17 + 0x10c) = 0;
                av_frame_free(piVar5);
                local_164 = *(int *)(iVar6 + 0x8c);
                iVar23 = iVar24 * 0x110 + local_164;
                if (*(short *)(iVar23 + 0x102) == 0) {
                  av_log(0,0,"Assertion %s failed at %s:%d\n","queue->available",
                         "libavfilter/bufferqueue.h",0x65);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                sVar18 = *(short *)(iVar23 + 0x102) + -1;
                uVar16 = *(ushort *)(iVar23 + 0x100) + 1 & 0x3f;
                *(short *)(iVar23 + 0x102) = sVar18;
                *(undefined4 *)(iVar23 + (uint)*(ushort *)(iVar23 + 0x100) * 4) = 0;
                *(short *)(iVar23 + 0x100) = (short)uVar16;
                if (sVar18 == 0) {
                  *piVar5 = 0;
                  iVar7 = 0;
                }
                else {
                  piVar4 = *(int **)(iVar23 + uVar16 * 4);
                  *piVar5 = (int)piVar4;
                  iVar7 = 0;
                  if (piVar4 != (int *)0x0) {
                    iVar7 = *piVar4;
                  }
                }
                iVar23 = *(int *)(iVar6 + 4);
                local_a8[iVar24] = iVar7;
                iVar24 = iVar24 + 1;
                if (iVar23 <= iVar24) goto LAB_00029b1c;
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 < iVar23);
          }
LAB_00029b1c:
          if (local_15c == 0) {
            iVar6 = FUN_000399b0(**(undefined4 **)(iVar14 + 0x20),piVar15);
            return iVar6;
          }
        } while( true );
      }
      local_15c = -0xc;
    }
  }
  return local_15c;
}
