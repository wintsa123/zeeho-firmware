// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00682ab4
// address: 0x682ab4
// body: available
// range: 0x682ab4-0x683213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x683210 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00682ab4(long *param_1,undefined **param_2,undefined **param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  undefined8 *extraout_x1;
  undefined **ppuVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 *puVar16;
  undefined8 *puVar15;
  undefined1 auStack_158 [8];
  undefined4 local_150 [2];
  undefined8 local_148;
  undefined4 *local_140;
  undefined4 *local_138;
  undefined8 local_130;
  undefined1 auStack_128 [8];
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined8 local_100;
  undefined **local_f8;
  undefined **local_f0;
  code *local_e8;
  code *local_e0 [2];
  code *local_d0;
  code *local_c8;
  undefined **local_c0;
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  void *local_a8;
  undefined1 auStack_a0 [8];
  code *local_98;
  code *local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined **local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  void *local_68;
  undefined1 auStack_60 [8];
  code *local_58;
  code *local_50;
  undefined **local_40;
  undefined **local_38;
  code *local_30;
  code *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  local_110 = local_120;
  local_140 = local_150;
  local_150[0] = 0;
  local_148 = 0;
  local_130 = 0;
  local_120[0] = 0;
  local_118 = 0;
  local_100 = 0;
  local_30 = (code *)0x0;
  local_138 = local_140;
  local_108 = local_110;
  local_40 = operator_new(1);
  local_f8 = param_2 + 3;
  local_28 = (code *)&LAB_00677548;
  local_30 = FUN_00677a0c;
  local_e8 = (code *)CONCAT44(local_e8._4_4_,2);
  local_d0 = (code *)0x0;
  local_f0 = param_2;
  local_e0[0] = operator_new(1);
  local_c8 = local_28;
  local_d0 = local_30;
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  FUN_0067ede0(&local_c0,&local_f8);
  FUN_0067ed34(&local_80,&local_f8);
  plVar5 = (long *)CONCAT44(uStack_ac,local_b0);
  if (plVar5 != (long *)CONCAT44(uStack_6c,local_70)) {
    do {
      lVar14 = *plVar5;
      if (*(char *)(lVar14 + 0x50) != '\0') {
        local_40 = *(undefined ***)(lVar14 + 0x10);
        if (param_2 == local_40) {
          local_40 = *(undefined ***)(lVar14 + 0x18);
          plVar5 = (long *)FUN_006829a0(auStack_128,&local_40);
          *plVar5 = lVar14;
        }
        else {
          plVar5 = (long *)FUN_006829a0(auStack_158,&local_40);
          *plVar5 = lVar14;
        }
      }
      FUN_0067ead0(&local_c0);
      local_40 = &PTR_LAB_01363f90;
      local_30 = (code *)CONCAT44(uStack_ac,local_b0);
      local_38 = local_b8;
      local_28 = (code *)CONCAT44(local_28._4_4_,local_a8._0_4_);
      local_10 = (code *)0x0;
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_20,auStack_a0,2);
        local_40 = &PTR_LAB_01363f90;
        local_8 = local_88;
        local_10 = local_90;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_20,auStack_20,3);
        }
      }
      plVar5 = (long *)CONCAT44(uStack_ac,local_b0);
    } while (plVar5 != (long *)CONCAT44(uStack_6c,local_70));
  }
  local_80 = &PTR_LAB_01363f90;
  if (local_50 != (code *)0x0) {
    (*local_50)(auStack_60,auStack_60,3);
  }
  local_c0 = &PTR_LAB_01363f90;
  if (local_90 != (code *)0x0) {
    (*local_90)(auStack_a0,auStack_a0,3);
  }
  if (local_d0 != (code *)0x0) {
    (*local_d0)(local_e0,local_e0,3);
  }
LAB_00682d1c:
  local_30 = (code *)0x0;
  local_40 = operator_new(1);
  local_28 = (code *)&LAB_00677548;
  local_30 = FUN_00677a0c;
  local_b0 = 2;
  local_98 = (code *)0x0;
  local_c0 = param_3 + 3;
  local_b8 = param_3;
  local_a8 = operator_new(1);
  local_90 = local_28;
  local_98 = local_30;
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  FUN_0067ede0(&local_40,&local_c0);
  uVar3 = local_b0;
  ppuVar8 = local_b8;
  uVar1 = *(uint *)(local_c0 + 1);
  puVar12 = *local_c0;
  local_e8 = (code *)0x0;
  if (local_98 != (code *)0x0) {
    (*local_98)(&local_f8,&local_a8,2);
    local_e0[0] = local_90;
    local_e8 = local_98;
  }
  FUN_0067ec20(&local_80,ppuVar8,puVar12 + (ulong)uVar1 * 8,uVar3,&local_f8);
  if (local_e8 != (code *)0x0) {
    (*local_e8)(&local_f8,&local_f8,3);
  }
  pcVar4 = local_30;
  local_80 = &PTR_LAB_01363f90;
  pcVar2 = (code *)CONCAT44(uStack_6c,local_70);
  if (local_50 != (code *)0x0) {
    (*local_50)(auStack_60,auStack_60,3);
  }
  local_40 = &PTR_LAB_01363f90;
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  if (local_98 != (code *)0x0) {
    (*local_98)(&local_a8,&local_a8,3);
  }
  if (pcVar4 == pcVar2) {
    local_38 = (undefined **)param_3[0xe];
    local_80 = param_3 + 0xe;
    local_40 = local_80;
    FUN_0067c7c0(&local_40);
    FUN_0067ba68(&local_80);
    while (local_38 != (undefined **)extraout_x1) {
      (**(code **)(*param_2 + 0x30))(param_2,*local_38);
      local_38 = local_38 + 1;
      FUN_0067c7c0(&local_40);
    }
    (**(code **)(*param_1 + 0x28))(param_1,param_3);
    FUN_0067c810(auStack_128,local_118);
    FUN_0067c810(auStack_158,local_148);
    return;
  }
  local_30 = (code *)0x0;
  local_40 = operator_new(1);
  local_28 = (code *)&LAB_00677548;
  local_30 = FUN_00677a0c;
  local_70 = 2;
  local_58 = (code *)0x0;
  local_80 = param_3 + 3;
  local_78 = param_3;
  local_68 = operator_new(1);
  local_50 = local_28;
  local_58 = local_30;
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  FUN_0067ede0(&local_40,&local_80);
  lVar14 = *(long *)local_30;
  local_40 = &PTR_LAB_01363f90;
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(&local_68,&local_68,3);
  }
  ppuVar8 = *(undefined ***)(lVar14 + 0x10);
  ppuVar11 = *(undefined ***)(lVar14 + 0x18);
  if (ppuVar8 == param_3) {
    ppuVar6 = ppuVar11;
  }
  else {
    if (ppuVar11 != param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("No other for such node",1);
    }
    ppuVar6 = ppuVar8;
  }
  if (param_2 != ppuVar6) {
    if (param_3 == ppuVar8) {
      local_40 = ppuVar11;
      puVar7 = (undefined4 *)FUN_0067c970(auStack_128,&local_40);
      if ((*(char *)(lVar14 + 0x50) == '\0') || (local_120 == puVar7)) {
        uVar13 = *(undefined8 *)(lVar14 + 0x18);
        puVar9 = operator_new(0xa8);
        FUN_007089f8(puVar9,param_1,param_2,uVar13);
        *(undefined4 *)(puVar9 + 5) = 0;
        *puVar9 = &PTR_FUN_013a0370;
        *(undefined4 *)((long)puVar9 + 0x2c) = 8;
        puVar9[4] = puVar9 + 6;
        *(undefined1 *)(puVar9 + 10) = *(undefined1 *)(lVar14 + 0x50);
        puVar9[0xb] = puVar9 + 0xd;
        *(undefined4 *)(puVar9 + 0xc) = 0;
        *(undefined4 *)((long)puVar9 + 100) = 8;
        FUN_0067b788(puVar9,lVar14);
        (**(code **)(*param_1 + 0x30))(param_1,lVar14);
      }
      else {
        FUN_0067b788(*(undefined8 *)(puVar7 + 10),lVar14);
        (**(code **)(*param_1 + 0x30))(param_1,lVar14);
      }
      goto LAB_00682d1c;
    }
    local_40 = ppuVar8;
    puVar7 = (undefined4 *)FUN_0067c970(auStack_158,&local_40);
    if ((*(char *)(lVar14 + 0x50) != '\0') && (local_150 != puVar7)) {
      uVar1 = *(uint *)(lVar14 + 0x60);
      puVar9 = *(undefined8 **)(lVar14 + 0x58);
      uVar13 = *(undefined8 *)(puVar7 + 10);
      if (puVar9 != puVar9 + uVar1) {
        puVar10 = puVar9;
        do {
          puVar15 = puVar10 + 1;
          FUN_0067b5a8(uVar13,*puVar10);
          puVar10 = puVar15;
        } while (puVar9 + uVar1 != puVar15);
      }
      goto LAB_00682fbc;
    }
    uVar13 = *(undefined8 *)(lVar14 + 0x10);
    puVar9 = operator_new(0xa8);
    FUN_007089f8(puVar9,param_1,uVar13,param_2);
    *(undefined4 *)(puVar9 + 5) = 0;
    *puVar9 = &PTR_FUN_013a0370;
    *(undefined4 *)((long)puVar9 + 0x2c) = 8;
    puVar9[4] = puVar9 + 6;
    *(undefined1 *)(puVar9 + 10) = *(undefined1 *)(lVar14 + 0x50);
    puVar9[0xb] = puVar9 + 0xd;
    *(undefined4 *)(puVar9 + 0xc) = 0;
    *(undefined4 *)((long)puVar9 + 100) = 8;
    uVar1 = *(uint *)(lVar14 + 0x60);
    puVar10 = *(undefined8 **)(lVar14 + 0x58);
    if (puVar10 != puVar10 + uVar1) {
      puVar15 = puVar10;
      do {
        puVar16 = puVar15 + 1;
        FUN_0067b5a8(puVar9,*puVar15);
        puVar15 = puVar16;
      } while (puVar10 + uVar1 != puVar16);
      (**(code **)(*param_1 + 0x30))(param_1,lVar14);
      goto LAB_00682d1c;
    }
  }
LAB_00682fbc:
  (**(code **)(*param_1 + 0x30))(param_1,lVar14);
  goto LAB_00682d1c;
}

