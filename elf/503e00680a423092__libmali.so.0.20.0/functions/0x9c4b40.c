// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009c4b40
// address: 0x9c4b40
// body: available
// range: 0x9c4b40-0x9c538b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009c4b40(long param_1)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *__ptr;
  long *plVar14;
  long *plVar15;
  uint uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  long *plVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  long *local_c0;
  long *local_68;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  plVar14 = *(long **)(param_1 + 0x248);
  plVar20 = *(long **)(param_1 + 0x240);
  if (plVar14 == plVar20) {
    return 0;
  }
  uVar19 = 0;
  do {
    plVar23 = (long *)plVar20[1];
    uVar21 = (ulong)*(uint *)(plVar20 + 2) * 0x10;
    plVar4 = (long *)*plVar20;
    plVar6 = plVar23 + (ulong)*(uint *)(plVar20 + 2) * 2;
    if (plVar23 == plVar6) {
      plVar23 = plVar6;
    }
    else {
      FUN_009c3e0c(plVar23,plVar6,(0x3f - LZCOUNT((long)uVar21 >> 4)) * 2,param_1);
      if (uVar21 < 0x110) {
        FUN_009c4800(plVar23,plVar6,param_1);
        plVar5 = (long *)plVar20[1];
        plVar6 = plVar5 + (ulong)*(uint *)(plVar20 + 2) * 2;
      }
      else {
        plVar5 = plVar23 + 0x20;
        FUN_009c4800(plVar23,plVar5,param_1);
        for (; plVar6 != plVar5; plVar5 = plVar5 + 2) {
          FUN_009c3308(plVar5,param_1);
        }
        plVar5 = (long *)plVar20[1];
        plVar6 = plVar5 + (ulong)*(uint *)(plVar20 + 2) * 2;
      }
      plVar23 = plVar6;
      plVar9 = plVar5;
      if (plVar6 != plVar5) {
        do {
          plVar15 = plVar9;
          plVar9 = plVar15 + 2;
          plVar23 = plVar5;
          if (plVar9 == plVar6) goto LAB_009c4c68;
        } while ((*plVar15 != plVar15[2]) || (plVar15[1] != plVar15[3]));
        if (plVar6 != plVar15) {
          while (plVar9 = plVar9 + 2, plVar9 != plVar6) {
            while ((*plVar15 == *plVar9 && (plVar15[1] == plVar9[1]))) {
              plVar9 = plVar9 + 2;
              if (plVar9 == plVar6) goto LAB_009c4f54;
            }
            plVar15[2] = *plVar9;
            plVar15[3] = plVar9[1];
            plVar15 = plVar15 + 2;
          }
LAB_009c4f54:
          plVar6 = plVar15 + 2;
          plVar23 = (long *)plVar20[1];
        }
      }
    }
LAB_009c4c68:
    uVar21 = (long)plVar6 - (long)plVar23 >> 4;
    *(int *)(plVar20 + 2) = (int)uVar21;
    uVar21 = uVar21 & 0xffffffff;
    lVar22 = plVar23[1];
    if ((lVar22 != plVar23[uVar21 * 2 + -1]) && (plVar6 = (long *)*plVar23, uVar21 != 0)) {
      plVar5 = (long *)0x0;
      lVar17 = lVar22;
      local_c0 = plVar6;
LAB_009c4ca4:
      uVar19 = FUN_00f0e9b0(plVar6);
      uVar7 = FUN_00ea1bbc(*(undefined8 *)(param_1 + 0x2e0),*plVar6);
      lVar8 = *plVar6;
      if (*(char *)(lVar8 + 8) == '\x10') {
        lVar8 = **(long **)(lVar8 + 0x10);
      }
      lVar8 = FUN_00f09ad4(uVar19,*(uint *)(lVar8 + 8) >> 8);
      uVar19 = FUN_00f04f24(uVar19);
      if (plVar5 == (long *)0x0) {
        bVar1 = *(byte *)(plVar4 + 2);
        if (bVar1 < 0x18) {
          lVar24 = FUN_00ecdb68(local_c0);
          lVar24 = *(long *)(lVar24 + 0x50);
          if (lVar24 != 0) {
            lVar24 = lVar24 + -0x18;
          }
LAB_009c51fc:
          plVar5 = (long *)FUN_00e7d2d4(lVar24);
        }
        else {
          lVar24 = plVar4[5];
          if (bVar1 == 0x4e) goto LAB_009c51fc;
          if (bVar1 == 0x1d) {
            lVar24 = FUN_00cae954(lVar24,plVar4[-9],0,0,0);
            plVar5 = (long *)FUN_00e7d2d4();
          }
          else {
            plVar5 = (long *)plVar4[4];
          }
        }
        local_30 = FUN_00e7ced4(lVar24);
        local_48 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_40 = lVar24;
        local_38 = plVar5;
        if (plVar5 != (long *)(lVar24 + 0x28)) {
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x9c51e8);
            (*pcVar2)();
          }
          local_60[0] = (char *)plVar5[3];
          FUN_00620e6c(local_60);
          FUN_008c080c(&local_48,local_60);
          if (local_60[0] != (char *)0x0) {
            FUN_00ef1b74(local_60);
          }
        }
        uVar10 = FUN_00e985c8(uVar7,lVar22,0);
        if (lVar8 == *plVar4) {
          plVar5 = plVar4;
        }
        else {
          local_50 = 1;
          local_4f = 1;
          plVar5 = (long *)FUN_0075d888(&local_48,plVar4,lVar8,local_60);
        }
        local_4f = 1;
        local_60[0] = "splitgep";
        local_50 = 3;
        plVar5 = (long *)FUN_0075eeb8(&local_48,uVar19,plVar5,uVar10,local_60);
        local_68 = plVar5;
        if (*(long *)(param_1 + 0x2a0) == 0) {
          uVar16 = *(uint *)(param_1 + 0x260);
          puVar18 = *(undefined8 **)(param_1 + 600);
          lVar24 = (ulong)uVar16 * 8;
          puVar12 = puVar18 + uVar16;
          if (puVar18 == puVar12) {
LAB_009c513c:
            if (uVar16 < 2) {
              if (*(uint *)(param_1 + 0x264) <= uVar16) {
                local_60[0] = (char *)0x4;
                puVar13 = malloc(0x20);
                puVar11 = puVar13;
                __ptr = puVar18;
                if (puVar13 == (undefined8 *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar16 = *(uint *)(param_1 + 0x260);
                  puVar18 = *(undefined8 **)(param_1 + 600);
                  lVar24 = (ulong)uVar16 * 8;
                  puVar12 = puVar18 + uVar16;
                  __ptr = puVar18;
                }
                for (; puVar12 != puVar18; puVar18 = puVar18 + 1) {
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = *puVar18;
                  }
                  puVar11 = puVar11 + 1;
                }
                if (__ptr != (undefined8 *)(param_1 + 0x268)) {
                  free(__ptr);
                  uVar16 = *(uint *)(param_1 + 0x260);
                  lVar24 = (ulong)uVar16 << 3;
                }
                *(undefined8 **)(param_1 + 600) = puVar13;
                *(undefined4 *)(param_1 + 0x264) = 4;
                puVar12 = (undefined8 *)((long)puVar13 + lVar24);
              }
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = local_68;
                uVar16 = *(uint *)(param_1 + 0x260);
              }
              *(uint *)(param_1 + 0x260) = uVar16 + 1;
            }
            else {
              while( true ) {
                FUN_009bf684(param_1 + 0x278,puVar18 + ((ulong)uVar16 - 1));
                uVar16 = *(int *)(param_1 + 0x260) - 1;
                *(uint *)(param_1 + 0x260) = uVar16;
                if (uVar16 == 0) break;
                puVar18 = *(undefined8 **)(param_1 + 600);
              }
              FUN_009bf684(param_1 + 0x278,&local_68);
            }
          }
          else if (plVar5 != (long *)*puVar18) {
            puVar11 = puVar18;
            do {
              puVar11 = puVar11 + 1;
              if (puVar12 == puVar11) goto LAB_009c513c;
            } while (plVar5 != (long *)*puVar11);
          }
        }
        else {
          FUN_009bf684(param_1 + 0x278,&local_68);
        }
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
      }
      local_30 = FUN_00f0e9b0(plVar6);
      local_48 = 0;
      local_38 = plVar6 + 3;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_40 = plVar6[5];
      local_60[0] = (char *)plVar6[6];
      if (local_60[0] != (char *)0x0) {
        FUN_00ef4498(local_60,local_60[0],2);
      }
      FUN_008c080c(&local_48,local_60);
      if (local_60[0] != (char *)0x0) {
        FUN_00ef1b74(local_60);
      }
      if (lVar22 == lVar17) {
        if (lVar8 == *plVar6) {
          plVar9 = plVar5;
        }
        else {
          local_50 = 1;
          local_4f = 1;
          plVar9 = (long *)FUN_0075d888(&local_48,plVar5,*plVar6,local_60);
        }
      }
      else {
        uVar7 = FUN_00e985c8(uVar7,lVar17 - lVar22,0);
        local_50 = 1;
        local_4f = 1;
        plVar9 = (long *)FUN_0075eeb8(&local_48,uVar19,plVar5,uVar7,local_60);
        if (lVar8 != *plVar6) {
          local_50 = 1;
          local_4f = 1;
          plVar9 = (long *)FUN_0075d888(&local_48,plVar9,*plVar6,local_60);
        }
      }
      FUN_00f11284(plVar6,plVar9);
      local_68 = plVar6;
      cVar3 = FUN_009bf5d8(param_1 + 0x2a8,&local_68,local_60);
      if (cVar3 != '\0') {
        local_60[0][0] = -0x10;
        local_60[0][1] = -1;
        local_60[0][2] = -1;
        local_60[0][3] = -1;
        local_60[0][4] = -1;
        local_60[0][5] = -1;
        local_60[0][6] = -1;
        local_60[0][7] = -1;
        *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) + -1;
        *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + 1;
      }
      uVar16 = *(uint *)(plVar20 + 2);
      lVar17 = (plVar20[1] + (ulong)uVar16 * 0x10) - (long)(plVar23 + 2);
      if (0xf < lVar17) {
        plVar9 = plVar23;
        do {
          plVar15 = plVar9 + 2;
          *plVar9 = plVar9[2];
          plVar9[1] = plVar9[3];
          plVar9 = plVar15;
        } while (plVar15 != (long *)((long)plVar23 + lVar17));
        uVar16 = *(uint *)(plVar20 + 2);
      }
      *(uint *)(plVar20 + 2) = uVar16 - 1;
      FUN_00ecdbac(plVar6);
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
      if (plVar23 != (long *)(plVar20[1] + (ulong)*(uint *)(plVar20 + 2) * 0x10)) {
        lVar17 = plVar23[1];
        plVar6 = (long *)*plVar23;
        if (lVar22 != lVar17) {
          local_48 = 0;
          local_40 = lVar17 - lVar22;
          local_38 = (long *)((ulong)local_38 & 0xffffffffffffff00);
          local_30 = 0;
          lVar8 = *(long *)plVar6[((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) * -3];
          if (*(char *)(lVar8 + 8) == '\x10') {
            lVar8 = **(long **)(lVar8 + 0x10);
          }
          cVar3 = (**(code **)(**(long **)(param_1 + 0x38) + 800))
                            (*(long **)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x2e0),&local_48,
                             plVar6[8],*(uint *)(lVar8 + 8) >> 8,0);
          if (cVar3 == '\0') {
            plVar5 = (long *)0x0;
            local_c0 = plVar6;
            lVar22 = lVar17;
          }
        }
        goto LAB_009c4ca4;
      }
      uVar19 = 1;
    }
    plVar20 = plVar20 + 0x43;
    if (plVar14 == plVar20) {
      return uVar19;
    }
  } while( true );
}

