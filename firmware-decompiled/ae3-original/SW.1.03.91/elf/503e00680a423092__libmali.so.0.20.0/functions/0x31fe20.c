// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0031fe20
// address: 0x31fe20
// body: available
// range: 0x31fe20-0x320807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031fe20(long param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  uint local_120 [32];
  undefined1 auStack_a0 [24];
  int local_88;
  int local_80;
  int local_7c;
  int local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_5c;
  int local_58;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    lVar16 = 0;
    uVar14 = 0;
    puVar7 = local_120;
    do {
      iVar1 = ioctl(*(int *)(*(long *)(param_1 + 0x50) + lVar16),0x4600,auStack_a0);
      if (iVar1 == -1) {
        piVar3 = __errno_location();
        if ((*piVar3 != 0x16) && (*piVar3 != 0x19)) {
          uVar4 = FUN_0053f240(0xf);
          FUN_0053f680(2,"ERROR",uVar4,
                       "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 195",
                       "do_ioctl","ioctl() encountered an unexpected error: 0x%X",*piVar3);
          thunk_FUN_005399a0();
        }
      }
      if ((((local_7c == 5) && (local_70 == 6)) && (local_88 == 0x10)) &&
         (local_64 == 5 && local_58 == 0)) {
        if ((local_74 != 5 || local_68 != 0xb) || (local_80 != 0)) {
          if ((local_74 != 5 || local_80 != 0xb) || (local_68 != 0)) goto LAB_003202d4;
          uVar2 = 0x36314752;
        }
        else {
          uVar2 = 0x36314742;
        }
        goto LAB_0031ffc4;
      }
      if ((local_70 == 8) && (local_7c == 8)) {
        if ((local_64 != 8 || local_58 != 8) || (local_88 != 0x20)) {
          if (local_64 != 8 || local_58 != 0) goto LAB_0031ff40;
          if (local_88 == 0x20) {
            if ((local_74 != 8 || local_68 != 0x10) || (local_80 != 0)) {
              if ((local_74 != 8 || local_80 != 0x10) || (local_68 != 0)) {
                if ((local_74 != 0x10 || local_68 != 0x18) || (local_80 != 8)) {
                  if ((local_74 != 0x10 || local_80 != 0x18) || (local_68 != 8)) goto LAB_003202d4;
                  uVar2 = 0x34325852;
                }
                else {
                  uVar2 = 0x34325842;
                }
              }
              else {
                uVar2 = 0x34325258;
              }
            }
            else {
              uVar2 = 0x34324258;
            }
          }
          else {
            if (local_88 != 0x18) goto LAB_0031ff40;
            if ((local_74 != 8 || local_68 != 0x10) || (local_80 != 0)) {
              if ((local_74 != 8 || local_80 != 0x10) || (local_68 != 0)) goto LAB_003202d4;
              uVar2 = 0x34324752;
            }
            else {
              uVar2 = 0x34324742;
            }
          }
        }
        else if (local_5c == 0x18) {
          if (((local_68 == 0x10) && (local_74 == 8)) && (local_80 == 0)) {
            uVar2 = 0x34324241;
          }
          else {
            if (((local_80 != 0x10) || (local_74 != 8)) || (local_68 != 0)) goto LAB_00320720;
            uVar2 = 0x34325241;
          }
        }
        else {
LAB_00320720:
          if (((local_68 != 0x18) || (local_74 != 0x10)) || ((local_80 != 8 || (local_5c != 0)))) {
            if ((((local_80 != 0x18) || (local_74 != 0x10)) || (local_5c != 0)) || (local_68 != 8))
            goto LAB_003202d4;
            uVar2 = 0x34324152;
          }
          else {
            uVar2 = 0x34324142;
          }
        }
        goto LAB_0031ffc4;
      }
LAB_0031ff40:
      if (((local_7c == 4) && (local_70 == 4)) &&
         ((local_64 == 4 && local_58 == 4 && (local_88 == 0x10)))) {
        if (local_5c == 0xc) {
          if (((local_68 == 8) && (local_74 == 4)) && (local_80 == 0)) {
            uVar2 = 0x32314241;
          }
          else {
            if (((local_80 != 8) || (local_74 != 4)) || (local_68 != 0)) goto LAB_00320784;
            uVar2 = 0x32315241;
          }
        }
        else {
LAB_00320784:
          if ((((local_68 != 0xc) || (local_74 != 8)) || (local_80 != 4)) || (local_5c != 0)) {
            if (((local_80 != 0xc) || (local_74 != 8)) || ((local_5c != 0 || (local_68 != 4))))
            goto LAB_003202d4;
            uVar2 = 0x32314152;
          }
          else {
            uVar2 = 0x32314142;
          }
        }
      }
      else {
        if ((((local_7c == 5) && (local_70 == 5)) && (local_64 == 5 && local_58 == 1)) &&
           (local_88 == 0x10)) {
          if (local_5c == 0xf) {
            if (((local_68 == 10) && (local_74 == 5)) && (local_80 == 0)) {
              uVar2 = 0x35314241;
            }
            else {
              if (((local_80 != 10) || (local_74 != 5)) || (local_68 != 0)) goto LAB_00320650;
              uVar2 = 0x35315241;
            }
          }
          else {
LAB_00320650:
            if (((local_68 != 0xb) || (local_74 != 6)) || ((local_80 != 1 || (local_5c != 0)))) {
              if ((((local_80 != 0xb) || (local_74 != 6)) || (local_5c != 0)) || (local_68 != 1))
              goto LAB_003202d4;
              uVar2 = 0x35314152;
            }
            else {
              uVar2 = 0x35314142;
            }
          }
          goto LAB_0031ffc4;
        }
LAB_003202d4:
        uVar2 = 0;
      }
LAB_0031ffc4:
      uVar6 = *(uint *)(param_1 + 0x58);
      uVar14 = uVar14 + 1;
      *puVar7 = uVar2;
      lVar16 = lVar16 + 0x10;
      puVar7 = puVar7 + 1;
    } while (uVar14 < uVar6);
  }
  if (0 < param_3) {
    uVar14 = local_120[0] & 0xffffffef;
    uVar2 = local_120[0] & 0xffffefff;
    lVar16 = 0;
    do {
      puVar7 = *(uint **)(param_2 + lVar16 * 8);
      uVar6 = *puVar7;
      if (uVar6 != 0x3038) {
        uVar8 = 0;
        uVar15 = 0;
        uVar13 = 0;
        uVar11 = 0;
        uVar12 = 0;
        puVar10 = (uint *)0x0;
        puVar5 = (uint *)0x0;
        puVar9 = (uint *)0x0;
        puVar7 = puVar7 + 1;
LAB_0032015c:
        do {
          if (uVar6 == 0x302e) {
            puVar9 = puVar7;
          }
          else if ((int)uVar6 < 0x302f) {
            if (uVar6 == 0x3022) {
              uVar13 = *puVar7;
            }
            else if ((int)uVar6 < 0x3023) {
              if (uVar6 == 0x3021) {
                uVar15 = *puVar7;
              }
            }
            else if (uVar6 == 0x3023) {
              uVar11 = *puVar7;
            }
            else if (uVar6 == 0x3024) {
              uVar12 = *puVar7;
            }
          }
          else if (uVar6 == 0x3033) {
            puVar10 = puVar7;
          }
          else if ((int)uVar6 < 0x3034) {
            if (uVar6 == 0x302f) {
              puVar5 = puVar7;
            }
          }
          else if (uVar6 == 0x303c) {
            if (*(char *)(param_1 + 0x5c) != '\0') {
              *puVar7 = 0;
            }
          }
          else if (uVar6 == 0x328d) {
            uVar8 = *puVar7 & 1;
            uVar6 = puVar7[1];
            puVar7 = puVar7 + 2;
            if (uVar6 == 0x3038) break;
            goto LAB_0032015c;
          }
          uVar6 = puVar7[1];
          puVar7 = puVar7 + 2;
        } while (uVar6 != 0x3038);
        if (((puVar9 != (uint *)0x0) && (puVar5 != (uint *)0x0)) &&
           (uVar8 < (puVar10 != (uint *)0x0))) {
          if ((((uVar12 == 5) && (uVar11 == 6)) && (uVar13 == 5)) && (uVar15 == 0)) {
            if (*(int *)(param_1 + 0x58) == 0) goto LAB_00320218;
            if (uVar14 != 0x36314742) {
              puVar7 = local_120;
              do {
                puVar7 = puVar7 + 1;
                if (puVar7 == local_120 + (ulong)(*(int *)(param_1 + 0x58) - 1) + 1)
                goto LAB_00320218;
              } while ((*puVar7 & 0xffffffef) != 0x36314742);
            }
            goto LAB_003206a8;
          }
          if ((uVar11 == 8) && (uVar12 == 8)) {
            if ((uVar15 != 8) || (uVar13 != 8)) {
              if ((uVar15 != 0) || (uVar13 != 8)) goto LAB_003204fc;
              if (*(int *)(param_1 + 0x58) != 0) {
                if (uVar14 != 0x34324742 && (uVar14 != 0x34325842 && uVar2 != 0x34324258)) {
                  puVar7 = local_120;
                  do {
                    puVar7 = puVar7 + 1;
                    if (puVar7 == local_120 + (ulong)(*(int *)(param_1 + 0x58) - 1) + 1)
                    goto LAB_00320218;
                    uVar6 = *puVar7 & 0xffffffef;
                  } while ((uVar6 != 0x34325842 && (*puVar7 & 0xffffefff) != 0x34324258) &&
                          (uVar6 != 0x34324742));
                }
                goto LAB_003206a8;
              }
            }
            else if (*(int *)(param_1 + 0x58) != 0) {
              lVar17 = 0;
              do {
                uVar8 = *(uint *)((long)local_120 + lVar17);
                lVar17 = lVar17 + 4;
                uVar6 = uVar8 & 0xffffffef;
                uVar8 = uVar8 & 0xffffefff;
                if ((uVar8 == 0x34324258 || (uVar6 == 0x34324142 || uVar8 == 0x34324241)) ||
                   (uVar6 == 0x34325842)) goto LAB_003206a8;
              } while (lVar17 != ((ulong)(*(int *)(param_1 + 0x58) - 1) + 1) * 4);
            }
          }
          else {
LAB_003204fc:
            if ((uVar12 == 4) && (((uVar11 == 4 && (uVar13 == 4)) && (uVar15 == 4)))) {
              if (*(int *)(param_1 + 0x58) != 0) {
                if (uVar14 != 0x32314142 && uVar2 != 0x32314241) {
                  puVar7 = local_120;
                  do {
                    puVar7 = puVar7 + 1;
                    if (puVar7 == local_120 + (ulong)(*(int *)(param_1 + 0x58) - 1) + 1)
                    goto LAB_00320218;
                  } while (((*puVar7 & 0xffffffef) != 0x32314142) &&
                          ((*puVar7 & 0xffffefff) != 0x32314241));
                }
LAB_003206a8:
                *puVar10 = *puVar10 | 0x404;
                *puVar9 = 0;
                *puVar5 = 0;
              }
            }
            else if (((uVar12 == 5) && (uVar11 == 5)) &&
                    ((uVar13 == 5 && ((uVar15 == 1 && (*(int *)(param_1 + 0x58) != 0)))))) {
              if (uVar14 != 0x35314142 && uVar2 != 0x35314241) {
                puVar7 = local_120;
                do {
                  puVar7 = puVar7 + 1;
                  if (puVar7 == local_120 + (ulong)(*(int *)(param_1 + 0x58) - 1) + 1)
                  goto LAB_00320218;
                } while (((*puVar7 & 0xffffffef) != 0x35314142) &&
                        ((*puVar7 & 0xffffefff) != 0x35314241));
              }
              goto LAB_003206a8;
            }
          }
LAB_00320218:
          if ((((*puVar10 & 1) != 0) && ((int)uVar12 < 9 && (int)uVar11 < 9)) && ((int)uVar13 < 9))
          {
            *puVar10 = *puVar10 | 2;
          }
        }
      }
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < param_3);
  }
  return;
}

