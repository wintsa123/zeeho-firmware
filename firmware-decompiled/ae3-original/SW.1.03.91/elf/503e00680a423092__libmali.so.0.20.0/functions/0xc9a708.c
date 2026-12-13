// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00c9a708
// address: 0xc9a708
// body: available
// range: 0xc9a708-0xc9d38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c9a708(long param_1,long *param_2,ulong *param_3,ulong ***param_4,int param_5)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  long *plVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  ulong **ppuVar24;
  uint uVar25;
  ulong ***pppuVar26;
  long lVar27;
  uint *puVar28;
  int iVar29;
  uint uVar30;
  ulong uVar31;
  uint local_168;
  uint local_14c;
  uint local_148;
  uint local_144;
  int local_140;
  int local_138;
  int local_134 [2];
  char local_129;
  void *local_128;
  uint local_120;
  ulong **local_118;
  uint local_110;
  void *local_108;
  uint local_100;
  ulong **local_f8;
  uint local_f0;
  ulong **local_e8;
  uint local_e0;
  ulong **local_d8;
  uint local_d0;
  ulong **local_c8;
  uint local_c0;
  undefined1 local_b8 [16];
  ulong *local_a8;
  long local_a0;
  char *local_98;
  ulong **local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80;
  undefined1 local_7f;
  
  uVar31 = *(ulong *)(*param_2 + 0x20);
  uVar30 = (uint)uVar31;
  local_134[0] = param_5;
  local_120 = uVar30;
  if (uVar30 < 0x41) {
    local_128 = (void *)(0xffffffffffffffff >> (-uVar30 & 0x3f));
  }
  else {
    FUN_00fd8a88(&local_128,0xffffffffffffffff,1);
  }
  if ((char)param_2[2] == '\t') {
    plVar18 = (long *)0x0;
    FUN_007c4338(param_4,&local_128);
    goto LAB_00c9a7b4;
  }
  uVar19 = param_3[1];
  if ((uint)uVar19 < 0x41) {
    if (*param_3 == 0) goto LAB_00c9a784;
  }
  else {
    uVar12 = FUN_00fd9f6c(param_3);
    if ((uint)uVar19 == uVar12) {
LAB_00c9a784:
      if ((*(uint *)(param_4 + 1) < 0x41) && (local_120 < 0x41)) {
        *(uint *)(param_4 + 1) = local_120;
        *param_4 = (ulong **)(0xffffffffffffffffU >> (-local_120 & 0x3f) & (ulong)local_128);
      }
      else {
        FUN_00fd8db0(param_4,&local_128);
      }
      plVar18 = (long *)FUN_00e939c8(*param_2);
      goto LAB_00c9a7b4;
    }
  }
  if (*(uint *)(param_4 + 1) < 0x41) {
    *param_4 = (ulong **)0x0;
  }
  else {
    **param_4 = (ulong *)0x0;
    memset(*param_4 + 1,0,(ulong)((int)((ulong)*(uint *)(param_4 + 1) + 0x3f >> 6) * 8 - 8));
  }
  uVar12 = (uint)*(byte *)(param_2 + 2);
  if (*(byte *)(param_2 + 2) < 0x11) {
    uVar12 = (uint)param_3[1];
    if (uVar12 < 0x41) {
      bVar7 = *param_3 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar12) & 0x3f);
    }
    else {
      uVar13 = FUN_00fda17c(param_3);
      bVar7 = uVar12 == uVar13;
    }
    plVar18 = (long *)0x0;
    if (!bVar7) {
      local_b8._0_8_ = FUN_00e939c8(*(undefined8 *)(*param_2 + 0x18));
      local_88 = 0;
      local_84 = 0x10;
      local_90 = (ulong **)&local_80;
      if (uVar30 != 0) {
        do {
          uVar12 = (uint)plVar18;
          uVar31 = 1L << (uVar12 & 0x3f);
          if ((uint)param_3[1] < 0x41) {
            uVar19 = *param_3;
          }
          else {
            uVar19 = *(ulong *)(*param_3 + (ulong)(uVar12 >> 6) * 8);
          }
          if ((uVar19 & uVar31) == 0) {
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,&local_80,0,8);
            }
            local_90[local_88] = (ulong *)local_b8._0_8_;
            local_88 = local_88 + 1;
            if (*(uint *)(param_4 + 1) < 0x41) {
LAB_00c9aa60:
              *param_4 = (ulong **)((ulong)*param_4 | uVar31);
            }
            else {
              (*param_4)[(ulong)plVar18 >> 6] =
                   (ulong *)((ulong)(*param_4)[(ulong)plVar18 >> 6] | uVar31);
            }
          }
          else {
            local_a8 = (ulong *)FUN_00e98888(param_2,plVar18);
            if (local_a8 == (ulong *)0x0) {
              plVar18 = (long *)0x0;
              goto LAB_00c9aaec;
            }
            if ((char)local_a8[2] == '\t') {
              if (local_84 <= local_88) {
                FUN_00ffe354(&local_90,&local_80,0,8);
              }
              local_90[local_88] = (ulong *)local_b8._0_8_;
              local_88 = local_88 + 1;
              if (*(uint *)(param_4 + 1) < 0x41) goto LAB_00c9aa60;
              (*param_4)[uVar12 >> 6] = (ulong *)((ulong)(*param_4)[uVar12 >> 6] | uVar31);
            }
            else {
              if (local_84 <= local_88) {
                FUN_00ffe354(&local_90,&local_80,0,8);
              }
              local_90[local_88] = local_a8;
              local_88 = local_88 + 1;
            }
          }
          plVar18 = (long *)(ulong)(uVar12 + 1);
        } while (uVar12 + 1 != uVar30);
      }
      plVar18 = (long *)FUN_00e98150(local_90,local_88);
      if (plVar18 == param_2) {
        plVar18 = (long *)0x0;
      }
LAB_00c9aaec:
      if (local_90 != (ulong **)&local_80) {
        free(local_90);
      }
    }
    goto LAB_00c9a7b4;
  }
  if (local_134[0] == 10) {
LAB_00c9ab20:
    plVar18 = (long *)0x0;
    goto LAB_00c9a7b4;
  }
  if ((param_2[1] == 0) || (*(long *)(param_2[1] + 8) != 0)) {
    if (local_134[0] != 0) goto LAB_00c9ab20;
    if (((uint)param_3[1] < 0x41) && (local_120 < 0x41)) {
      *(uint *)(param_3 + 1) = local_120;
      *param_3 = 0xffffffffffffffffU >> (-local_120 & 0x3f) & (ulong)local_128;
      uVar12 = (uint)*(byte *)(param_2 + 2);
    }
    else {
      FUN_00fd8db0(param_3,&local_128);
      uVar12 = (uint)*(byte *)(param_2 + 2);
    }
  }
  if (uVar12 < 0x18) goto LAB_00c9ab20;
  local_a8 = (ulong *)local_134;
  local_98 = &local_129;
  local_129 = '\0';
  local_110 = uVar30;
  local_100 = uVar30;
  local_a0 = param_1;
  if (uVar30 < 0x41) {
    local_118 = (ulong **)0x0;
    local_108 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_118,0,0);
    FUN_00fd8a88(&local_108,0,0);
    uVar12 = (uint)*(byte *)(param_2 + 2);
  }
  pppuVar26 = param_4;
  switch(uVar12) {
  case 0x44:
  case 0x45:
    local_88 = (uint)param_3[1];
    if (local_88 < 0x41) {
      local_90 = (ulong **)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_90,param_3);
    }
    uVar21 = 0;
LAB_00c9adc8:
    FUN_00c9d390(&local_a8,param_2,uVar21,&local_90,pppuVar26);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    break;
  default:
    goto switchD_00c9aa10_caseD_46;
  case 0x48:
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar18 = (long *)param_2[-1];
    }
    if (*(char *)(*(long *)*plVar18 + 8) == '\x10') {
      uVar12 = (uint)*(undefined8 *)(*(long *)*plVar18 + 0x20);
      local_88 = uVar12;
      local_c0 = uVar12;
      if (uVar12 < 0x41) {
        local_c8 = (ulong **)0x0;
        local_90 = (ulong **)0x0;
      }
      else {
        FUN_00fd8a88(&local_c8,0,0);
        FUN_00fd8a88(&local_90,0,0);
      }
      if ((0x40 < local_110) && (local_118 != (ulong **)0x0)) {
        operator_delete__(local_118);
      }
      local_118 = local_90;
      local_110 = local_88;
      if (uVar12 == uVar30) {
        uVar13 = 1;
        FUN_007c4338(&local_c8,param_3);
LAB_00c9be44:
        local_b8._8_4_ = local_c0;
        if (local_c0 < 0x41) {
          local_b8._0_8_ = local_c8;
          local_88 = local_c0;
        }
        else {
          FUN_00fd8bd8(local_b8,&local_c8);
          local_88 = local_b8._8_4_;
        }
        lVar22 = local_a0;
        if (((((char)param_2[2] == 'O') && (lVar27 = param_2[-3], lVar27 != 0)) &&
            (*(char *)(lVar27 + 0x10) == '\0')) && ((*(byte *)(lVar27 + 0x21) >> 5 & 1) != 0)) {
          lVar27 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
          plVar18 = param_2;
        }
        else {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar18 = (long *)param_2[-1];
          }
          lVar27 = *plVar18;
          plVar18 = (long *)0x0;
        }
        if (local_88 < 0x41) {
          local_90 = (ulong **)local_b8._0_8_;
        }
        else {
          FUN_00fd8bd8(&local_90,local_b8);
        }
        lVar22 = FUN_00c9a708(lVar22,lVar27,&local_90,&local_118,(int)*local_a8 + 1);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        if (lVar22 != 0) {
          if (plVar18 == (long *)0x0) {
            if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
              plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
            }
            else {
              plVar18 = (long *)param_2[-1];
            }
            if (*plVar18 != 0) {
              uVar31 = plVar18[2];
              *(long *)(uVar31 & 0xfffffffffffffffc) = plVar18[1];
              lVar27 = plVar18[1];
              if (lVar27 != 0) {
                *(ulong *)(lVar27 + 0x10) =
                     *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
              }
            }
            *plVar18 = lVar22;
            lVar27 = *(long *)(lVar22 + 8);
            plVar18[1] = lVar27;
            if (lVar27 != 0) {
              *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar18 + 1);
            }
            plVar18[2] = lVar22 + 8U | plVar18[2] & 3U;
            *(long **)(lVar22 + 8) = plVar18;
          }
          else {
            plVar18 = plVar18 + ((ulong)*(uint *)((long)plVar18 + 0x14) & 0xfffffff) * -3;
            if (*plVar18 != 0) {
              uVar31 = plVar18[2];
              *(long *)(uVar31 & 0xfffffffffffffffc) = plVar18[1];
              lVar27 = plVar18[1];
              if (lVar27 != 0) {
                *(ulong *)(lVar27 + 0x10) =
                     *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
              }
            }
            *plVar18 = lVar22;
            lVar27 = *(long *)(lVar22 + 8);
            plVar18[1] = lVar27;
            if (lVar27 != 0) {
              *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar18 + 1);
            }
            plVar18[2] = lVar22 + 8U | plVar18[2] & 3U;
            *(long **)(lVar22 + 8) = plVar18;
          }
          *local_98 = '\x01';
        }
        if ((0x40 < (uint)local_b8._8_4_) && ((ulong **)local_b8._0_8_ != (ulong **)0x0)) {
          operator_delete__((void *)local_b8._0_8_);
        }
        if (uVar12 == uVar30) {
          FUN_007c4338(param_4,&local_118);
        }
        else {
          uVar14 = 0;
          if (uVar12 != 0) {
            uVar14 = uVar30 / uVar12;
          }
          if (uVar30 == uVar14 * uVar12) {
            if (uVar30 != 0) {
              uVar12 = 0;
              do {
                uVar14 = 0;
                if (uVar13 != 0) {
                  uVar14 = uVar12 / uVar13;
                }
                if (local_110 < 0x41) {
                  ppuVar24 = local_118;
                }
                else {
                  ppuVar24 = (ulong **)local_118[uVar14 >> 6];
                }
                if (((ulong)ppuVar24 & 1L << (uVar14 & 0x3f)) != 0) {
                  uVar31 = 1L << (uVar12 & 0x3f);
                  if (*(uint *)(param_4 + 1) < 0x41) {
                    *param_4 = (ulong **)((ulong)*param_4 | uVar31);
                  }
                  else {
                    (*param_4)[uVar12 >> 6] = (ulong *)((ulong)(*param_4)[uVar12 >> 6] | uVar31);
                  }
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 != uVar30);
            }
          }
          else if (uVar30 != 0) {
            uVar31 = 0;
            uVar12 = 0;
            do {
              local_88 = local_110;
              if (local_110 < 0x41) {
                local_90 = local_118;
LAB_00c9c26c:
                if ((uint)uVar31 == local_88) {
                  local_90 = (ulong **)0x0;
                }
                else {
                  local_90 = (ulong **)((ulong)local_90 >> (uVar31 & 0x3f));
                }
              }
              else {
                FUN_00fd8bd8(&local_90,&local_118);
                if (local_88 < 0x41) goto LAB_00c9c26c;
                FUN_00fdefb0(&local_90,uVar31);
              }
              FUN_00fda678(local_b8,&local_90,uVar13);
              if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
                operator_delete__(local_90);
              }
              uVar14 = local_b8._8_4_;
              if ((uint)local_b8._8_4_ < 0x41) {
                uVar16 = __popcountdi2(local_b8._0_8_);
                if (uVar13 == uVar16) goto LAB_00c9c304;
              }
              else {
                uVar16 = FUN_00fda1f4(local_b8);
                if (uVar13 == uVar16) {
LAB_00c9c304:
                  uVar19 = 1L << (uVar12 & 0x3f);
                  if (*(uint *)(param_4 + 1) < 0x41) {
                    *param_4 = (ulong **)((ulong)*param_4 | uVar19);
                  }
                  else {
                    (*param_4)[uVar12 >> 6] = (ulong *)((ulong)(*param_4)[uVar12 >> 6] | uVar19);
                    uVar14 = local_b8._8_4_;
                  }
                  if (uVar14 < 0x41) goto LAB_00c9c244;
                }
                if ((ulong **)local_b8._0_8_ != (ulong **)0x0) {
                  operator_delete__((void *)local_b8._0_8_);
                }
              }
LAB_00c9c244:
              uVar12 = uVar12 + 1;
              uVar31 = (ulong)((uint)uVar31 + uVar13);
            } while (uVar12 != uVar30);
          }
        }
      }
      else {
        uVar13 = 0;
        if (uVar12 != 0) {
          uVar13 = uVar30 / uVar12;
        }
        if (uVar30 == uVar13 * uVar12) {
          uVar31 = 0;
          if (uVar30 != 0) {
            do {
              uVar14 = (uint)uVar31;
              if ((uint)param_3[1] < 0x41) {
                uVar31 = *param_3;
              }
              else {
                uVar31 = *(ulong *)(*param_3 + (uVar31 >> 6) * 8);
              }
              if ((uVar31 & 1L << (uVar14 & 0x3f)) != 0) {
                uVar16 = 0;
                if (uVar13 != 0) {
                  uVar16 = uVar14 / uVar13;
                }
                uVar31 = 1L << (uVar16 & 0x3f);
                if (local_c0 < 0x41) {
                  local_c8 = (ulong **)((ulong)local_c8 | uVar31);
                }
                else {
                  local_c8[uVar16 >> 6] = (ulong *)((ulong)local_c8[uVar16 >> 6] | uVar31);
                }
              }
              uVar31 = (ulong)(uVar14 + 1);
            } while (uVar14 + 1 != uVar30);
          }
          goto LAB_00c9be44;
        }
        uVar13 = 0;
        if (uVar30 != 0) {
          uVar13 = uVar12 / uVar30;
        }
        if (uVar12 == uVar13 * uVar30) {
          uVar14 = 0;
          if (uVar12 != 0) {
            do {
              uVar16 = 0;
              if (uVar13 != 0) {
                uVar16 = uVar14 / uVar13;
              }
              if ((uint)param_3[1] < 0x41) {
                uVar31 = *param_3;
              }
              else {
                uVar31 = *(ulong *)(*param_3 + (ulong)(uVar16 >> 6) * 8);
              }
              if ((uVar31 & 1L << (uVar16 & 0x3f)) != 0) {
                uVar31 = 1L << (uVar14 & 0x3f);
                if (local_c0 < 0x41) {
                  local_c8 = (ulong **)((ulong)local_c8 | uVar31);
                }
                else {
                  local_c8[uVar14 >> 6] = (ulong *)((ulong)local_c8[uVar14 >> 6] | uVar31);
                }
              }
              uVar14 = uVar14 + 1;
            } while (uVar12 != uVar14);
          }
          goto LAB_00c9be44;
        }
      }
      if ((0x40 < local_c0) && (local_c8 != (ulong **)0x0)) {
        operator_delete__(local_c8);
      }
      break;
    }
    goto switchD_00c9aa10_caseD_46;
  case 0x4f:
    if (uVar12 != 0x4f) goto switchD_00c9aa10_caseD_46;
    lVar22 = param_2[-3];
    if ((lVar22 == 0) || (*(char *)(lVar22 + 0x10) != '\0')) goto LAB_00c9ad60;
    if ((*(byte *)(lVar22 + 0x21) >> 5 & 1) == 0) goto switchD_00c9aa10_caseD_46;
    uVar13 = *(uint *)(lVar22 + 0x24);
    if (0x195d < uVar13) {
      if (uVar13 == 0x1ade) {
LAB_00c9cb9c:
        local_88 = (uint)param_3[1];
        if (local_88 < 0x41) {
          local_90 = (ulong **)*param_3;
        }
        else {
          FUN_00fd8bd8(&local_90,param_3);
        }
        FUN_00c9d390(&local_a8,param_2,0,&local_90,param_4);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        cVar9 = FUN_007c4658(param_3,0);
        if (cVar9 != '\0') {
          FUN_00c98460(param_3,1);
          local_88 = (uint)param_3[1];
          if (local_88 < 0x41) {
            local_90 = (ulong **)*param_3;
          }
          else {
            FUN_00fd8bd8(&local_90,param_3);
          }
          FUN_00c9d390(&local_a8,param_2,1,&local_90,&local_118);
          if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
            operator_delete__(local_90);
          }
          cVar9 = FUN_007c4658(&local_118,0);
          if (cVar9 == '\0') {
LAB_00c9c750:
            if (*(uint *)(param_4 + 1) < 0x41) {
              *param_4 = (ulong **)((ulong)*param_4 & 0xfffffffffffffffe);
              uVar12 = (uint)*(byte *)(param_2 + 2);
            }
            else {
              **param_4 = (ulong *)((ulong)**param_4 & 0xfffffffffffffffe);
              uVar12 = (uint)*(byte *)(param_2 + 2);
            }
          }
          else {
            uVar12 = (uint)*(byte *)(param_2 + 2);
          }
          goto switchD_00c9aa10_caseD_46;
        }
LAB_00c9c3f0:
        FUN_00c16ffc(*(undefined8 *)(param_1 + 8),param_2);
        auVar5._8_8_ = local_b8._8_8_;
        auVar5._0_8_ = local_b8._0_8_;
        plVar18 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        goto LAB_00c9ad6c;
      }
      if (uVar13 < 0x1adf) {
        if (uVar13 == 0x1ab4) goto LAB_00c9cb9c;
        if (uVar13 < 0x1ab5) {
          if (uVar13 < 0x1a09) {
            if ((0x1a06 < uVar13) || (uVar13 == 0x1973)) goto LAB_00c9ceb4;
          }
          else if (uVar13 == 0x1aa1) goto LAB_00c9cb9c;
          goto LAB_00c9cc98;
        }
        if (uVar13 != 0x1abc) {
          if (uVar13 < 0x1abd) {
            if (uVar13 == 0x1ab6) goto LAB_00c9cb9c;
            if (uVar13 == 0x1aba) goto LAB_00c9c390;
          }
          else if ((uVar13 == 0x1ac7) || (uVar13 == 0x1adb)) goto LAB_00c9cb9c;
          goto LAB_00c9cc98;
        }
LAB_00c9c390:
        local_88 = (uint)param_3[1];
        if (local_88 < 0x41) {
          local_90 = (ulong **)*param_3;
        }
        else {
          FUN_00fd8bd8(&local_90,param_3);
        }
        FUN_00c9d390(&local_a8,param_2,0,&local_90,param_4);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        cVar9 = FUN_007c4658(param_3,0);
        if (cVar9 != '\0') break;
        goto LAB_00c9c3f0;
      }
      if (0x1b17 < uVar13) {
        if (uVar13 == 0x1b42) goto LAB_00c9ceb4;
        if (uVar13 < 0x1b43) {
          if (3 < uVar13 - 0x1b2a) goto LAB_00c9cc98;
          FUN_007c4868(param_4,*(int *)(param_4 + 1) - (uVar30 >> 1));
          uVar12 = (uint)*(byte *)(param_2 + 2);
        }
        else {
          if (1 < uVar13 - 0x1b70) goto LAB_00c9cc98;
          cVar9 = FUN_007c4658(param_3,0);
          if (cVar9 == '\0') {
            FUN_00c16ffc(*(undefined8 *)(param_1 + 8),param_2);
            plVar18 = (long *)FUN_00e92b1c(*param_2);
            auVar5._8_8_ = local_b8._8_8_;
            auVar5._0_8_ = local_b8._0_8_;
            goto LAB_00c9ad6c;
          }
          FUN_00c98460(param_3,1);
          local_88 = (uint)param_3[1];
          if (local_88 < 0x41) {
            local_90 = (ulong **)*param_3;
          }
          else {
            FUN_00fd8bd8(&local_90,param_3);
          }
          FUN_00c9d390(&local_a8,param_2,0,&local_90,param_4);
          if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
            operator_delete__(local_90);
          }
          uVar10 = FUN_007c4658(param_4,0);
          FUN_00c98460(param_4,uVar10);
          uVar12 = (uint)*(byte *)(param_2 + 2);
        }
        goto switchD_00c9aa10_caseD_46;
      }
      if (uVar13 < 0x1b16) {
        if ((0x1adf < uVar13) && ((uVar13 < 0x1ae3 || (uVar13 == 0x1b0e)))) goto LAB_00c9c7a0;
        goto LAB_00c9cc98;
      }
      local_b8._8_4_ = (uint)param_3[1];
      if ((uint)param_3[1] < 0x41) {
        local_b8._0_8_ = *param_3;
      }
      else {
        FUN_00fd8bd8(local_b8,param_3);
      }
      if ((uint)local_b8._8_4_ < 0x41) {
        local_b8._0_8_ = local_b8._0_8_ & 0xfffffffffffffffe;
      }
      else {
        *(ulong **)local_b8._0_8_ = (ulong *)((ulong)*(ulong **)local_b8._0_8_ & 0xfffffffffffffffe)
        ;
      }
      local_88 = local_b8._8_4_;
      if ((uint)local_b8._8_4_ < 0x41) {
        local_90 = (ulong **)local_b8._0_8_;
      }
      else {
        FUN_00fd8bd8(&local_90,local_b8);
      }
      FUN_00c9d390(&local_a8,param_2,0,&local_90,param_4);
      if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
        operator_delete__(local_90);
      }
      cVar9 = FUN_007c4658(param_3,0);
      if (cVar9 == '\0') {
        FUN_00c16ffc(*(undefined8 *)(param_1 + 8),param_2);
        auVar5._8_8_ = local_b8._8_8_;
        auVar5._0_8_ = local_b8._0_8_;
        plVar18 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        if ((uint)local_b8._8_4_ < 0x41) goto LAB_00c9ad6c;
        goto LAB_00c9bcf0;
      }
      FUN_00c98460(param_3,1);
      local_88 = (uint)param_3[1];
      if (local_88 < 0x41) {
        local_90 = (ulong **)*param_3;
      }
      else {
        FUN_00fd8bd8(&local_90,param_3);
      }
      FUN_00c9d390(&local_a8,param_2,1,&local_90,&local_118);
      if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
        operator_delete__(local_90);
      }
      uVar30 = *(uint *)(param_4 + 1);
      if (uVar30 < 0x41) {
        *param_4 = (ulong **)((ulong)*param_4 & 0xfffffffffffffffe);
      }
      else {
        **param_4 = (ulong *)((ulong)**param_4 & 0xfffffffffffffffe);
        uVar30 = *(uint *)(param_4 + 1);
      }
      bVar11 = FUN_007c4658(&local_118,0);
      if (uVar30 < 0x41) {
        *param_4 = (ulong **)
                   (((ulong)bVar11 | (ulong)*param_4) & 0xffffffffffffffffU >> (-uVar30 & 0x3f));
      }
      else {
        **param_4 = (ulong *)((ulong)**param_4 | (ulong)bVar11);
      }
      goto LAB_00c9bcac;
    }
    if (0x1959 < uVar13) {
LAB_00c9c7a0:
      local_140 = 0;
      local_144 = 0;
      uVar21 = *(undefined8 *)
                (*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] + 0x20)
      ;
      uVar19 = FUN_00f04b50(*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                             -3]);
      uVar19 = uVar19 >> 7;
      uVar13 = (uint)uVar19 & 0x1ffffff;
      uVar14 = (uint)uVar21;
      uVar12 = 0;
      if ((uVar19 & 0x1ffffff) != 0) {
        uVar12 = uVar30 / uVar13;
      }
      uVar30 = 0;
      if ((uVar19 & 0x1ffffff) != 0) {
        uVar30 = uVar14 / uVar13;
      }
      iVar15 = 0;
      while( true ) {
        FUN_007c3ee8(&local_d8,uVar14,0,0);
        if ((uVar19 & 0x1ffffff) != 0) {
          uVar16 = 0;
          uVar25 = iVar15 + uVar30;
          iVar29 = local_140;
          do {
            uVar17 = uVar25 - uVar30;
            if (uVar30 != 0) {
              do {
                if ((uint)param_3[1] < 0x41) {
                  uVar20 = *param_3;
                }
                else {
                  uVar20 = *(ulong *)(*param_3 + (ulong)(uVar17 >> 6) * 8);
                }
                if ((uVar20 & 1L << (uVar17 & 0x3f)) != 0) {
                  uVar20 = 1L << (uVar17 + iVar29 & 0x3f);
                  if (local_d0 < 0x41) {
                    local_d8 = (ulong **)((ulong)local_d8 | uVar20);
                  }
                  else {
                    uVar2 = uVar17 + iVar29 >> 6;
                    local_d8[uVar2] = (ulong *)((ulong)local_d8[uVar2] | uVar20);
                  }
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 != uVar25);
            }
            uVar16 = uVar16 + 1;
            uVar25 = uVar25 + uVar12;
            iVar29 = iVar29 + (uVar30 - uVar12);
          } while (uVar16 != uVar13);
        }
        local_138 = iVar15 + uVar30;
        FUN_007c3ee8(&local_c8,uVar14,0,0);
        local_88 = local_d0;
        if (local_d0 < 0x41) {
          local_90 = local_d8;
        }
        else {
          FUN_00fd8bd8(&local_90,&local_d8);
        }
        FUN_00c9d390(&local_a8,param_2,local_144,&local_90,&local_c8);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        FUN_00fda5a0(&local_90,&local_c8,uVar31 & 0xffffffff);
        FUN_007c43d0(&local_c8,&local_90);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        if ((uVar19 & 0x1ffffff) != 0) {
          uVar16 = 0;
          iVar29 = 0;
          do {
            FUN_007c44f4(local_b8,&local_c8,iVar29);
            FUN_00fd9d64(&local_90,local_b8,uVar30);
            FUN_007c43d0(local_b8,&local_90);
            if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
              operator_delete__(local_90);
            }
            FUN_007c441c(local_b8,iVar15);
            if (*(uint *)(param_4 + 1) < 0x41) {
              *param_4 = (ulong **)((ulong)*param_4 | local_b8._0_8_);
            }
            else {
              FUN_00fd9360(param_4,local_b8);
            }
            if ((0x40 < (uint)local_b8._8_4_) && ((ulong **)local_b8._0_8_ != (ulong **)0x0)) {
              operator_delete__((void *)local_b8._0_8_);
            }
            uVar16 = uVar16 + 1;
            iVar29 = iVar29 + uVar30;
            iVar15 = iVar15 + uVar30 * 2;
          } while (uVar16 != uVar13);
        }
        if ((0x40 < local_c0) && (local_c8 != (ulong **)0x0)) {
          operator_delete__(local_c8);
        }
        if ((0x40 < local_d0) && (local_d8 != (ulong **)0x0)) {
          operator_delete__(local_d8);
        }
        local_140 = local_140 - uVar30;
        if (local_144 != 0) break;
        local_144 = 1;
        iVar15 = local_138;
      }
      break;
    }
    if (0x1782 < uVar13) {
      if (uVar13 < 0x1858) {
        if (0x1855 < uVar13) goto LAB_00c9c620;
        if (uVar13 == 0x1790) goto LAB_00c9ceb4;
        if (0x178f < uVar13) {
          uVar30 = uVar13 - 0x17ff;
          goto joined_r0x00c9d070;
        }
      }
      else if (0x189b < uVar13) {
        if (0x18a1 < uVar13) {
          uVar30 = uVar13 - 0x1944;
joined_r0x00c9d070:
          if (1 < uVar30) goto LAB_00c9cc98;
        }
LAB_00c9c620:
        local_88 = (uint)param_3[1];
        if (local_88 < 0x41) {
          local_90 = (ulong **)*param_3;
        }
        else {
          FUN_00fd8bd8(&local_90,param_3);
        }
        FUN_00c9d390(&local_a8,param_2,0,&local_90,param_4);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        cVar9 = FUN_007c4658(param_3,0);
        if (cVar9 == '\0') goto LAB_00c9c3f0;
        FUN_00c98460(param_3,1);
        local_88 = (uint)param_3[1];
        if (local_88 < 0x41) {
          local_90 = (ulong **)*param_3;
        }
        else {
          FUN_00fd8bd8(&local_90,param_3);
        }
        FUN_00c9d390(&local_a8,param_2,1,&local_90,&local_118);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        local_88 = (uint)param_3[1];
        if (local_88 < 0x41) {
          local_90 = (ulong **)*param_3;
        }
        else {
          FUN_00fd8bd8(&local_90,param_3);
        }
        FUN_00c9d390(&local_a8,param_2,2,&local_90,&local_108);
        if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
          operator_delete__(local_90);
        }
        cVar9 = FUN_007c4658(&local_118,0);
        if ((cVar9 != '\0') && (cVar9 = FUN_007c4658(&local_108,0), cVar9 != '\0')) break;
        goto LAB_00c9c750;
      }
      goto LAB_00c9cc98;
    }
    if (0x1780 < uVar13) {
LAB_00c9ceb4:
      local_88 = (uint)param_3[1];
      if (local_88 < 0x41) {
        local_90 = (ulong **)*param_3;
      }
      else {
        FUN_00fd8bd8(&local_90,param_3);
      }
      uVar21 = 1;
      goto LAB_00c9adc8;
    }
    if (0x407 < uVar13) {
      if (0x1750 < uVar13) {
        if (uVar13 < 0x1755) goto LAB_00c9ceb4;
        if (uVar13 - 0x177c < 4) goto LAB_00c9c7a0;
      }
LAB_00c9cc98:
      if (uVar13 - 0x299 < 0x10c) {
        lVar22 = 0x10c;
        puVar28 = (uint *)&UNK_012a6d20;
        do {
          lVar23 = lVar22 >> 1;
          lVar27 = lVar23;
          if (puVar28[lVar23] < uVar13) {
            lVar27 = lVar22;
          }
          else {
            while( true ) {
              if (lVar27 < 1) goto LAB_00c9ccfc;
              lVar23 = lVar27 >> 1;
              if (puVar28[lVar23] < uVar13) break;
              lVar27 = lVar23;
            }
          }
          puVar28 = puVar28 + lVar23 + 1;
          lVar22 = (lVar27 - lVar23) + -1;
        } while (0 < lVar22);
LAB_00c9ccfc:
        if ((puVar28 != (uint *)&switchD_00ca1fbc::switchdataD_012a7150) && (uVar13 == *puVar28)) {
          local_88 = (uint)param_3[1];
          if (local_88 < 0x41) {
            local_90 = (ulong **)*param_3;
          }
          else {
            FUN_00fd8bd8(&local_90,param_3);
          }
          iVar15 = FUN_007f1fe0(param_2);
          iVar15 = iVar15 + -2;
          uVar21 = 0;
          goto LAB_00c9c1f0;
        }
      }
      goto switchD_00c9aa10_caseD_46;
    }
    if ((uVar13 < 0x406) && ((uVar13 < 0x1b8 || ((0x1b9 < uVar13 && (1 < uVar13 - 0x3d4))))))
    goto LAB_00c9cc98;
    local_88 = (uint)param_3[1];
    if (local_88 < 0x41) {
      local_90 = (ulong **)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_90,param_3);
    }
    iVar15 = -1;
    uVar21 = 0xffffffff;
LAB_00c9c1f0:
    plVar18 = (long *)FUN_00c9954c(param_1,param_2,&local_90,uVar21,iVar15);
    auVar6._8_8_ = local_b8._8_8_;
    auVar6._0_8_ = local_b8._0_8_;
    auVar5._8_8_ = local_b8._8_8_;
    auVar5._0_8_ = local_b8._0_8_;
    if ((0x40 < local_88) && (auVar5 = auVar6, local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
      auVar5._8_8_ = local_b8._8_8_;
      auVar5._0_8_ = local_b8._0_8_;
    }
    goto LAB_00c9ad6c;
  case 0x50:
    if (*(char *)(*(long *)param_2[-9] + 8) == '\x10') {
      local_b8._8_4_ = SUB84(param_3[1],0);
      if ((uint)local_b8._8_4_ < 0x41) {
        local_b8._0_8_ = *param_3;
        local_88 = local_b8._8_4_;
      }
      else {
        FUN_00fd8bd8(local_b8,param_3);
        uVar12 = (uint)*(byte *)(param_2 + 2);
        local_88 = local_b8._8_4_;
      }
      lVar22 = local_a0;
      if ((((uVar12 == 0x4f) && (lVar27 = param_2[-3], lVar27 != 0)) &&
          (*(char *)(lVar27 + 0x10) == '\0')) && ((*(byte *)(lVar27 + 0x21) >> 5 & 1) != 0)) {
        lVar27 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        plVar18 = param_2;
      }
      else {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar18 = (long *)param_2[-1];
        }
        lVar27 = *plVar18;
        plVar18 = (long *)0x0;
      }
      if (local_88 < 0x41) {
        local_90 = (ulong **)local_b8._0_8_;
      }
      else {
        FUN_00fd8bd8(&local_90,local_b8);
      }
      lVar22 = FUN_00c9a708(lVar22,lVar27,&local_90,param_4,(int)*local_a8 + 1);
      if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
        operator_delete__(local_90);
      }
      if (lVar22 != 0) {
        if (plVar18 == (long *)0x0) {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar18 = (long *)param_2[-1];
          }
          if (*plVar18 != 0) {
            uVar31 = plVar18[2];
            *(long *)(uVar31 & 0xfffffffffffffffc) = plVar18[1];
            lVar27 = plVar18[1];
            if (lVar27 != 0) {
              *(ulong *)(lVar27 + 0x10) =
                   *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
            }
          }
          *plVar18 = lVar22;
          lVar27 = *(long *)(lVar22 + 8);
          plVar18[1] = lVar27;
        }
        else {
          plVar18 = plVar18 + ((ulong)*(uint *)((long)plVar18 + 0x14) & 0xfffffff) * -3;
          if (*plVar18 != 0) {
            uVar31 = plVar18[2];
            *(long *)(uVar31 & 0xfffffffffffffffc) = plVar18[1];
            lVar27 = plVar18[1];
            if (lVar27 != 0) {
              *(ulong *)(lVar27 + 0x10) =
                   *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
            }
          }
          *plVar18 = lVar22;
          lVar27 = *(long *)(lVar22 + 8);
          plVar18[1] = lVar27;
        }
        if (lVar27 != 0) {
          *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar18 + 1);
        }
        plVar18[2] = lVar22 + 8U | plVar18[2] & 3U;
        *(long **)(lVar22 + 8) = plVar18;
        *local_98 = '\x01';
      }
      if ((0x40 < (uint)local_b8._8_4_) && ((ulong **)local_b8._0_8_ != (ulong **)0x0)) {
        operator_delete__((void *)local_b8._0_8_);
      }
    }
    local_d0 = (uint)param_3[1];
    if (local_d0 < 0x41) {
      local_c8 = (ulong **)*param_3;
      local_d8 = local_c8;
      local_c0 = local_d0;
    }
    else {
      FUN_00fd8bd8(&local_d8,param_3);
      local_c0 = (uint)param_3[1];
      if (local_c0 < 0x41) {
        local_c8 = (ulong **)*param_3;
      }
      else {
        FUN_00fd8bd8(&local_c8,param_3);
      }
    }
    lVar22 = param_2[-9];
    if ((*(char *)(lVar22 + 0x10) == '\b') && (uVar30 != 0)) {
      uVar12 = 0;
      do {
        lVar27 = FUN_00e98888(lVar22,uVar12);
        if (*(char *)(lVar27 + 0x10) != '\x05') {
          cVar9 = FUN_00e8e9b0();
          if (cVar9 == '\0') {
            uVar31 = ~(1L << (uVar12 & 0x3f));
            if (local_c0 < 0x41) {
              local_c8 = (ulong **)((ulong)local_c8 & uVar31);
            }
            else {
              local_c8[uVar12 >> 6] = (ulong *)((ulong)local_c8[uVar12 >> 6] & uVar31);
            }
          }
          else {
            uVar31 = ~(1L << (uVar12 & 0x3f));
            if (local_d0 < 0x41) {
              local_d8 = (ulong **)((ulong)local_d8 & uVar31);
            }
            else {
              local_d8[uVar12 >> 6] = (ulong *)((ulong)local_d8[uVar12 >> 6] & uVar31);
            }
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar30);
    }
    local_b8._8_4_ = local_d0;
    if (local_d0 < 0x41) {
      local_b8._0_8_ = local_d8;
      local_88 = local_d0;
    }
    else {
      FUN_00fd8bd8(local_b8,&local_d8);
      local_88 = local_b8._8_4_;
    }
    lVar22 = local_a0;
    if (((((char)param_2[2] == 'O') && (lVar27 = param_2[-3], lVar27 != 0)) &&
        (*(char *)(lVar27 + 0x10) == '\0')) && ((*(byte *)(lVar27 + 0x21) >> 5 & 1) != 0)) {
      lVar27 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
      plVar18 = param_2;
    }
    else {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar18 = (long *)param_2[-1];
      }
      lVar27 = plVar18[3];
      plVar18 = (long *)0x0;
    }
    if (local_88 < 0x41) {
      local_90 = (ulong **)local_b8._0_8_;
    }
    else {
      FUN_00fd8bd8(&local_90,local_b8);
    }
    lVar22 = FUN_00c9a708(lVar22,lVar27,&local_90,&local_118,(int)*local_a8 + 1);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    if (lVar22 != 0) {
      if (plVar18 == (long *)0x0) {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar18 = (long *)param_2[-1];
        }
        if (plVar18[3] != 0) {
          uVar31 = plVar18[5];
          *(long *)(uVar31 & 0xfffffffffffffffc) = plVar18[4];
          lVar27 = plVar18[4];
          if (lVar27 != 0) {
            *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
          }
        }
        plVar18[3] = lVar22;
        lVar27 = *(long *)(lVar22 + 8);
        plVar18[4] = lVar27;
        if (lVar27 != 0) {
          *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar18 + 4);
        }
        plVar18[5] = lVar22 + 8U | plVar18[5] & 3U;
        *(long **)(lVar22 + 8) = plVar18 + 3;
      }
      else {
        uVar31 = (ulong)*(uint *)((long)plVar18 + 0x14) & 0xfffffff;
        plVar1 = plVar18 + uVar31 * -3 + 3;
        if (plVar18[uVar31 * -3 + 3] != 0) {
          uVar31 = plVar1[2];
          *(long *)(uVar31 & 0xfffffffffffffffc) = plVar1[1];
          lVar27 = plVar1[1];
          if (lVar27 != 0) {
            *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
          }
        }
        *plVar1 = lVar22;
        lVar27 = *(long *)(lVar22 + 8);
        plVar1[1] = lVar27;
        if (lVar27 != 0) {
          *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar1 + 1);
        }
        plVar1[2] = lVar22 + 8U | plVar1[2] & 3U;
        *(long **)(lVar22 + 8) = plVar1;
      }
      *local_98 = '\x01';
    }
    if ((0x40 < (uint)local_b8._8_4_) && ((ulong **)local_b8._0_8_ != (ulong **)0x0)) {
      operator_delete__((void *)local_b8._0_8_);
    }
    local_b8._8_4_ = local_c0;
    if (local_c0 < 0x41) {
      local_b8._0_8_ = local_c8;
      local_88 = local_c0;
    }
    else {
      FUN_00fd8bd8(local_b8,&local_c8);
      local_88 = local_b8._8_4_;
    }
    lVar22 = local_a0;
    if (((((char)param_2[2] == 'O') && (lVar27 = param_2[-3], lVar27 != 0)) &&
        (*(char *)(lVar27 + 0x10) == '\0')) && ((*(byte *)(lVar27 + 0x21) >> 5 & 1) != 0)) {
      lVar27 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
      plVar18 = param_2;
    }
    else {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar18 = (long *)param_2[-1];
      }
      lVar27 = plVar18[6];
      plVar18 = (long *)0x0;
    }
    if (local_88 < 0x41) {
      local_90 = (ulong **)local_b8._0_8_;
    }
    else {
      FUN_00fd8bd8(&local_90,local_b8);
    }
    lVar22 = FUN_00c9a708(lVar22,lVar27,&local_90,&local_108,(int)*local_a8 + 1);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    if (lVar22 != 0) {
      if (plVar18 == (long *)0x0) {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar18 = (long *)param_2[-1];
        }
        if (plVar18[6] != 0) {
          uVar31 = plVar18[8];
          *(long *)(uVar31 & 0xfffffffffffffffc) = plVar18[7];
          lVar27 = plVar18[7];
          if (lVar27 != 0) {
            *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
          }
        }
        plVar18[6] = lVar22;
        lVar27 = *(long *)(lVar22 + 8);
        plVar18[7] = lVar27;
        if (lVar27 != 0) {
          *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar18 + 7);
        }
        plVar18[8] = lVar22 + 8U | plVar18[8] & 3U;
        *(long **)(lVar22 + 8) = plVar18 + 6;
      }
      else {
        uVar31 = (ulong)*(uint *)((long)plVar18 + 0x14) & 0xfffffff;
        plVar1 = plVar18 + uVar31 * -3 + 6;
        if (plVar18[uVar31 * -3 + 6] != 0) {
          uVar31 = plVar1[2];
          *(long *)(uVar31 & 0xfffffffffffffffc) = plVar1[1];
          lVar27 = plVar1[1];
          if (lVar27 != 0) {
            *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
          }
        }
        *plVar1 = lVar22;
        lVar27 = *(long *)(lVar22 + 8);
        plVar1[1] = lVar27;
        if (lVar27 != 0) {
          *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar1 + 1);
        }
        plVar1[2] = lVar22 + 8U | plVar1[2] & 3U;
        *(long **)(lVar22 + 8) = plVar1;
      }
      *local_98 = '\x01';
    }
    if ((0x40 < (uint)local_b8._8_4_) && ((ulong **)local_b8._0_8_ != (ulong **)0x0)) {
      operator_delete__((void *)local_b8._0_8_);
    }
    local_b8._8_4_ = local_110;
    if (local_110 < 0x41) {
      local_b8._0_8_ = local_118;
      uVar30 = local_110;
LAB_00c9b0f4:
      local_b8._0_8_ = local_b8._0_8_ & (ulong)local_108;
    }
    else {
      FUN_00fd8bd8(local_b8,&local_118);
      uVar30 = local_b8._8_4_;
      if ((uint)local_b8._8_4_ < 0x41) goto LAB_00c9b0f4;
      FUN_00fd925c(local_b8,&local_108);
      uVar30 = local_b8._8_4_;
    }
    local_90 = (ulong **)local_b8._0_8_;
    local_b8._8_8_ = local_b8._8_8_ & 0xffffffff00000000;
    local_88 = uVar30;
    if ((*(uint *)(param_4 + 1) < 0x41) || (*param_4 == (ulong **)0x0)) {
      *(uint *)(param_4 + 1) = uVar30;
      *param_4 = (ulong **)local_b8._0_8_;
    }
    else {
      operator_delete__(*param_4);
      *(uint *)(param_4 + 1) = uVar30;
      *param_4 = local_90;
      if ((0x40 < (uint)local_b8._8_4_) && ((ulong **)local_b8._0_8_ != (ulong **)0x0)) {
        operator_delete__((void *)local_b8._0_8_);
      }
    }
    if ((0x40 < local_c0) && (local_c8 != (ulong **)0x0)) {
      operator_delete__(local_c8);
    }
    if ((0x40 < local_d0) && (local_d8 != (ulong **)0x0)) {
      operator_delete__(local_d8);
    }
    break;
  case 0x55:
    lVar22 = FUN_007a21f8(param_2,2);
    if (*(char *)(lVar22 + 0x10) != '\r') {
      local_88 = (uint)param_3[1];
      if (local_88 < 0x41) {
        local_90 = (ulong **)*param_3;
      }
      else {
        FUN_00fd8bd8(&local_90,param_3);
      }
      uVar21 = 0;
      pppuVar26 = &local_118;
      goto LAB_00c9adc8;
    }
    if (*(uint *)(lVar22 + 0x20) < 0x41) {
      uVar31 = *(ulong *)(lVar22 + 0x18);
    }
    else {
      uVar31 = **(ulong **)(lVar22 + 0x18);
    }
    local_88 = (uint)param_3[1];
    uVar12 = (uint)uVar31;
    local_b8._8_4_ = local_88;
    if (local_88 < 0x41) {
      local_b8._0_8_ = *param_3;
      if (uVar12 < uVar30) {
        uVar19 = ~(1L << (uVar12 & 0x3f));
LAB_00c9bc20:
        local_b8._0_8_ = local_b8._0_8_ & uVar19;
      }
LAB_00c9bc30:
      local_90 = (ulong **)local_b8._0_8_;
    }
    else {
      FUN_00fd8bd8(local_b8,param_3);
      local_88 = local_b8._8_4_;
      if (uVar12 < uVar30) {
        uVar19 = ~(1L << (uVar12 & 0x3f));
        if ((uint)local_b8._8_4_ < 0x41) goto LAB_00c9bc20;
        *(ulong **)(local_b8._0_8_ + (ulong)(uVar12 >> 6) * 8) =
             (ulong *)((ulong)*(ulong **)(local_b8._0_8_ + (ulong)(uVar12 >> 6) * 8) & uVar19);
      }
      if ((uint)local_b8._8_4_ < 0x41) goto LAB_00c9bc30;
      FUN_00fd8bd8(&local_90,local_b8);
    }
    FUN_00c9d390(&local_a8,param_2,0,&local_90,param_4);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    if ((uVar30 <= uVar12) || (cVar9 = FUN_007c4658(param_3,uVar31 & 0xffffffff), cVar9 == '\0')) {
      FUN_00c16ffc(*(undefined8 *)(param_1 + 8),param_2);
      plVar18 = (long *)FUN_007a21f8(param_2,0);
      auVar5._8_8_ = local_b8._8_8_;
      auVar5._0_8_ = local_b8._0_8_;
      if (0x40 < (uint)local_b8._8_4_) {
LAB_00c9bcf0:
        auVar5._8_8_ = local_b8._8_8_;
        auVar5._0_8_ = local_b8._0_8_;
        if ((ulong **)local_b8._0_8_ != (ulong **)0x0) {
          operator_delete__((void *)local_b8._0_8_);
          auVar5._8_8_ = local_b8._8_8_;
          auVar5._0_8_ = local_b8._0_8_;
        }
      }
      goto LAB_00c9ad6c;
    }
    uVar31 = ~(1L << (uVar12 & 0x3f));
    if (*(uint *)(param_4 + 1) < 0x41) {
      *param_4 = (ulong **)((ulong)*param_4 & uVar31);
    }
    else {
      (*param_4)[uVar12 >> 6] = (ulong *)((ulong)(*param_4)[uVar12 >> 6] & uVar31);
    }
LAB_00c9bcac:
    if ((0x40 < (uint)local_b8._8_4_) && ((ulong **)local_b8._0_8_ != (ulong **)0x0)) {
      operator_delete__((void *)local_b8._0_8_);
    }
    break;
  case 0x56:
    uVar19 = 0;
    uVar31 = *(ulong *)(*(long *)param_2[-9] + 0x20);
    uVar12 = (uint)uVar31;
    FUN_007c3ee8(&local_f8,uVar31,0,0);
    FUN_007c3ee8(&local_e8,uVar31 & 0xffffffff,0,0);
    if (uVar30 != 0) {
      do {
        if ((uint)param_3[1] < 0x41) {
          uVar20 = *param_3;
        }
        else {
          uVar20 = *(ulong *)(*param_3 + (uVar19 >> 6) * 8);
        }
        if (((uVar20 & 1L << ((uint)uVar19 & 0x3f)) != 0) &&
           (uVar13 = FUN_00ed3928(param_2[-3],uVar19), uVar13 != 0xffffffff)) {
          if (uVar13 < uVar12) {
            uVar20 = 1L << (uVar13 & 0x3f);
            if (local_f0 < 0x41) {
              local_f8 = (ulong **)((ulong)local_f8 | uVar20);
            }
            else {
              local_f8[uVar13 >> 6] = (ulong *)((ulong)local_f8[uVar13 >> 6] | uVar20);
            }
          }
          else {
            uVar20 = 1L << (uVar13 - uVar12 & 0x3f);
            if (local_e0 < 0x41) {
              local_e8 = (ulong **)((ulong)local_e8 | uVar20);
            }
            else {
              uVar13 = uVar13 - uVar12 >> 6;
              local_e8[uVar13] = (ulong *)((ulong)local_e8[uVar13] | uVar20);
            }
          }
        }
        uVar13 = (uint)uVar19 + 1;
        uVar19 = (ulong)uVar13;
      } while (uVar13 != uVar30);
    }
    FUN_007c3ee8(&local_d8,uVar31 & 0xffffffff,0,0);
    local_88 = local_f0;
    if (local_f0 < 0x41) {
      local_90 = local_f8;
    }
    else {
      FUN_00fd8bd8(&local_90,&local_f8);
    }
    FUN_00c9d390(&local_a8,param_2,0,&local_90,&local_d8);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    FUN_007c3ee8(&local_c8,uVar31 & 0xffffffff,0,0);
    local_88 = local_e0;
    if (local_e0 < 0x41) {
      local_90 = local_e8;
    }
    else {
      FUN_00fd8bd8(&local_90,&local_e8);
    }
    FUN_00c9d390(&local_a8,param_2,1,&local_90,&local_c8);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    if (uVar30 != 0) {
      local_144 = 0xffffffff;
      uVar13 = 0;
      bVar7 = true;
      bVar3 = true;
      local_14c = 0xffffffff;
      local_148 = 0xffffffff;
      local_168 = 0xffffffff;
      bVar4 = false;
      do {
        uVar14 = FUN_00ed3928(param_2[-3],uVar13);
        if (uVar14 == 0xffffffff) {
          uVar19 = 1L << (uVar13 & 0x3f);
          if (*(uint *)(param_4 + 1) < 0x41) {
            *param_4 = (ulong **)((ulong)*param_4 | uVar19);
          }
          else {
            (*param_4)[uVar13 >> 6] = (ulong *)((ulong)(*param_4)[uVar13 >> 6] | uVar19);
          }
          goto LAB_00c9b448;
        }
        uVar19 = 1L << (uVar13 & 0x3f);
        if ((uint)param_3[1] < 0x41) {
          uVar20 = *param_3;
        }
        else {
          uVar20 = *(ulong *)(*param_3 + (ulong)(uVar13 >> 6) * 8);
        }
        if ((uVar20 & uVar19) == 0) {
LAB_00c9b494:
          if (*(uint *)(param_4 + 1) < 0x41) {
LAB_00c9b4ec:
            bVar4 = true;
            *param_4 = (ulong **)((ulong)*param_4 | uVar19);
          }
          else {
            bVar4 = true;
            (*param_4)[uVar13 >> 6] = (ulong *)((ulong)(*param_4)[uVar13 >> 6] | uVar19);
          }
        }
        else if (uVar14 < uVar12) {
          cVar9 = FUN_007c4658(&local_d8,uVar14);
          if (cVar9 != '\0') goto LAB_00c9b494;
          bVar8 = local_168 != 0xffffffff;
          local_168 = uVar13;
          if (bVar8) {
            local_168 = uVar12;
          }
          bVar8 = local_148 != 0xffffffff;
          local_148 = uVar14;
          if (bVar8) {
            local_148 = uVar12;
          }
          bVar3 = (bool)(bVar3 & uVar14 == uVar13);
        }
        else {
          uVar14 = uVar14 - uVar12;
          if (local_c0 < 0x41) {
            ppuVar24 = local_c8;
          }
          else {
            ppuVar24 = (ulong **)local_c8[uVar14 >> 6];
          }
          if (((ulong)ppuVar24 & 1L << (uVar14 & 0x3f)) == 0) {
            bVar8 = local_14c != 0xffffffff;
            local_14c = uVar13;
            if (bVar8) {
              local_14c = uVar12;
            }
            bVar8 = local_144 != 0xffffffff;
            local_144 = uVar14;
            if (bVar8) {
              local_144 = uVar12;
            }
            bVar7 = (bool)(bVar7 & uVar13 == uVar14);
          }
          else {
            if (*(uint *)(param_4 + 1) < 0x41) goto LAB_00c9b4ec;
            bVar4 = true;
            (*param_4)[uVar13 >> 6] = (ulong *)((ulong)(*param_4)[uVar13 >> 6] | uVar19);
          }
        }
LAB_00c9b448:
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar30);
      if (*(ulong *)(*param_2 + 0x20) == (uVar31 & 0xffffffff)) {
        if (((uVar12 <= local_168) || (!bVar7)) ||
           (lVar22 = param_2[-9], *(char *)(lVar22 + 0x10) != '\b')) {
          local_168 = 0xffffffff;
          lVar22 = 0;
          lVar27 = 0;
        }
        else {
          lVar27 = param_2[-6];
          lVar22 = *(long *)(lVar22 + (ulong)local_148 * 0x18 +
                                      ((ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff) * -0x18);
        }
        if (((local_14c < uVar12) && (bVar3)) &&
           (lVar23 = param_2[-6], *(char *)(lVar23 + 0x10) == '\b')) {
          lVar27 = param_2[-9];
          lVar22 = *(long *)(lVar23 + (ulong)local_144 * 0x18 +
                                      ((ulong)*(uint *)(lVar23 + 0x14) & 0xfffffff) * -0x18);
          local_168 = local_14c;
        }
        if ((lVar22 != 0) && (lVar27 != 0)) {
          FUN_00f0e9b0(param_2);
          uVar21 = FUN_00f04f3c();
          uVar21 = FUN_00e9566c(uVar21,local_168,0);
          local_b8 = FUN_00f0c9c8(param_2);
          local_80 = 5;
          local_7f = 1;
          local_90 = (ulong **)local_b8;
          plVar18 = (long *)FUN_00f0bbf8(0x38,3);
          FUN_00ed3620(plVar18,lVar27,lVar22,uVar21,&local_90,0);
          FUN_00c73eac(param_1,plVar18,param_2);
          if ((0x40 < local_c0) && (local_c8 != (ulong **)0x0)) {
            operator_delete__(local_c8);
          }
          if ((0x40 < local_d0) && (local_d8 != (ulong **)0x0)) {
            operator_delete__(local_d8);
          }
          if ((0x40 < local_e0) && (local_e8 != (ulong **)0x0)) {
            operator_delete__(local_e8);
          }
          auVar5 = local_b8;
          if ((0x40 < local_f0) && (local_f8 != (ulong **)0x0)) {
            operator_delete__(local_f8);
            auVar5 = local_b8;
          }
          goto LAB_00c9ad6c;
        }
        if (bVar4) {
          local_90 = (ulong **)&local_80;
          local_88 = 0;
          local_84 = 0x10;
          if (uVar30 != 0) goto LAB_00c9b5a8;
          goto LAB_00c9b72c;
        }
      }
      else if (bVar4) {
LAB_00c9b5a8:
        local_84 = 0x10;
        local_88 = 0;
        uVar12 = 0;
        local_90 = (ulong **)&local_80;
        do {
          cVar9 = FUN_007c4658(param_4,uVar12);
          if (cVar9 == '\0') {
            FUN_00f0e9b0(param_2);
            uVar21 = FUN_00f04f3c();
            iVar15 = FUN_00ed3928(param_2[-3],uVar12);
            local_b8._0_8_ = FUN_00e9566c(uVar21,(long)iVar15,0);
          }
          else {
            FUN_00f0e9b0(param_2);
            FUN_00f04f3c();
            local_b8._0_8_ = FUN_00e939c8();
          }
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,&local_80,0,8);
          }
          uVar12 = uVar12 + 1;
          local_90[local_88] = (ulong *)local_b8._0_8_;
          local_88 = local_88 + 1;
        } while (uVar12 != uVar30);
LAB_00c9b72c:
        lVar22 = FUN_00e98150(local_90,local_88);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar18 = (long *)param_2[-1];
        }
        if (plVar18[6] != 0) {
          uVar31 = plVar18[8];
          *(long *)(uVar31 & 0xfffffffffffffffc) = plVar18[7];
          lVar27 = plVar18[7];
          if (lVar27 != 0) {
            *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | uVar31 & 0xfffffffffffffffc;
          }
        }
        plVar18[6] = lVar22;
        if (lVar22 != 0) {
          lVar27 = *(long *)(lVar22 + 8);
          plVar18[7] = lVar27;
          if (lVar27 != 0) {
            *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | (ulong)(plVar18 + 7);
          }
          plVar18[8] = lVar22 + 8U | plVar18[8] & 3U;
          *(long **)(lVar22 + 8) = plVar18 + 6;
        }
        local_129 = '\x01';
        if (local_90 != (ulong **)&local_80) {
          free(local_90);
        }
      }
    }
    if ((0x40 < local_c0) && (local_c8 != (ulong **)0x0)) {
      operator_delete__(local_c8);
    }
    if ((0x40 < local_d0) && (local_d8 != (ulong **)0x0)) {
      operator_delete__(local_d8);
    }
    if ((0x40 < local_e0) && (local_e8 != (ulong **)0x0)) {
      operator_delete__(local_e8);
    }
    if ((0x40 < local_f0) && (local_f8 != (ulong **)0x0)) {
      operator_delete__(local_f8);
    }
  }
  uVar12 = (uint)*(byte *)(param_2 + 2);
switchD_00c9aa10_caseD_46:
  if ((((uVar12 - 0x24 < 0x12) && (1 < (uVar12 - 0x2d & 0xff))) && (1 < uVar12 - 0x2a)) &&
     (2 < uVar12 - 0x30)) {
    local_88 = (uint)param_3[1];
    if (local_88 < 0x41) {
      local_90 = (ulong **)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_90,param_3);
    }
    FUN_00c9d390(&local_a8,param_2,0,&local_90,param_4);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    local_88 = (uint)param_3[1];
    if (local_88 < 0x41) {
      local_90 = (ulong **)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_90,param_3);
    }
    FUN_00c9d390(&local_a8,param_2,1,&local_90,&local_118);
    if ((0x40 < local_88) && (local_90 != (ulong **)0x0)) {
      operator_delete__(local_90);
    }
    if (local_129 != '\0') {
      FUN_00ecdf00(param_2);
    }
    if (*(uint *)(param_4 + 1) < 0x41) {
      *param_4 = (ulong **)((ulong)*param_4 & (ulong)local_118);
    }
    else {
      FUN_00fd925c(param_4,&local_118);
    }
  }
LAB_00c9ad60:
  auVar5._8_8_ = local_b8._8_8_;
  auVar5._0_8_ = local_b8._0_8_;
  if (local_129 == '\0') {
    param_2 = (long *)0x0;
  }
  plVar18 = param_2;
LAB_00c9ad6c:
  local_b8 = auVar5;
  if ((0x40 < local_100) && (local_108 != (void *)0x0)) {
    operator_delete__(local_108);
  }
  if ((0x40 < local_110) && (local_118 != (ulong **)0x0)) {
    operator_delete__(local_118);
  }
LAB_00c9a7b4:
  if ((0x40 < local_120) && (local_128 != (void *)0x0)) {
    operator_delete__(local_128);
  }
  return plVar18;
}

