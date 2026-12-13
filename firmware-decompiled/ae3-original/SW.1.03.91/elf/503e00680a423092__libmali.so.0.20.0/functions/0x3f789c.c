// 功能：功能未能确认；可见返回表达式 uStack_34 * iVar9。
// rea decompile_all
// name: FUN_003f789c
// address: 0x3f789c
// body: available
// range: 0x3f789c-0x3f789f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003f789c(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  uint uVar16;
  long *plVar17;
  int iVar18;
  uint uStack_7c;
  long *plStack_68;
  int iStack_58;
  uint uStack_54;
  long *plStack_48;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  long *plStack_30;
  long *plStack_28;
  uint uStack_20;
  uint uStack_1c;
  long *plStack_18;
  
  iVar9 = 1;
  while( true ) {
    uVar2 = *param_1;
    if (uVar2 == 0xb) {
      return 0;
    }
    if (uVar2 != 0xc) break;
    puVar7 = param_1 + 4;
    param_1 = *(uint **)(param_1 + 2);
    iVar9 = iVar9 * *puVar7;
  }
  if (uVar2 != 10) {
    if (uVar2 < 0xd) {
      ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
    }
    else if (uVar2 < 0x3f) {
      ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
    }
    else {
      ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
    }
    if (*(char *)((long)ppuVar8 + 9) == '\0') {
      return 0;
    }
    uStack_34 = (uint)(param_2 == uVar2 || param_2 == 0);
LAB_003f791c:
    return uStack_34 * iVar9;
  }
  plStack_30 = *(long **)(param_1 + 8);
  if (plStack_30 == (long *)0x0) {
    return 0;
  }
  uStack_34 = 0;
LAB_003f7a00:
  iVar10 = 1;
  puVar7 = (uint *)plStack_30[1];
  while( true ) {
    uVar2 = *puVar7;
    if (uVar2 == 0xb) break;
    if (uVar2 != 0xc) {
      if (uVar2 != 10) {
        if (uVar2 < 0xd) {
          ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
        }
        else if (uVar2 < 0x3f) {
          ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
        }
        else {
          ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
        }
        iVar3 = 0;
        if (*(char *)((long)ppuVar8 + 9) == '\0') goto LAB_003f79e4;
        uStack_20 = (uint)(param_2 == uVar2 || param_2 == 0);
        goto LAB_003f79dc;
      }
      plStack_28 = *(long **)(puVar7 + 8);
      if (plStack_28 != (long *)0x0) {
        uStack_20 = 0;
        goto LAB_003f7abc;
      }
      break;
    }
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iVar10 = iVar10 * *puVar1;
  }
  iVar3 = 0;
  goto LAB_003f79e4;
LAB_003f7abc:
  iVar3 = 1;
  puVar7 = (uint *)plStack_28[1];
  while( true ) {
    uVar2 = *puVar7;
    if (uVar2 == 0xb) break;
    if (uVar2 != 0xc) {
      if (uVar2 != 10) {
        if (uVar2 < 0xd) {
          ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
        }
        else if (uVar2 < 0x3f) {
          ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
        }
        else {
          ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
        }
        iVar4 = 0;
        if (*(char *)((long)ppuVar8 + 9) == '\0') goto LAB_003f7aa0;
        uStack_1c = (uint)(param_2 == uVar2 || param_2 == 0);
        goto LAB_003f7a98;
      }
      plStack_18 = *(long **)(puVar7 + 8);
      if (plStack_18 != (long *)0x0) {
        uStack_1c = 0;
        goto LAB_003f7b60;
      }
      break;
    }
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iVar3 = iVar3 * *puVar1;
  }
  iVar4 = 0;
  goto LAB_003f7aa0;
LAB_003f7b60:
  iVar4 = 1;
  puVar7 = (uint *)plStack_18[1];
  while( true ) {
    uVar2 = *puVar7;
    if (uVar2 == 0xb) break;
    if (uVar2 != 0xc) {
      if (uVar2 != 10) {
        if (uVar2 < 0xd) {
          ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
        }
        else if (uVar2 < 0x3f) {
          ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
        }
        else {
          ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
        }
        iVar5 = 0;
        if (*(char *)((long)ppuVar8 + 9) == '\0') goto LAB_003f7b44;
        uStack_3c = (uint)(param_2 == uVar2 || param_2 == 0);
        goto LAB_003f7b3c;
      }
      plStack_48 = *(long **)(puVar7 + 8);
      if (plStack_48 != (long *)0x0) {
        uStack_3c = 0;
        goto LAB_003f7c00;
      }
      break;
    }
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iVar4 = iVar4 * *puVar1;
  }
  iVar5 = 0;
  goto LAB_003f7b44;
LAB_003f7c00:
  iStack_38 = 1;
  puVar7 = (uint *)plStack_48[1];
  while( true ) {
    uVar2 = *puVar7;
    if (uVar2 == 0xb) break;
    if (uVar2 != 0xc) {
      if (uVar2 != 10) {
        if (uVar2 < 0xd) {
          ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
        }
        else if (uVar2 < 0x3f) {
          ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
        }
        else {
          ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
        }
        iVar5 = 0;
        if (*(char *)((long)ppuVar8 + 9) == '\0') goto LAB_003f7be4;
        uStack_54 = (uint)(param_2 == uVar2 || param_2 == 0);
        goto LAB_003f7bdc;
      }
      plStack_68 = *(long **)(puVar7 + 8);
      if (plStack_68 != (long *)0x0) {
        uStack_54 = 0;
        goto LAB_003f7ca0;
      }
      break;
    }
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iStack_38 = iStack_38 * *puVar1;
  }
  iVar5 = 0;
  goto LAB_003f7be4;
LAB_003f7ca0:
  iStack_40 = 1;
  puVar7 = (uint *)plStack_68[1];
  while( true ) {
    uVar2 = *puVar7;
    if (uVar2 == 0xb) break;
    if (uVar2 != 0xc) {
      if (uVar2 != 10) {
        if (uVar2 < 0xd) {
          ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
        }
        else if (uVar2 < 0x3f) {
          ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
        }
        else {
          ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
        }
        iVar5 = 0;
        if (*(char *)((long)ppuVar8 + 9) == '\0') goto LAB_003f7c84;
        uStack_7c = (uint)(param_2 == uVar2 || param_2 == 0);
        goto LAB_003f7c7c;
      }
      plVar17 = *(long **)(puVar7 + 8);
      if (plVar17 != (long *)0x0) {
        uStack_7c = 0;
        goto LAB_003f7d34;
      }
      break;
    }
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iStack_40 = iStack_40 * *puVar1;
  }
  iVar5 = 0;
  goto LAB_003f7c84;
LAB_003f7d34:
  puVar7 = (uint *)plVar17[1];
  iStack_58 = 1;
  while( true ) {
    uVar2 = *puVar7;
    if (uVar2 == 0xb) break;
    if (uVar2 != 0xc) {
      if (uVar2 == 10) {
        plVar14 = *(long **)(puVar7 + 8);
        iVar5 = 0;
        if (plVar14 != (long *)0x0) goto LAB_003f7d68;
      }
      else {
        if (uVar2 < 0xd) {
          ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
        }
        else if (uVar2 < 0x3f) {
          ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
        }
        else {
          ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
        }
        iVar5 = 0;
        if (*(char *)((long)ppuVar8 + 9) != '\0') {
          iVar5 = (uint)(param_2 == uVar2 || param_2 == 0) * iStack_58;
        }
      }
      goto LAB_003f7d20;
    }
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iStack_58 = iStack_58 * *puVar1;
  }
  iVar5 = 0;
  goto LAB_003f7d20;
LAB_003f7d68:
  puVar7 = (uint *)plVar14[1];
  iVar15 = 1;
  uVar2 = *puVar7;
  while (uVar2 != 0xb) {
    if (uVar2 != 0xc) {
      if (uVar2 == 10) {
        plVar11 = *(long **)(puVar7 + 8);
        uVar12 = 0;
        if (plVar11 == (long *)0x0) goto LAB_003f7dc0;
        goto LAB_003f7de8;
      }
      if (uVar2 < 0xd) {
        ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
      }
      else if (uVar2 < 0x3f) {
        ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
      }
      else {
        ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
      }
      uVar12 = 0;
      if (*(char *)((long)ppuVar8 + 9) == '\0') goto LAB_003f7dc0;
      uVar12 = (uint)(param_2 == uVar2 || param_2 == 0);
      goto LAB_003f7dbc;
    }
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iVar15 = iVar15 * *puVar1;
    uVar2 = *puVar7;
  }
  uVar12 = 0;
  goto LAB_003f7dc0;
LAB_003f7de8:
  puVar7 = (uint *)plVar11[1];
  iVar18 = 1;
  uVar2 = *puVar7;
  while( true ) {
    if (uVar2 == 0xb) goto LAB_003f7e90;
    if (uVar2 != 0xc) break;
    puVar1 = puVar7 + 4;
    puVar7 = *(uint **)(puVar7 + 2);
    iVar18 = iVar18 * *puVar1;
    uVar2 = *puVar7;
  }
  if (uVar2 == 10) {
    plVar13 = *(long **)(puVar7 + 8);
    uVar16 = 0;
    if (plVar13 == (long *)0x0) goto LAB_003f7e40;
    do {
      iVar6 = FUN_003f78a0(plVar13[1],param_2);
      plVar13 = (long *)*plVar13;
      uVar16 = uVar16 + iVar6;
    } while (plVar13 != (long *)0x0);
  }
  else {
    if (uVar2 < 0xd) {
      ppuVar8 = &PTR_s_unknown_0134fef0 + (ulong)uVar2 * 2;
    }
    else if (uVar2 < 0x3f) {
      ppuVar8 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar2 - 0x1b) * 2;
    }
    else {
      ppuVar8 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar2 - 0x4e) * 2;
    }
    uVar16 = 0;
    if (*(char *)((long)ppuVar8 + 9) == '\0') goto LAB_003f7e40;
    uVar16 = (uint)(param_2 == uVar2 || param_2 == 0);
  }
  uVar16 = uVar16 * iVar18;
  goto LAB_003f7e40;
LAB_003f7e90:
  uVar16 = 0;
LAB_003f7e40:
  plVar11 = (long *)*plVar11;
  uVar12 = uVar12 + uVar16;
  if (plVar11 == (long *)0x0) goto LAB_003f7dbc;
  goto LAB_003f7de8;
LAB_003f7dbc:
  uVar12 = uVar12 * iVar15;
LAB_003f7dc0:
  plVar14 = (long *)*plVar14;
  iVar5 = iVar5 + uVar12;
  if (plVar14 == (long *)0x0) goto code_r0x003f7dcc;
  goto LAB_003f7d68;
code_r0x003f7dcc:
  iVar5 = iVar5 * iStack_58;
LAB_003f7d20:
  plVar17 = (long *)*plVar17;
  uStack_7c = uStack_7c + iVar5;
  if (plVar17 == (long *)0x0) goto LAB_003f7c7c;
  goto LAB_003f7d34;
LAB_003f7c7c:
  iVar5 = uStack_7c * iStack_40;
LAB_003f7c84:
  plStack_68 = (long *)*plStack_68;
  uStack_54 = uStack_54 + iVar5;
  if (plStack_68 == (long *)0x0) goto LAB_003f7bdc;
  goto LAB_003f7ca0;
LAB_003f7bdc:
  iVar5 = uStack_54 * iStack_38;
LAB_003f7be4:
  plStack_48 = (long *)*plStack_48;
  uStack_3c = uStack_3c + iVar5;
  if (plStack_48 == (long *)0x0) goto LAB_003f7b3c;
  goto LAB_003f7c00;
LAB_003f7b3c:
  iVar5 = uStack_3c * iVar4;
LAB_003f7b44:
  plStack_18 = (long *)*plStack_18;
  uStack_1c = uStack_1c + iVar5;
  if (plStack_18 == (long *)0x0) goto LAB_003f7a98;
  goto LAB_003f7b60;
LAB_003f7a98:
  iVar4 = uStack_1c * iVar3;
LAB_003f7aa0:
  plStack_28 = (long *)*plStack_28;
  uStack_20 = uStack_20 + iVar4;
  if (plStack_28 == (long *)0x0) goto LAB_003f79dc;
  goto LAB_003f7abc;
LAB_003f79dc:
  iVar3 = uStack_20 * iVar10;
LAB_003f79e4:
  plStack_30 = (long *)*plStack_30;
  uStack_34 = uStack_34 + iVar3;
  if (plStack_30 == (long *)0x0) goto LAB_003f791c;
  goto LAB_003f7a00;
}

