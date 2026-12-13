// 功能：功能未能确认；函数体调用了 FUN_00e4323c、FUN_00ffdd34。
// rea decompile_all
// name: FUN_00d8c3cc
// address: 0xd8c3cc
// body: available
// range: 0xd8c3cc-0xd8cbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d8c3cc(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long local_18;
  long local_10;
  long local_8;
  
  lVar7 = FUN_00e4323c(*param_2,*(undefined8 *)(param_1 + 8),6);
  lVar8 = FUN_00e4323c(*param_3,*(undefined8 *)(param_1 + 8),6);
  bVar4 = *(byte *)(lVar8 + 0x10);
  lVar12 = lVar8;
  if (*(byte *)(lVar7 + 0x10) < 4) {
    plVar14 = *(long **)(param_1 + 0x18);
    plVar15 = *(long **)(param_1 + 0x20);
    if (3 < bVar4) {
      lVar12 = 0;
    }
    lVar17 = lVar7;
    if (plVar14 == plVar15) {
      plVar11 = plVar14 + *(uint *)(param_1 + 0x2c);
      plVar10 = plVar14;
      if (plVar14 == plVar11) {
        plVar11 = plVar14;
      }
      else {
        lVar13 = *plVar14;
        while (lVar7 != lVar13) {
          plVar10 = plVar10 + 1;
          if (plVar11 == plVar10) {
            plVar10 = plVar11;
            goto LAB_00d8ca00;
          }
          lVar13 = *plVar10;
        }
      }
LAB_00d8ca00:
      if (plVar10 != plVar11) {
        lVar13 = *plVar10;
        plVar16 = plVar14;
        goto joined_r0x00d8ca14;
      }
LAB_00d8c474:
      bVar1 = plVar11 != plVar10;
      if (!bVar1) {
        lVar17 = 0;
      }
    }
    else {
      plVar9 = (long *)FUN_00ffdd34(param_1 + 0x18,lVar7);
      if (lVar7 != *plVar9) {
        plVar14 = *(long **)(param_1 + 0x18);
        plVar15 = *(long **)(param_1 + 0x20);
        if (plVar14 != plVar15) {
          plVar10 = plVar15 + *(uint *)(param_1 + 0x28);
          plVar11 = plVar10;
          goto LAB_00d8c474;
        }
        plVar10 = plVar14 + *(uint *)(param_1 + 0x2c);
        plVar11 = plVar14 + *(uint *)(param_1 + 0x2c);
        goto LAB_00d8ca00;
      }
      plVar15 = *(long **)(param_1 + 0x20);
      plVar14 = *(long **)(param_1 + 0x18);
      if (plVar14 == plVar15) {
        plVar10 = plVar9;
        plVar11 = plVar14 + *(uint *)(param_1 + 0x2c);
        goto LAB_00d8ca00;
      }
      plVar10 = plVar15 + *(uint *)(param_1 + 0x28);
      plVar11 = plVar10;
      if (plVar9 == plVar10) goto LAB_00d8c474;
      plVar16 = plVar15;
      if (lVar7 + 2U < 2) {
        do {
          plVar10 = plVar9 + 1;
          if (plVar10 == plVar11) break;
          lVar13 = *plVar10;
joined_r0x00d8ca14:
          plVar9 = plVar10;
        } while (lVar13 + 2U < 2);
        plVar9 = plVar10;
        if (plVar14 == plVar16) {
          plVar11 = plVar14 + *(uint *)(param_1 + 0x2c);
          goto LAB_00d8c474;
        }
      }
      bVar1 = plVar16 + *(uint *)(param_1 + 0x28) != plVar9;
      if (!bVar1) {
        lVar17 = 0;
      }
    }
    if (lVar12 != 0) goto LAB_00d8c484;
    bVar4 = 0;
    bVar6 = bVar1;
LAB_00d8c540:
    if (DAT_013f51a0 == '\0') {
      if (((bool)(bVar4 | bVar1)) && (bVar6)) {
        if (lVar17 == 0) {
          lVar13 = lVar7;
        }
        else {
          lVar13 = lVar8;
          lVar12 = lVar17;
        }
        cVar5 = FUN_00d8ba94(param_1,lVar12,lVar13);
        if (cVar5 != '\0') {
          return 0;
        }
      }
    }
    else if (((bool)(bVar4 | bVar1)) && (bVar6)) {
      return 0;
    }
    if (*(char *)(lVar7 + 0x10) != '7') {
LAB_00d8c568:
      bVar4 = *(byte *)(lVar8 + 0x10);
      goto LAB_00d8c56c;
    }
LAB_00d8c5f4:
    lVar12 = *(long *)(lVar7 + -0x18);
    if (*(char *)(lVar12 + 0x10) != '\x03') goto LAB_00d8c568;
    plVar14 = *(long **)(param_1 + 0x78);
    if (plVar14 == *(long **)(param_1 + 0x80)) {
      plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
      plVar15 = plVar14;
      if (plVar14 == plVar10) {
        plVar10 = plVar14;
      }
      else {
        lVar17 = *plVar14;
        while (lVar12 != lVar17) {
          plVar15 = plVar15 + 1;
          if (plVar10 == plVar15) {
            plVar15 = plVar10;
            goto LAB_00d8c78c;
          }
          lVar17 = *plVar15;
        }
      }
LAB_00d8c78c:
      if (plVar15 != plVar10) {
        lVar17 = *plVar15;
        plVar9 = plVar14;
        while( true ) {
          plVar11 = plVar15;
          if (1 < lVar17 + 2U) break;
LAB_00d8c938:
          plVar15 = plVar11 + 1;
          if (plVar15 == plVar10) break;
          lVar17 = *plVar15;
        }
        plVar11 = plVar15;
        if (plVar14 != plVar9) goto LAB_00d8c7ac;
        plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
      }
    }
    else {
      plVar11 = (long *)FUN_00ffdd34(param_1 + 0x78,lVar12);
      plVar14 = *(long **)(param_1 + 0x78);
      if (lVar12 == *plVar11) {
        plVar9 = *(long **)(param_1 + 0x80);
        if (plVar14 == plVar9) {
          plVar15 = plVar11;
          plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
          goto LAB_00d8c78c;
        }
        plVar15 = plVar9 + *(uint *)(param_1 + 0x88);
        plVar10 = plVar15;
        if (plVar11 == plVar15) goto LAB_00d8c64c;
        if (lVar12 + 2U < 2) goto LAB_00d8c938;
LAB_00d8c7ac:
        plVar15 = plVar11;
        plVar10 = plVar9 + *(uint *)(param_1 + 0x88);
      }
      else {
        if (plVar14 == *(long **)(param_1 + 0x80)) {
          plVar15 = plVar14 + *(uint *)(param_1 + 0x8c);
          plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
          goto LAB_00d8c78c;
        }
        plVar15 = *(long **)(param_1 + 0x80) + *(uint *)(param_1 + 0x88);
        plVar10 = plVar15;
      }
    }
LAB_00d8c64c:
    bVar4 = *(byte *)(lVar8 + 0x10);
    if (plVar10 == plVar15) goto LAB_00d8c56c;
    if (bVar4 == 0x37) goto LAB_00d8c66c;
    lVar17 = 0;
LAB_00d8c664:
    bVar1 = true;
LAB_00d8c5b0:
    if (lVar17 == 0) goto LAB_00d8c684;
    bVar2 = lVar12 != lVar17;
    bVar3 = true;
    bVar6 = (bool)(bVar2 & bVar1);
  }
  else {
    if (bVar4 < 4) {
      bVar1 = false;
      lVar17 = 0;
      plVar14 = *(long **)(param_1 + 0x18);
      plVar15 = *(long **)(param_1 + 0x20);
LAB_00d8c484:
      if (plVar14 == plVar15) {
        plVar10 = plVar14 + *(uint *)(param_1 + 0x2c);
        plVar15 = plVar14;
        if (plVar14 == plVar10) {
          plVar10 = plVar14;
        }
        else {
          lVar13 = *plVar14;
          while (lVar12 != lVar13) {
            plVar15 = plVar15 + 1;
            if (plVar10 == plVar15) {
              plVar15 = plVar10;
              goto LAB_00d8c9d0;
            }
            lVar13 = *plVar15;
          }
        }
LAB_00d8c9d0:
        if (plVar15 != plVar10) {
          lVar13 = *plVar15;
          plVar9 = plVar14;
          while( true ) {
            plVar11 = plVar15;
            if (1 < lVar13 + 2U) break;
LAB_00d8ca74:
            plVar15 = plVar11 + 1;
            if (plVar15 == plVar10) break;
            lVar13 = *plVar15;
          }
          plVar11 = plVar15;
          if (plVar14 != plVar9) goto LAB_00d8c9b0;
          plVar10 = plVar14 + *(uint *)(param_1 + 0x2c);
        }
      }
      else {
        plVar11 = (long *)FUN_00ffdd34(param_1 + 0x18,lVar12);
        if (lVar12 == *plVar11) {
          plVar14 = *(long **)(param_1 + 0x18);
          plVar9 = *(long **)(param_1 + 0x20);
          if (plVar14 == plVar9) {
            plVar15 = plVar11;
            plVar10 = plVar14 + *(uint *)(param_1 + 0x2c);
            goto LAB_00d8c9d0;
          }
          plVar15 = plVar9 + *(uint *)(param_1 + 0x28);
          plVar10 = plVar15;
          if (plVar11 == plVar15) goto LAB_00d8c4c0;
          if (lVar12 + 2U < 2) goto LAB_00d8ca74;
LAB_00d8c9b0:
          plVar15 = plVar11;
          plVar10 = plVar9 + *(uint *)(param_1 + 0x28);
        }
        else {
          plVar14 = *(long **)(param_1 + 0x18);
          if (plVar14 == *(long **)(param_1 + 0x20)) {
            plVar15 = plVar14 + *(uint *)(param_1 + 0x2c);
            plVar10 = plVar14 + *(uint *)(param_1 + 0x2c);
            goto LAB_00d8c9d0;
          }
          plVar15 = *(long **)(param_1 + 0x20) + *(uint *)(param_1 + 0x28);
          plVar10 = plVar15;
        }
      }
LAB_00d8c4c0:
      if (plVar10 == plVar15) {
        bVar4 = 0;
        lVar12 = 0;
        bVar6 = bVar1;
      }
      else {
        if ((bVar1) && (lVar17 != lVar12)) {
          return 0;
        }
        bVar4 = 1;
        bVar6 = lVar17 != lVar12;
      }
      goto LAB_00d8c540;
    }
    if (*(byte *)(lVar7 + 0x10) == 0x37) goto LAB_00d8c5f4;
LAB_00d8c56c:
    lVar17 = 0;
    lVar12 = lVar17;
    if (bVar4 != 0x37) {
LAB_00d8c578:
      local_18 = lVar7;
      cVar5 = FUN_00d8c320(param_1 + 0xd8,&local_18,&local_8);
      lVar12 = 0;
      bVar1 = false;
      if (cVar5 != '\0') {
        lVar12 = *(long *)(local_8 + 8);
        bVar1 = lVar12 != 0;
      }
      goto LAB_00d8c5b0;
    }
LAB_00d8c66c:
    lVar17 = *(long *)(lVar8 + -0x18);
    if (*(char *)(lVar17 + 0x10) == '\x03') {
      plVar14 = *(long **)(param_1 + 0x78);
      if (plVar14 == *(long **)(param_1 + 0x80)) {
        plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
        plVar15 = plVar14;
        if (plVar14 == plVar10) {
          plVar10 = plVar14;
        }
        else {
          lVar13 = *plVar14;
          while (lVar17 != lVar13) {
            plVar15 = plVar15 + 1;
            if (plVar10 == plVar15) {
              plVar15 = plVar10;
              goto LAB_00d8c7fc;
            }
            lVar13 = *plVar15;
          }
        }
LAB_00d8c7fc:
        if (plVar10 != plVar15) {
          lVar13 = *plVar15;
          plVar9 = plVar14;
          while( true ) {
            plVar11 = plVar15;
            if (1 < lVar13 + 2U) break;
LAB_00d8c8e8:
            plVar15 = plVar11 + 1;
            if (plVar15 == plVar10) break;
            lVar13 = *plVar15;
          }
          plVar11 = plVar15;
          if (plVar14 != plVar9) goto LAB_00d8c81c;
          plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
        }
      }
      else {
        plVar11 = (long *)FUN_00ffdd34(param_1 + 0x78,lVar17);
        if (lVar17 == *plVar11) {
          plVar14 = *(long **)(param_1 + 0x78);
          plVar9 = *(long **)(param_1 + 0x80);
          if (plVar14 == plVar9) {
            plVar15 = plVar11;
            plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
            goto LAB_00d8c7fc;
          }
          plVar15 = plVar9 + *(uint *)(param_1 + 0x88);
          plVar10 = plVar15;
          if (plVar15 == plVar11) goto LAB_00d8c70c;
          if (lVar17 + 2U < 2) goto LAB_00d8c8e8;
LAB_00d8c81c:
          plVar15 = plVar11;
          plVar10 = plVar9 + *(uint *)(param_1 + 0x88);
        }
        else {
          plVar14 = *(long **)(param_1 + 0x78);
          if (plVar14 == *(long **)(param_1 + 0x80)) {
            plVar15 = plVar14 + *(uint *)(param_1 + 0x8c);
            plVar10 = plVar14 + *(uint *)(param_1 + 0x8c);
            goto LAB_00d8c7fc;
          }
          plVar15 = *(long **)(param_1 + 0x80) + *(uint *)(param_1 + 0x88);
          plVar10 = plVar15;
        }
      }
LAB_00d8c70c:
      if (plVar10 != plVar15) {
        if (lVar12 != 0) goto LAB_00d8c664;
        goto LAB_00d8c578;
      }
    }
    lVar17 = 0;
    if (lVar12 == 0) goto LAB_00d8c578;
    bVar1 = true;
LAB_00d8c684:
    local_10 = lVar8;
    cVar5 = FUN_00d8c320(param_1 + 0xd8,&local_10,&local_8);
    if (cVar5 == '\0') {
      bVar3 = false;
      bVar2 = bVar1;
      goto LAB_00d8c5c8;
    }
    bVar3 = *(long *)(local_8 + 8) != 0;
    bVar2 = *(long *)(local_8 + 8) != lVar12;
    bVar6 = (bool)(bVar2 & bVar1 & bVar3);
  }
  if (bVar6) {
    return 0;
  }
LAB_00d8c5c8:
  if (DAT_013f51a0 == '\0') {
    return 1;
  }
  if ((bVar1 || bVar3) && (bVar2)) {
    return 0;
  }
  return 1;
}

