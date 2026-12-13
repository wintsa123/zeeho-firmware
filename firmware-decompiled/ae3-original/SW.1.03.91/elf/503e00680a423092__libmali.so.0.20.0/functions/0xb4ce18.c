// 功能：功能未能确认；可见对 free、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00b4ce18
// address: 0xb4ce18
// body: available
// range: 0xb4ce18-0xb4da13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b4ce18(long param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  char **ppcVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 uVar14;
  long lVar15;
  long local_1b0;
  long *local_1a8;
  char *local_1a0;
  char *local_198 [2];
  undefined1 local_188;
  undefined1 local_187;
  char **local_180;
  undefined4 local_178;
  undefined4 local_174;
  char *local_170;
  long local_168;
  long local_160;
  long *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 *local_120;
  uint local_118;
  uint local_114;
  undefined8 local_110 [16];
  long *local_90;
  uint local_88;
  uint local_84;
  long local_80 [16];
  
  uVar14 = *(undefined8 *)(param_2 + 0x28);
  local_150 = FUN_00ec4f80(param_2);
  lVar15 = *(long *)(param_2 + 0x50);
  local_168 = 0;
  local_158 = (long *)0x0;
  local_148 = 0;
  local_140 = 0;
  local_138 = 0;
  local_130 = 0;
  local_160 = 0;
  local_118 = 0;
  local_114 = 0x10;
  local_88 = 0;
  local_84 = 0x10;
  local_120 = local_110;
  local_90 = local_80;
  if (lVar15 == param_2 + 0x48) {
LAB_00b4d2c4:
    if (local_88 == 0) {
      bVar5 = false;
      goto LAB_00b4d2d4;
    }
  }
  else {
    do {
      if (lVar15 == 0) {
        ppcVar11 = (char **)0x0;
      }
      else {
        ppcVar11 = (char **)(lVar15 + -0x18);
      }
      lVar7 = FUN_00e7d184(ppcVar11);
      uVar3 = *(byte *)(lVar7 + 0x10) - 0x18;
      if (uVar3 < 0x34) {
        if ((0x31 < uVar3) || (uVar3 == 10)) goto LAB_00b4d334;
      }
      else if (uVar3 == 0x41) {
LAB_00b4d334:
        lVar7 = FUN_00e7d184(ppcVar11);
        if (*(char *)(lVar7 + 0x10) == 'K') {
          local_180 = ppcVar11;
          if (local_114 <= local_118) {
            FUN_00ffe354(&local_120,local_110,0,8);
          }
          local_120[local_118] = local_180;
          local_118 = local_118 + 1;
        }
        else if (*(char *)(lVar7 + 0x10) == 'J') {
          local_180 = ppcVar11;
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,local_80,0,8);
          }
          local_90[local_88] = (long)local_180;
          local_88 = local_88 + 1;
        }
      }
      lVar15 = *(long *)(lVar15 + 8);
    } while (param_2 + 0x48 != lVar15);
    if (local_118 == 0) goto LAB_00b4d2c4;
  }
  plVar8 = (long *)FUN_00efd918(uVar14,"__wasm_lpad_context",0x13,*(undefined8 *)(param_1 + 0x28));
  *(long **)(param_1 + 0x30) = plVar8;
  local_198[0] = "lpad_index_gep";
  lVar15 = *(long *)(param_1 + 0x28);
  local_188 = 3;
  local_187 = 1;
  uVar9 = FUN_00f04f3c(local_150);
  local_1a8 = (long *)FUN_00e9566c(uVar9,0,0);
  uVar9 = FUN_00f04f3c(local_150);
  local_1a0 = (char *)FUN_00e9566c(uVar9,0,0);
  if (*(byte *)(plVar8 + 2) < 0x11) {
    local_180._0_5_ = (uint5)(uint)local_180;
    lVar7 = FUN_00e9b3a8(lVar15,plVar8,&local_1a8,2,0,&local_180,0);
  }
  else {
    local_170 = (char *)CONCAT62(local_170._2_6_,0x101);
    if (lVar15 == 0) {
      lVar15 = *plVar8;
      if (*(char *)(lVar15 + 8) == '\x10') {
        lVar15 = *(long *)(**(long **)(lVar15 + 0x10) + 0x18);
      }
      else {
        lVar15 = *(long *)(lVar15 + 0x18);
      }
    }
    lVar7 = FUN_00f0bbf8(0x48,3);
    uVar9 = FUN_00ed321c(lVar15,&local_1a8,2);
    lVar10 = *plVar8;
    if (*(char *)(lVar10 + 8) == '\x10') {
      lVar10 = **(long **)(lVar10 + 0x10);
    }
    uVar9 = FUN_00f09308(uVar9,*(uint *)(lVar10 + 8) >> 8);
    if (*(char *)(*plVar8 + 8) == '\x10') {
      uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(*plVar8 + 0x20));
    }
    else {
      lVar10 = *local_1a8;
      if (*(char *)(lVar10 + 8) != '\x10') {
        ppcVar11 = &local_1a0;
        do {
          if (ppcVar11 == local_198) goto LAB_00b4d45c;
          lVar10 = *(long *)*ppcVar11;
          ppcVar11 = ppcVar11 + 1;
        } while (*(char *)(lVar10 + 8) != '\x10');
      }
      uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(lVar10 + 0x20));
    }
LAB_00b4d45c:
    FUN_00ecda34(lVar7,uVar9,0x21,lVar7 + -0x48,3,0);
    *(long *)(lVar7 + 0x38) = lVar15;
    uVar9 = FUN_00ed321c(lVar15,&local_1a8,2);
    *(undefined8 *)(lVar7 + 0x40) = uVar9;
    FUN_00ed2fec(lVar7,plVar8,&local_1a8,2,&local_180);
    plVar8 = local_158;
    if (local_160 != 0) {
      FUN_00e7cee0(local_160 + 0x28,lVar7);
      lVar15 = *plVar8;
      *(long *)(lVar7 + 0x18) = lVar15;
      *(long **)(lVar7 + 0x20) = plVar8;
      *(long *)(lVar15 + 8) = lVar7 + 0x18;
      *plVar8 = lVar7 + 0x18;
    }
    FUN_00f115ec(lVar7,local_198,1);
    if (local_168 != 0) {
      local_1b0 = local_168;
      plVar8 = (long *)(lVar7 + 0x30);
      FUN_00ef4498(&local_1b0,local_168,2);
      if (plVar8 == &local_1b0) {
        if (local_1b0 != 0) {
          FUN_00ef1b74(plVar8);
        }
      }
      else {
        if (*(long *)(lVar7 + 0x30) != 0) {
          FUN_00ef1b74(plVar8);
        }
        *(long *)(lVar7 + 0x30) = local_1b0;
        if (local_1b0 != 0) {
          FUN_00ef4ba0(&local_1b0,local_1b0,plVar8);
        }
      }
    }
  }
  *(long *)(param_1 + 0x38) = lVar7;
  local_198[0] = "lsda_gep";
  plVar8 = *(long **)(param_1 + 0x30);
  local_188 = 3;
  lVar15 = *(long *)(param_1 + 0x28);
  local_187 = 1;
  uVar9 = FUN_00f04f3c(local_150);
  local_1a8 = (long *)FUN_00e9566c(uVar9,0,0);
  uVar9 = FUN_00f04f3c(local_150);
  local_1a0 = (char *)FUN_00e9566c(uVar9,1,0);
  if (*(byte *)(plVar8 + 2) < 0x11) {
    local_180._0_5_ = (uint5)(uint)local_180;
    lVar7 = FUN_00e9b3a8(lVar15,plVar8,&local_1a8,2,0,&local_180,0);
  }
  else {
    local_170 = (char *)CONCAT62(local_170._2_6_,0x101);
    if (lVar15 == 0) {
      lVar15 = *plVar8;
      if (*(char *)(lVar15 + 8) == '\x10') {
        lVar15 = *(long *)(**(long **)(lVar15 + 0x10) + 0x18);
      }
      else {
        lVar15 = *(long *)(lVar15 + 0x18);
      }
    }
    lVar7 = FUN_00f0bbf8(0x48,3);
    uVar9 = FUN_00ed321c(lVar15,&local_1a8,2);
    lVar10 = *plVar8;
    if (*(char *)(lVar10 + 8) == '\x10') {
      lVar10 = **(long **)(lVar10 + 0x10);
    }
    uVar9 = FUN_00f09308(uVar9,*(uint *)(lVar10 + 8) >> 8);
    if (*(char *)(*plVar8 + 8) == '\x10') {
      uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(*plVar8 + 0x20));
    }
    else {
      lVar10 = *local_1a8;
      if (*(char *)(lVar10 + 8) != '\x10') {
        ppcVar11 = &local_1a0;
        do {
          if (ppcVar11 == local_198) goto LAB_00b4d79c;
          lVar10 = *(long *)*ppcVar11;
          ppcVar11 = ppcVar11 + 1;
        } while (*(char *)(lVar10 + 8) != '\x10');
      }
      uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(lVar10 + 0x20));
    }
LAB_00b4d79c:
    FUN_00ecda34(lVar7,uVar9,0x21,lVar7 + -0x48,3,0);
    *(long *)(lVar7 + 0x38) = lVar15;
    uVar9 = FUN_00ed321c(lVar15,&local_1a8,2);
    *(undefined8 *)(lVar7 + 0x40) = uVar9;
    FUN_00ed2fec(lVar7,plVar8,&local_1a8,2,&local_180);
    plVar8 = local_158;
    if (local_160 != 0) {
      FUN_00e7cee0(local_160 + 0x28,lVar7);
      lVar15 = *plVar8;
      *(long *)(lVar7 + 0x18) = lVar15;
      *(long **)(lVar7 + 0x20) = plVar8;
      *(long *)(lVar15 + 8) = lVar7 + 0x18;
      *plVar8 = lVar7 + 0x18;
    }
    FUN_00f115ec(lVar7,local_198,1);
    if (local_168 != 0) {
      local_1b0 = local_168;
      plVar8 = (long *)(lVar7 + 0x30);
      FUN_00ef4498(&local_1b0,local_168,2);
      if (plVar8 == &local_1b0) {
        if (local_1b0 != 0) {
          FUN_00ef1b74(plVar8);
        }
      }
      else {
        if (*(long *)(lVar7 + 0x30) != 0) {
          FUN_00ef1b74(plVar8);
        }
        *(long *)(lVar7 + 0x30) = local_1b0;
        if (local_1b0 != 0) {
          FUN_00ef4ba0(&local_1b0,local_1b0,plVar8);
        }
      }
    }
  }
  *(long *)(param_1 + 0x40) = lVar7;
  local_198[0] = "selector_gep";
  plVar8 = *(long **)(param_1 + 0x30);
  local_188 = 3;
  lVar15 = *(long *)(param_1 + 0x28);
  local_187 = 1;
  uVar9 = FUN_00f04f3c(local_150);
  local_1a8 = (long *)FUN_00e9566c(uVar9,0,0);
  uVar9 = FUN_00f04f3c(local_150);
  local_1a0 = (char *)FUN_00e9566c(uVar9,2,0);
  if (*(byte *)(plVar8 + 2) < 0x11) {
    local_180._0_5_ = (uint5)(uint)local_180;
    lVar7 = FUN_00e9b3a8(lVar15,plVar8,&local_1a8,2,0,&local_180,0);
  }
  else {
    local_170 = (char *)CONCAT62(local_170._2_6_,0x101);
    if (lVar15 == 0) {
      lVar15 = *plVar8;
      if (*(char *)(lVar15 + 8) == '\x10') {
        lVar15 = *(long *)(**(long **)(lVar15 + 0x10) + 0x18);
      }
      else {
        lVar15 = *(long *)(lVar15 + 0x18);
      }
    }
    lVar7 = FUN_00f0bbf8(0x48,3);
    uVar9 = FUN_00ed321c(lVar15,&local_1a8,2);
    lVar10 = *plVar8;
    if (*(char *)(lVar10 + 8) == '\x10') {
      lVar10 = **(long **)(lVar10 + 0x10);
    }
    uVar9 = FUN_00f09308(uVar9,*(uint *)(lVar10 + 8) >> 8);
    if (*(char *)(*plVar8 + 8) == '\x10') {
      uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(*plVar8 + 0x20));
    }
    else {
      lVar10 = *local_1a8;
      if (*(char *)(lVar10 + 8) != '\x10') {
        ppcVar11 = &local_1a0;
        do {
          if (ppcVar11 == local_198) goto LAB_00b4d614;
          lVar10 = *(long *)*ppcVar11;
          ppcVar11 = ppcVar11 + 1;
        } while (*(char *)(lVar10 + 8) != '\x10');
      }
      uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(lVar10 + 0x20));
    }
LAB_00b4d614:
    FUN_00ecda34(lVar7,uVar9,0x21,lVar7 + -0x48,3,0);
    *(long *)(lVar7 + 0x38) = lVar15;
    uVar9 = FUN_00ed321c(lVar15,&local_1a8,2);
    *(undefined8 *)(lVar7 + 0x40) = uVar9;
    FUN_00ed2fec(lVar7,plVar8,&local_1a8,2,&local_180);
    plVar8 = local_158;
    if (local_160 != 0) {
      FUN_00e7cee0(local_160 + 0x28,lVar7);
      lVar15 = *plVar8;
      *(long *)(lVar7 + 0x18) = lVar15;
      *(long **)(lVar7 + 0x20) = plVar8;
      *(long *)(lVar15 + 8) = lVar7 + 0x18;
      *plVar8 = lVar7 + 0x18;
    }
    FUN_00f115ec(lVar7,local_198,1);
    if (local_168 != 0) {
      local_1b0 = local_168;
      plVar8 = (long *)(lVar7 + 0x30);
      FUN_00ef4498(&local_1b0,local_168,2);
      if (plVar8 == &local_1b0) {
        if (local_1b0 != 0) {
          FUN_00ef1b74(plVar8);
        }
      }
      else {
        if (*(long *)(lVar7 + 0x30) != 0) {
          FUN_00ef1b74(plVar8);
        }
        *(long *)(lVar7 + 0x30) = local_1b0;
        if (local_1b0 != 0) {
          FUN_00ef4ba0(&local_1b0,local_1b0,plVar8);
        }
      }
    }
  }
  *(long *)(param_1 + 0x48) = lVar7;
  uVar9 = FUN_00ec6cdc(uVar14,0x16f6,0,0);
  *(undefined8 *)(param_1 + 0x58) = uVar9;
  uVar9 = FUN_00ec6cdc(uVar14,0x16f9,0,0);
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  uVar9 = FUN_00ec6cdc(uVar14,0x16fa,0,0);
  *(undefined8 *)(param_1 + 0x68) = uVar9;
  uVar9 = FUN_00ec6cdc(uVar14,0x16f8,0,0);
  *(undefined8 *)(param_1 + 0x70) = uVar9;
  uVar9 = FUN_00ec6cdc(uVar14,0x16f7,0,0);
  *(undefined8 *)(param_1 + 0x78) = uVar9;
  uVar9 = FUN_00f04f3c(local_150);
  local_198[0] = (char *)FUN_00f09ad4(local_150,0);
  local_174 = 1;
  local_178 = 1;
  local_180 = &local_170;
  local_170 = local_198[0];
  uVar9 = FUN_00f07558(uVar9,&local_170,1,0);
  local_198[0]._0_5_ = (uint5)(uint)local_198[0];
  uVar9 = FUN_00efd52c(uVar14,"_Unwind_CallPersonality",0x17,uVar9,0,local_198);
  if (local_180 != &local_170) {
    free(local_180);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar9;
  FUN_00ec55f0(uVar9,0xffffffff,0x1e);
  lVar15 = FUN_00efd80c(uVar14,"__clang_call_terminate",0x16);
  *(long *)(param_1 + 0x88) = lVar15;
  puVar1 = local_120 + local_118;
  if (local_120 != puVar1) {
    puVar12 = local_120;
    iVar13 = 0;
    do {
      while( true ) {
        uVar14 = *puVar12;
        lVar15 = FUN_00e7d184(uVar14);
        if (((*(uint *)(lVar15 + 0x14) & 0xfffffff) != 2) ||
           (cVar6 = FUN_00e8e9b0(*(undefined8 *)(lVar15 + -0x30)), cVar6 == '\0')) break;
        puVar12 = puVar12 + 1;
        FUN_00b4bd24(param_1,uVar14,0xffffffff);
        if (puVar1 == puVar12) goto LAB_00b4d260;
      }
      puVar12 = puVar12 + 1;
      FUN_00b4bd24(param_1,uVar14,iVar13);
      iVar13 = iVar13 + 1;
    } while (puVar1 != puVar12);
LAB_00b4d260:
    lVar15 = *(long *)(param_1 + 0x88);
  }
  if (lVar15 == 0) {
    bVar5 = local_118 != 0;
  }
  else {
    plVar2 = local_90 + local_88;
    plVar8 = local_90;
    if (local_90 == plVar2) {
      bVar5 = true;
    }
    else {
      do {
        lVar7 = *plVar8;
        for (lVar15 = *(long *)(lVar7 + 0x30); lVar7 + 0x28 != lVar15;
            lVar15 = *(long *)(lVar15 + 8)) {
          if (lVar15 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xb4d550);
            (*pcVar4)();
          }
          if ((*(char *)(lVar15 + -8) == 'O') &&
             (*(long *)(param_1 + 0x88) == *(long *)(lVar15 + -0x30))) {
            FUN_00b4bd24(param_1,lVar7,0xffffffff);
          }
        }
        plVar8 = plVar8 + 1;
      } while (plVar2 != plVar8);
      bVar5 = true;
    }
  }
LAB_00b4d2d4:
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_120 != local_110) {
    free(local_120);
  }
  if (local_168 != 0) {
    FUN_00ef1b74(&local_168);
  }
  return bVar5;
}

