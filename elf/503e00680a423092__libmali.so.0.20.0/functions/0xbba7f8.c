// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00bba7f8
// address: 0xbba7f8
// body: available
// range: 0xbba7f8-0xbbaeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bba7f8(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  char cVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  ulong *puVar19;
  long *plVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long *local_178;
  undefined8 *local_138;
  long local_128;
  ulong local_120;
  ulong local_118;
  char *local_110;
  long lStack_108;
  undefined1 local_100;
  undefined1 local_ff;
  long *local_f0;
  long *local_e8;
  uint local_e0;
  uint local_dc;
  int local_d8;
  long *local_90;
  uint local_88;
  uint local_84;
  long local_80 [16];
  
  local_128 = param_2;
  if (param_2 == 0) {
    puVar16 = *(undefined8 **)(param_1 + 0x60);
    local_138 = puVar16 + (ulong)*(uint *)(param_1 + 0x68) * 0x54;
    if (puVar16 == local_138) {
      return 0;
    }
  }
  else {
    lVar11 = FUN_00bba598(param_1 + 0x1570,&local_128);
    puVar16 = *(undefined8 **)(lVar11 + 8);
    local_138 = puVar16 + (ulong)*(uint *)(lVar11 + 0x10) * 0x54;
    if (puVar16 == local_138) {
      return 0;
    }
  }
  do {
    FUN_00bb43dc(&local_f0,param_1,puVar16);
    uVar10 = local_dc;
    if (local_e8 != local_f0) {
      uVar10 = local_e0;
    }
    plVar8 = local_e8 + uVar10;
    plVar20 = plVar8;
    local_178 = plVar8;
    if (local_e8 != plVar8) {
      plVar20 = local_e8;
      if (*local_e8 + 2U < 2) {
        do {
          plVar20 = plVar20 + 1;
          if (plVar20 == plVar8) break;
        } while (*plVar20 + 2U < 2);
        if (local_e8 == local_f0) {
          uVar10 = local_dc;
        }
        else {
          uVar10 = local_e0;
        }
      }
      local_178 = local_e8 + uVar10;
    }
joined_r0x00bba8d4:
    if (local_178 != plVar20) {
      lVar11 = *plVar20;
      local_88 = 0;
      local_84 = 4;
      puVar17 = (undefined8 *)puVar16[2];
      puVar2 = puVar17 + (ulong)*(uint *)(puVar16 + 3) * 0x14;
      local_90 = local_80;
      if (puVar17 != puVar2) {
        do {
          puVar12 = (undefined8 *)*puVar17;
          puVar3 = puVar12 + (ulong)*(uint *)(puVar17 + 1) * 2;
          for (; puVar12 != puVar3; puVar12 = puVar12 + 2) {
            lVar13 = FUN_00bb23a0(param_1,*puVar12,*(undefined4 *)(puVar12 + 1));
            if ((local_dc - local_d8 == 1) ||
               (cVar9 = FUN_00eb6d5c(*(undefined8 *)(param_1 + 8),*(undefined8 *)(lVar11 + 0x28),
                                     *(undefined8 *)(lVar13 + 0x28)), cVar9 != '\0')) {
              uVar10 = local_88;
              local_110 = (char *)*puVar12;
              lStack_108 = puVar12[1];
              uVar22 = puVar17[0x13];
              uVar23 = puVar17[0x12];
              if (local_88 < local_84) {
                lVar13 = (ulong)local_88 << 5;
              }
              else {
                uVar1 = (ulong)local_84 + 2;
                uVar15 = uVar1 | uVar1 >> 1;
                uVar15 = uVar15 | uVar15 >> 2;
                uVar15 = uVar15 | uVar15 >> 4;
                uVar15 = uVar15 | uVar15 >> 8;
                local_118 = (uVar15 | uVar15 >> 0x10 | uVar1 >> 0x20) + 1;
                if (local_118 < 0x100000000) {
                  uVar21 = (uint)local_118;
                  plVar14 = malloc(local_118 * 0x20);
                }
                else {
                  local_118 = 0xffffffff;
                  uVar21 = 0xffffffff;
                  plVar14 = malloc(0x1fffffffe0);
                }
                if (plVar14 == (long *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar10 = local_88;
                }
                lVar13 = (ulong)uVar10 * 0x20;
                plVar7 = plVar14;
                for (plVar18 = local_90; plVar18 != local_90 + (ulong)uVar10 * 4;
                    plVar18 = plVar18 + 4) {
                  if (plVar7 != (long *)0x0) {
                    lVar5 = plVar18[1];
                    *plVar7 = *plVar18;
                    plVar7[1] = lVar5;
                    plVar7[2] = plVar18[2];
                    plVar7[3] = plVar18[3];
                  }
                  plVar7 = plVar7 + 4;
                }
                if (local_90 != local_80) {
                  free(local_90);
                  lVar13 = (ulong)local_88 << 5;
                  uVar10 = local_88;
                }
                local_90 = plVar14;
                local_84 = uVar21;
              }
              puVar4 = (undefined8 *)((long)local_90 + lVar13);
              if (puVar4 != (undefined8 *)0x0) {
                *puVar4 = local_110;
                puVar4[1] = lStack_108;
                puVar4[2] = uVar22;
                puVar4[3] = uVar23;
                uVar10 = local_88;
              }
              local_88 = uVar10 + 1;
            }
          }
          puVar17 = puVar17 + 0x14;
        } while (puVar2 != puVar17);
      }
      if (local_88 < DAT_013f1e18) {
        if (local_90 != local_80) {
          free(local_90);
        }
      }
      else {
        if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
          uVar22 = *(undefined8 *)*puVar16;
          local_ff = 1;
          local_110 = "const";
          local_100 = 3;
          lVar13 = FUN_00f0bbf8(0x38,1);
          FUN_00ed545c(lVar13,*puVar16,uVar22,&local_110,lVar11);
        }
        else {
          uVar22 = *(undefined8 *)puVar16[1];
          local_ff = 1;
          local_110 = "const";
          local_100 = 3;
          lVar13 = FUN_00f0bbf8(0x38,1);
          FUN_00ed545c(lVar13,puVar16[1],uVar22,&local_110,lVar11);
        }
        local_120 = *(ulong *)(lVar11 + 0x30);
        if (local_120 == 0) {
          if ((ulong *)(lVar13 + 0x30) != &local_120) goto LAB_00bbac40;
LAB_00bbae3c:
          plVar14 = local_90 + (ulong)local_88 * 4;
          if (local_90 == plVar14) goto LAB_00bbad20;
LAB_00bbac88:
          puVar19 = (ulong *)(lVar13 + 0x30);
          plVar18 = local_90;
          do {
            local_110 = (char *)*plVar18;
            lStack_108 = plVar18[1];
            FUN_00bb750c(param_1,lVar13,plVar18[3],plVar18[2],&local_110);
            uVar22 = FUN_00eb16b4(puVar19);
            uVar23 = FUN_00eb16b4(local_110 + 0x30);
            uVar22 = FUN_00eaa3f0(uVar22,uVar23);
            FUN_00eb167c(&local_118,uVar22);
            if (*puVar19 != 0) {
              FUN_00ef1b74(puVar19,*puVar19);
            }
            *puVar19 = local_118;
            if (local_118 != 0) {
              FUN_00ef4ba0(&local_118,local_118,puVar19);
            }
            plVar18 = plVar18 + 4;
          } while (plVar14 != plVar18);
        }
        else {
          FUN_00ef4498(&local_120,local_120,2);
          if ((ulong *)(lVar13 + 0x30) == &local_120) {
            if (local_120 == 0) goto LAB_00bbae3c;
            FUN_00ef1b74(&local_120);
            plVar14 = local_90 + (ulong)local_88 * 4;
            if (local_90 != plVar14) goto LAB_00bbac88;
          }
          else {
LAB_00bbac40:
            puVar19 = (ulong *)(lVar13 + 0x30);
            if (*puVar19 != 0) {
              FUN_00ef1b74(puVar19);
            }
            *puVar19 = local_120;
            if (local_120 != 0) {
              FUN_00ef4ba0(&local_120,local_120,puVar19);
            }
            plVar14 = local_90 + (ulong)local_88 * 4;
            if (local_90 != plVar14) {
              plVar18 = local_90;
              if (puVar19 != &local_118) goto LAB_00bbac88;
              do {
                local_110 = (char *)*plVar18;
                lStack_108 = plVar18[1];
                plVar7 = plVar18 + 4;
                FUN_00bb750c(param_1,lVar13,plVar18[3],plVar18[2],&local_110);
                uVar22 = FUN_00eb16b4(&local_118);
                uVar23 = FUN_00eb16b4(local_110 + 0x30);
                uVar22 = FUN_00eaa3f0(uVar22,uVar23);
                FUN_00eb167c(&local_118,uVar22);
                if (local_118 != 0) {
                  FUN_00ef1b74(&local_118,local_118);
                }
                plVar18 = plVar7;
              } while (plVar7 != plVar14);
            }
          }
        }
LAB_00bbad20:
        if (local_90 != local_80) {
          free(local_90);
        }
      }
      do {
        plVar20 = plVar20 + 1;
        if (plVar8 == plVar20) break;
      } while (*plVar20 + 2U < 2);
      goto joined_r0x00bba8d4;
    }
    if (DAT_013bbb7c == '\0') {
      FUN_01002ae4();
    }
    do {
      cVar9 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13bbb78,0x10);
      if (bVar6) {
        cVar9 = ExclusiveMonitorsStatus();
        DAT_013bbb78 = DAT_013bbb78 + 1;
      }
    } while (cVar9 != '\0');
    if (*(int *)(puVar16 + 3) + -1 != 0) {
      do {
        cVar9 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x13bbb58,0x10);
        if (bVar6) {
          cVar9 = ExclusiveMonitorsStatus();
          DAT_013bbb58 = DAT_013bbb58 + *(int *)(puVar16 + 3) + -1;
        }
      } while (cVar9 != '\0');
      if (DAT_013bbb5c == '\0') {
        FUN_01002ae4();
      }
    }
    if (local_f0 != local_e8) {
      free(local_e8);
    }
    puVar16 = puVar16 + 0x54;
    if (local_138 == puVar16) {
      return 1;
    }
  } while( true );
}

