// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00eaa3f0
// address: 0xeaa3f0
// body: available
// range: 0xeaa3f0-0xeaa9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaa3f0(long param_1,long param_2)

{
  uint *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *__ptr;
  undefined4 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  char *pcVar18;
  char *local_100;
  ulong local_f8;
  long *local_f0;
  long *local_e8;
  uint local_e0;
  uint local_dc;
  int local_d8;
  long local_d0 [8];
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [10];
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  if (param_1 != param_2) {
    uVar7 = *(uint *)(param_1 + 8);
    local_f0 = local_d0;
    local_e0 = 8;
    local_e8 = local_d0;
    local_dc = 0;
    local_d8 = 0;
    if ((uVar7 == 2) && (lVar16 = *(long *)(param_1 + -8), lVar16 != 0)) {
      do {
        uVar7 = local_dc;
        plVar11 = local_f0 + local_dc;
        if (plVar11 == local_f0) {
LAB_00eaa870:
          if (local_e0 <= local_dc) goto LAB_00eaa77c;
          local_dc = local_dc + 1;
          *plVar11 = lVar16;
          plVar8 = local_f0 + uVar7;
          goto LAB_00eaa78c;
        }
        lVar15 = *local_f0;
        plVar6 = (long *)0x0;
        plVar2 = local_f0;
        while (plVar8 = plVar2, lVar16 != lVar15) {
          plVar8 = plVar6;
          if (lVar15 == -2) {
            plVar8 = plVar2;
          }
          plVar2 = plVar2 + 1;
          if (plVar11 == plVar2) {
            if (plVar8 != (long *)0x0) {
              *plVar8 = lVar16;
              local_d8 = local_d8 + -1;
              goto LAB_00eaa78c;
            }
            goto LAB_00eaa870;
          }
          plVar6 = plVar8;
          lVar15 = *plVar2;
        }
        while( true ) {
          if (plVar11 != plVar8) {
            lVar15 = *plVar8;
            while ((lVar15 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar11))) {
              lVar15 = *plVar8;
            }
          }
          if ((*(int *)(lVar16 + 8) != 2) || (lVar16 = *(long *)(lVar16 + -8), lVar16 == 0)) {
            uVar7 = *(uint *)(param_1 + 8);
            goto LAB_00eaa450;
          }
          if (local_f0 == local_e8) break;
LAB_00eaa77c:
          plVar8 = (long *)FUN_00ffdf30(&local_f0,lVar16);
LAB_00eaa78c:
          if (local_e8 == local_f0) {
            plVar11 = local_f0 + local_dc;
          }
          else {
            plVar11 = local_e8 + local_e0;
          }
        }
      } while( true );
    }
LAB_00eaa450:
    puVar12 = (undefined8 *)(param_1 + (ulong)uVar7 * -8);
    local_90 = local_80;
    local_88 = 0;
    local_84 = 5;
    uVar17 = 0;
    local_28[0] = 0;
    local_20 = (undefined4 *)0x0;
    local_8 = 0;
    local_18 = local_28;
    local_10 = local_28;
    pcVar18 = (char *)*puVar12;
    if (uVar7 == 2) {
      uVar17 = puVar12[1];
    }
    if (pcVar18 != (char *)0x0) {
      local_100 = pcVar18;
      local_f8 = uVar17;
      do {
        uVar17 = local_f8;
        pcVar18 = local_100;
        puVar12 = (undefined8 *)FUN_00ea62ac(&local_90,&local_100);
        uVar7 = local_88;
        puVar5 = local_90;
        uVar13 = (ulong)local_88;
        lVar16 = uVar13 * 0x10;
        if (puVar12 == local_90 + uVar13 * 2) {
          if (4 < local_88) {
            do {
              FUN_00ea7c8c(auStack_30,local_90 + uVar13 * 2 + -2);
              local_88 = local_88 - 1;
              uVar13 = (ulong)local_88;
            } while (local_88 != 0);
            FUN_00ea7c8c(auStack_30,&local_100);
            goto LAB_00eaa514;
          }
          if (local_84 <= local_88) {
            uVar13 = (ulong)local_84 + 2 | (ulong)local_84 + 2 >> 1;
            lVar15 = (uVar13 | uVar13 >> 2) + 1;
            puVar9 = malloc(lVar15 * 0x10);
            puVar4 = puVar9;
            __ptr = puVar5;
            if (puVar9 == (undefined8 *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              lVar16 = (ulong)local_88 * 0x10;
              puVar12 = local_90 + (ulong)local_88 * 2;
              puVar5 = local_90;
              uVar7 = local_88;
              __ptr = local_90;
            }
            for (; puVar5 != puVar12; puVar5 = puVar5 + 2) {
              if (puVar4 != (undefined8 *)0x0) {
                uVar3 = puVar5[1];
                *puVar4 = *puVar5;
                puVar4[1] = uVar3;
              }
              puVar4 = puVar4 + 2;
            }
            if (__ptr != local_80) {
              free(__ptr);
              lVar16 = (ulong)local_88 << 4;
              uVar7 = local_88;
            }
            puVar12 = (undefined8 *)((long)puVar9 + lVar16);
            local_84 = (uint)lVar15;
            local_90 = puVar9;
          }
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = local_100;
            puVar12[1] = local_f8;
            uVar7 = local_88;
          }
          local_88 = uVar7 + 1;
        }
        pcVar18 = (char *)FUN_00ea5028(pcVar18);
        while( true ) {
          if (pcVar18 == (char *)0x0) {
            if (uVar17 == 0) goto LAB_00eaa544;
            puVar1 = (uint *)(uVar17 + 8);
            puVar12 = (undefined8 *)(uVar17 + (ulong)*puVar1 * -8);
            uVar17 = 0;
            pcVar18 = (char *)*puVar12;
            if (*puVar1 == 2) {
              uVar17 = puVar12[1];
            }
            if (pcVar18 == (char *)0x0) goto LAB_00eaa544;
          }
          local_100 = pcVar18;
          local_f8 = uVar17;
          if (local_8 == 0) break;
          FUN_00ea7c8c(auStack_30);
LAB_00eaa514:
          pcVar18 = (char *)FUN_00ea5028(pcVar18);
        }
      } while( true );
    }
LAB_00eaa544:
    puVar12 = (undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
    pcVar18 = (char *)*puVar12;
    if (*(uint *)(param_2 + 8) == 2) {
      uVar17 = puVar12[1];
    }
    else {
      uVar17 = 0;
    }
    if (pcVar18 != (char *)0x0) {
LAB_00eaa564:
      do {
        do {
          local_100 = pcVar18;
          local_f8 = uVar17;
          if (local_8 == 0) {
            puVar12 = (undefined8 *)FUN_00ea62ac(&local_90,&local_100);
            if (puVar12 != local_90 + (ulong)local_88 * 2) {
LAB_00eaa5c4:
              if ((byte)(*pcVar18 - 0x11U) < 3) {
                uVar13 = *(ulong *)(param_2 + 0x10);
                uVar7 = (uint)uVar13;
                goto joined_r0x00eaa5dc;
              }
              goto LAB_00eaa6bc;
            }
LAB_00eaa68c:
            pcVar18 = (char *)FUN_00ea5028(pcVar18);
          }
          else {
            if (local_20 == (undefined4 *)0x0) goto LAB_00eaa68c;
            puVar10 = local_28;
            puVar14 = local_20;
            do {
              while ((*(char **)(puVar14 + 8) < pcVar18 ||
                     ((*(char **)(puVar14 + 8) <= pcVar18 && (*(ulong *)(puVar14 + 10) < uVar17)))))
              {
                puVar14 = *(undefined4 **)(puVar14 + 6);
                if (puVar14 == (undefined4 *)0x0) goto LAB_00eaa5a8;
              }
              puVar12 = (undefined8 *)(puVar14 + 4);
              puVar10 = puVar14;
              puVar14 = (undefined4 *)*puVar12;
            } while ((undefined4 *)*puVar12 != (undefined4 *)0x0);
LAB_00eaa5a8:
            if ((puVar10 == local_28) || (pcVar18 < *(char **)(puVar10 + 8))) goto LAB_00eaa68c;
            if ((*(char **)(puVar10 + 8) < pcVar18) || (*(ulong *)(puVar10 + 10) <= uVar17))
            goto LAB_00eaa5c4;
            pcVar18 = (char *)FUN_00ea5028(pcVar18);
          }
        } while (pcVar18 != (char *)0x0);
        if (uVar17 == 0) break;
        puVar1 = (uint *)(uVar17 + 8);
        puVar12 = (undefined8 *)(uVar17 + (ulong)*puVar1 * -8);
        uVar17 = 0;
        pcVar18 = (char *)*puVar12;
        if (*puVar1 == 2) {
          uVar17 = puVar12[1];
          if (pcVar18 == (char *)0x0) break;
          goto LAB_00eaa564;
        }
      } while (pcVar18 != (char *)0x0);
    }
LAB_00eaa6bc:
    uVar13 = *(ulong *)(param_2 + 0x10);
    pcVar18 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8);
    uVar7 = (uint)uVar13;
joined_r0x00eaa5dc:
    if ((uVar7 >> 2 & 1) == 0) {
      uVar13 = uVar13 & 0xfffffffffffffff8;
    }
    else {
      uVar13 = *(ulong *)(uVar13 & 0xfffffffffffffff8);
    }
    param_1 = FUN_00eaa10c(uVar13,0,0,pcVar18,uVar17,0,0,1);
    FUN_00ea626c(auStack_30,local_20);
    if (local_90 != local_80) {
      free(local_90);
    }
    if (local_f0 != local_e8) {
      free(local_e8);
    }
  }
  return param_1;
}

