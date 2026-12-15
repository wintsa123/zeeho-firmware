// 功能：功能未能确认；根据 cVar3 分派处理分支。
// rea decompile_all
// name: FUN_007a34c4
// address: 0x7a34c4
// body: available
// range: 0x7a34c4-0x7a3fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007a34c4(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  uint local_440;
  long local_430;
  long *local_400;
  undefined8 local_3f8;
  long *local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  ulong uStack_3d8;
  long local_3d0;
  long *local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  ulong uStack_3b0;
  long local_3a8;
  long *local_3a0;
  long *local_398;
  undefined8 local_390;
  ulong local_388;
  long local_380 [8];
  long *local_340;
  uint local_338;
  uint local_334;
  long local_330 [16];
  long *local_2b0;
  uint local_2a8;
  uint local_2a4;
  long local_2a0 [16];
  ulong local_220;
  void *local_218;
  
  bVar2 = *(char *)(*param_2 + 0x10) != '7';
  local_334 = 0x10;
  local_2a4 = 0x10;
  local_338 = 0;
  local_2a8 = 0;
  local_400 = param_2;
  local_3f8 = param_3;
  local_340 = local_330;
  local_2b0 = local_2a0;
  auVar17 = FUN_007a1d2c(param_2,param_3);
  lVar10 = auVar17._0_8_;
  if (lVar10 != auVar17._8_8_) {
    do {
      if (lVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x7a387c);
        (*pcVar1)();
      }
      uVar14 = lVar10 - 0x18;
      if ((byte)(*(char *)(lVar10 + -8) - 0x37U) < 2) {
        local_220 = uVar14;
        cVar3 = FUN_007a336c(&local_400,&local_220);
        if (cVar3 == '\0') {
          local_220 = uVar14;
          if (local_334 <= local_338) {
            FUN_00ffe354(&local_340,local_330,0,8);
          }
          local_340[local_338] = local_220;
          local_338 = local_338 + 1;
        }
        else {
          local_220 = uVar14;
          if (local_2a4 <= local_2a8) {
            FUN_00ffe354(&local_2b0,local_2a0,0,8);
          }
          local_2b0[local_2a8] = local_220;
          local_2a8 = local_2a8 + 1;
        }
      }
      else if (((((*(char *)(lVar10 + -8) != 'O') ||
                 (lVar16 = *(long *)(lVar10 + -0x30), lVar16 == 0)) ||
                (*(char *)(lVar16 + 0x10) != '\0')) ||
               (((*(byte *)(lVar16 + 0x21) >> 5 & 1) == 0 || (*(int *)(lVar16 + 0x24) != 0xc3)))) &&
              (((bVar2 && (cVar3 = FUN_00ecea08(uVar14), cVar3 != '\0')) ||
               ((cVar3 = FUN_00eceafc(uVar14), cVar3 != '\0' ||
                (cVar3 = FUN_00ecedf0(uVar14), cVar3 != '\0')))))) break;
      lVar10 = *(long *)(lVar10 + 8);
    } while (auVar17._8_8_ != lVar10);
  }
  FUN_00dd6a60(&local_220,*(undefined8 *)(*param_2 + 0x28));
  uVar11 = local_2a8;
  if (local_2a8 == 0) {
    local_388 = local_388 & 0xffffffff00000000;
  }
  else {
    local_430 = 0;
    lVar10 = 0;
    local_440 = 0;
    plVar4 = local_2b0;
    do {
      lVar16 = *(long *)((long)plVar4 + local_430);
      if (lVar10 != 0) {
        cVar3 = FUN_00dd71f8(&local_220,lVar10,lVar16);
        if (cVar3 == '\0') {
          plVar8 = local_340 + local_338;
          if (local_340 != plVar8) goto LAB_007a3628;
          goto LAB_007a36f4;
        }
LAB_007a3740:
        plVar4 = local_2b0;
        goto LAB_007a3748;
      }
      plVar8 = local_340 + local_338;
      if (local_340 != plVar8) {
LAB_007a3628:
        plVar4 = local_340;
        do {
          lVar15 = *plVar4;
          if (lVar10 != 0) {
            cVar3 = FUN_00dd71f8(&local_220,lVar10,lVar15);
            if (cVar3 != '\0') break;
          }
          cVar3 = *(char *)(lVar15 + 0x10);
          if (cVar3 == '7') {
            if (*(char *)(lVar16 + 0x10) != '7') {
              if (*(char *)(lVar16 + 0x10) == '8') {
                if ((((*(long *)(lVar15 + 0x30) != 0) || (*(short *)(lVar15 + 0x12) < 0)) &&
                    (lVar6 = FUN_00efc268(lVar15,6), lVar6 != 0)) ||
                   (cVar3 = FUN_00dd71f8(&local_220,lVar15,lVar16), cVar3 != '\0'))
                goto LAB_007a36e8;
                cVar3 = *(char *)(lVar15 + 0x10);
              }
              goto LAB_007a366c;
            }
            goto LAB_007a36e8;
          }
          if ((*(char *)(lVar16 + 0x10) == '7') && (cVar3 == '8')) {
            if ((((*(long *)(lVar16 + 0x30) != 0) || (*(short *)(lVar16 + 0x12) < 0)) &&
                (lVar6 = FUN_00efc268(lVar16,6), lVar6 != 0)) ||
               (cVar3 = FUN_00dd71f8(&local_220,lVar16,lVar15), cVar3 != '\0')) goto LAB_007a36e8;
            cVar3 = *(char *)(lVar15 + 0x10);
          }
LAB_007a366c:
          uVar13 = *param_1;
          switch(cVar3) {
          case '7':
            FUN_00dc5c54(&local_3c8,lVar15);
            goto LAB_007a38e4;
          case '8':
            FUN_00dc5fe4(&local_3c8,lVar15);
LAB_007a38e4:
            local_380[0] = local_3a8;
            local_3a0 = local_3c8;
            local_398 = (long *)uStack_3c0;
            local_390 = local_3b8;
            local_388 = uStack_3b0;
            goto LAB_007a3688;
          default:
            if (((cVar3 != 'O') || (lVar6 = *(long *)(lVar15 + -0x18), lVar6 == 0)) ||
               ((*(char *)(lVar6 + 0x10) != '\0' || ((*(byte *)(lVar6 + 0x21) >> 5 & 1) == 0))))
            goto LAB_007a3688;
            uVar12 = *(uint *)(lVar6 + 0x24);
            if (0x60c < uVar12) {
              if (uVar12 < 0x653) {
                if (uVar12 < 0x650) {
                  if (uVar12 < 0x633) goto LAB_007a3688;
                  if (0x637 < uVar12) {
                    uVar12 = uVar12 - 0x641;
                    goto joined_r0x007a3e90;
                  }
                }
              }
              else if (uVar12 != 0x659) {
                if (0x658 < uVar12) {
                  uVar12 = uVar12 - 0x666;
joined_r0x007a3e90:
                  if (uVar12 < 2) goto LAB_007a3e3c;
                }
                goto LAB_007a3688;
              }
LAB_007a3e3c:
              FUN_00dc6afc(&local_3c8,lVar15);
              break;
            }
            if ((0x5fd < uVar12) || (uVar12 == 0x541)) goto LAB_007a3e3c;
            if (uVar12 < 0x542) {
              if (uVar12 == 0x527) goto LAB_007a3e3c;
              if (0x526 < uVar12) {
                uVar12 = uVar12 - 0x52d;
                goto joined_r0x007a3e90;
              }
            }
            else if ((0x59a < uVar12) && ((uVar12 < 0x5a1 || (uVar12 - 0x5a2 < 7))))
            goto LAB_007a3e3c;
            goto LAB_007a3688;
          case ';':
            FUN_00dc63d4(&local_3c8,lVar15);
            break;
          case '<':
            FUN_00dc6768(&local_3c8,lVar15);
            break;
          case 'S':
            FUN_00dc6378(&local_3c8,lVar15);
          }
          local_380[0] = local_3a8;
          local_3a0 = local_3c8;
          local_398 = (long *)uStack_3c0;
          local_390 = local_3b8;
          local_388 = uStack_3b0;
LAB_007a3688:
          local_3f0 = local_3a0;
          uStack_3e8 = local_398;
          local_3d0 = local_380[0];
          local_3e0 = local_390;
          uStack_3d8 = local_388;
          switch(*(char *)(lVar16 + 0x10)) {
          case '7':
            FUN_00dc5c54(&local_3c8,lVar16);
            break;
          case '8':
            FUN_00dc5fe4(&local_3c8,lVar16);
            break;
          default:
            if ((((*(char *)(lVar16 + 0x10) != 'O') ||
                 (lVar6 = *(long *)(lVar16 + -0x18), lVar6 == 0)) ||
                (*(char *)(lVar6 + 0x10) != '\0')) || ((*(byte *)(lVar6 + 0x21) >> 5 & 1) == 0))
            goto LAB_007a36b8;
            uVar12 = *(uint *)(lVar6 + 0x24);
            if (0x60c < uVar12) {
              if (uVar12 < 0x653) {
                if (uVar12 < 0x650) {
                  if (uVar12 < 0x633) goto LAB_007a36b8;
                  if (0x637 < uVar12) {
                    uVar12 = uVar12 - 0x641;
                    goto joined_r0x007a3eac;
                  }
                }
              }
              else if (uVar12 != 0x659) {
                if (0x658 < uVar12) {
                  uVar12 = uVar12 - 0x666;
joined_r0x007a3eac:
                  if (uVar12 < 2) goto LAB_007a3dac;
                }
                goto LAB_007a36b8;
              }
LAB_007a3dac:
              FUN_00dc6afc(&local_3c8,lVar16);
              break;
            }
            if ((0x5fd < uVar12) || (uVar12 == 0x541)) goto LAB_007a3dac;
            if (uVar12 < 0x542) {
              if (uVar12 == 0x527) goto LAB_007a3dac;
              if (0x526 < uVar12) {
                uVar12 = uVar12 - 0x52d;
                goto joined_r0x007a3eac;
              }
            }
            else if ((0x59a < uVar12) && ((uVar12 < 0x5a1 || (uVar12 - 0x5a2 < 7))))
            goto LAB_007a3dac;
            goto LAB_007a36b8;
          case ';':
            FUN_00dc63d4(&local_3c8,lVar16);
            break;
          case '<':
            FUN_00dc6768(&local_3c8,lVar16);
            break;
          case 'S':
            FUN_00dc6378(&local_3c8,lVar16);
          }
          local_380[0] = local_3a8;
          local_3a0 = local_3c8;
          local_398 = (long *)uStack_3c0;
          local_390 = local_3b8;
          local_388 = uStack_3b0;
LAB_007a36b8:
          local_3a8 = local_380[0];
          local_3c8 = local_3a0;
          uStack_3c0 = local_398;
          local_3b8 = local_390;
          uStack_3b0 = local_388;
          cVar3 = FUN_00d3bde0(uVar13,&local_3f0,&local_3c8);
          if (cVar3 != '\0') {
            lVar10 = lVar15;
            break;
          }
LAB_007a36e8:
          plVar4 = plVar4 + 1;
        } while (plVar8 != plVar4);
LAB_007a36f4:
        if ((lVar10 != 0) && (!bVar2)) goto LAB_007a3740;
        plVar4 = local_2b0;
      }
      local_430 = local_430 + 8;
      local_440 = local_440 + 1;
    } while (local_440 != uVar11);
    local_430 = (ulong)local_440 << 3;
LAB_007a3748:
    plVar8 = (long *)((long)plVar4 + local_430);
    local_3a0 = local_380;
    local_390 = 8;
    local_388 = local_388 & 0xffffffff00000000;
    local_398 = local_3a0;
    if (plVar8 != plVar4) {
      do {
        lVar10 = *plVar4;
        if (local_3a0 == local_398) {
          uVar11 = local_390._4_4_;
          plVar5 = local_3a0 + local_390._4_4_;
          if (plVar5 == local_3a0) {
LAB_007a3778:
            if ((uint)local_390 <= local_390._4_4_) goto LAB_007a3784;
            local_390 = CONCAT44(local_390._4_4_ + 1,(uint)local_390);
            *plVar5 = lVar10;
            plVar9 = local_3a0 + uVar11;
            goto LAB_007a3794;
          }
          plVar9 = (long *)0x0;
          lVar16 = *local_3a0;
          plVar7 = local_3a0;
          while (lVar10 != lVar16) {
            if (lVar16 == -2) {
              plVar9 = plVar7;
            }
            plVar7 = plVar7 + 1;
            if (plVar5 == plVar7) {
              if (plVar9 == (long *)0x0) goto LAB_007a3778;
              *plVar9 = lVar10;
              local_388 = CONCAT44(local_388._4_4_,(int)local_388 + -1);
              goto LAB_007a3794;
            }
            lVar16 = *plVar7;
          }
          plVar9 = plVar7;
        }
        else {
LAB_007a3784:
          plVar9 = (long *)FUN_00ffdf30(&local_3a0);
LAB_007a3794:
          if (local_398 == local_3a0) {
            plVar5 = local_3a0 + (local_390 >> 0x20);
          }
          else {
            plVar5 = local_398 + (local_390 & 0xffffffff);
          }
        }
        if (plVar5 != plVar9) {
          lVar10 = *plVar9;
          while ((lVar10 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar5))) {
            lVar10 = *plVar9;
          }
        }
        plVar4 = plVar4 + 1;
      } while (plVar8 != plVar4);
      uVar11 = (uint)local_3f8;
      if (uVar11 != 0) goto LAB_007a3a88;
      uVar14 = 0;
      plVar4 = local_400;
LAB_007a3b98:
      if (local_3a0 != local_398) {
        free(local_398);
      }
      goto LAB_007a3bac;
    }
  }
  local_390 = 8;
  local_3a0 = local_380;
  uVar11 = (uint)local_3f8;
  local_398 = local_3a0;
  if (uVar11 != 0) {
LAB_007a3a88:
    lVar10 = 0;
    uVar14 = 0;
    uVar12 = 0;
    lVar16 = *local_400;
    plVar4 = local_400;
    if (local_398 == local_3a0) goto LAB_007a3b18;
LAB_007a3aac:
    plVar5 = (long *)FUN_00ffdd34(&local_3a0,lVar16);
    plVar4 = local_400;
    plVar8 = local_3a0;
    if (lVar16 == *plVar5) {
      if (local_3a0 == local_398) {
        plVar7 = local_3a0 + local_390._4_4_;
        goto LAB_007a3b68;
      }
      plVar7 = local_398 + (local_390 & 0xffffffff);
      if (plVar5 != plVar7) {
        plVar8 = local_398;
        plVar9 = local_3a0;
        if (lVar16 + 2U < 2) goto LAB_007a3c80;
        plVar8 = local_398 + (local_390 & 0xffffffff);
        goto LAB_007a3b90;
      }
      plVar5 = plVar7;
    }
    else {
      if (local_3a0 == local_398) {
        plVar7 = local_3a0 + local_390._4_4_;
        plVar5 = plVar7;
        goto LAB_007a3b68;
      }
      plVar7 = local_398 + (local_390 & 0xffffffff);
      plVar5 = plVar7;
    }
LAB_007a3ae8:
    if (plVar7 != plVar5) {
      do {
        uVar12 = uVar12 + 1;
        uVar14 = uVar14 + 1;
        lVar10 = lVar10 + 8;
        if (uVar11 == uVar12) {
          uVar14 = (ulong)uVar11;
          break;
        }
        lVar16 = *(long *)((long)plVar4 + lVar10);
        if (local_398 != local_3a0) goto LAB_007a3aac;
LAB_007a3b18:
        plVar7 = local_398 + (local_390 >> 0x20);
        plVar5 = local_398;
        plVar8 = local_398;
        if (local_398 == plVar7) {
          plVar7 = local_398;
        }
        else {
          lVar15 = *local_398;
          while (lVar16 != lVar15) {
            plVar5 = plVar5 + 1;
            if (plVar7 == plVar5) {
              plVar5 = plVar7;
              goto LAB_007a3b68;
            }
            lVar15 = *plVar5;
          }
        }
LAB_007a3b68:
        if (plVar5 == plVar7) goto LAB_007a3ae8;
        lVar16 = *plVar5;
        plVar9 = plVar8;
        while( true ) {
          if (1 < lVar16 + 2U) break;
LAB_007a3c80:
          plVar5 = plVar5 + 1;
          if (plVar7 == plVar5) break;
          lVar16 = *plVar5;
        }
        if (plVar9 == plVar8) goto LAB_007a3c48;
        plVar8 = plVar8 + (local_390 & 0xffffffff);
LAB_007a3b90:
        if (plVar8 == plVar5) break;
      } while( true );
    }
    goto LAB_007a3b98;
  }
  uVar14 = 0;
  plVar4 = local_400;
LAB_007a3bac:
  if ((local_220 & 1) == 0) {
    operator_delete(local_218);
  }
  if (local_2b0 != local_2a0) {
    free(local_2b0);
  }
  if (local_340 != local_330) {
    free(local_340);
  }
  auVar17._8_8_ = uVar14;
  auVar17._0_8_ = plVar4;
  return auVar17;
LAB_007a3c48:
  plVar7 = plVar9 + (local_390 >> 0x20);
  goto LAB_007a3ae8;
}

