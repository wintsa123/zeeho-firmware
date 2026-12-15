// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_006801cc
// address: 0x6801cc
// body: available
// range: 0x6801cc-0x6806a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006801cc(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined1 *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 auStack_148 [32];
  undefined1 *local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_118 [32];
  long local_f8;
  long local_f0;
  undefined4 local_e8;
  void *local_e0 [2];
  code *local_d0;
  undefined1 *local_c8;
  undefined **local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  code *local_90;
  undefined8 local_88;
  undefined **local_80 [2];
  code *local_70;
  undefined1 auStack_60 [16];
  code *local_50;
  undefined **local_40;
  undefined8 local_38;
  code *local_30;
  undefined1 *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  local_158 = auStack_148;
  local_128 = auStack_118;
  local_14c = 8;
  local_11c = 8;
  local_150 = 0;
  local_120 = 0;
  local_30 = (code *)0x0;
  local_40 = operator_new(1);
  local_f8 = param_2 + 0x18;
  local_28 = &LAB_00677560;
  local_30 = FUN_00677b50;
  local_e8 = 2;
  local_d0 = (code *)0x0;
  local_f0 = param_2;
  local_e0[0] = operator_new(1);
  local_c8 = local_28;
  local_d0 = local_30;
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  FUN_0068007c(&local_c0);
  FUN_00680120(local_80,&local_f8);
  if (local_b0 != local_70) {
    do {
      lVar2 = *(long *)local_b0;
      if (*(char *)(lVar2 + 0x50) != '\0') {
        if (param_2 == *(long *)(lVar2 + 0x10)) {
          if (*(long *)(lVar2 + 0x18) != param_3) {
            lVar3 = *(long *)(lVar2 + 0x20);
            lVar2 = lVar3 + (ulong)*(uint *)(lVar2 + 0x28) * 4;
            for (; lVar3 != lVar2; lVar3 = lVar3 + 4) {
              FUN_0067b0f4(&local_128,lVar3);
            }
          }
        }
        else {
          lVar3 = *(long *)(lVar2 + 0x20);
          lVar2 = lVar3 + (ulong)*(uint *)(lVar2 + 0x28) * 4;
          for (; lVar3 != lVar2; lVar3 = lVar3 + 4) {
            FUN_0067b0f4(&local_158,lVar3);
          }
        }
      }
      FUN_0067fe18(&local_c0);
      local_40 = &PTR_LAB_01363ff0;
      local_38 = local_b8;
      local_30 = local_b0;
      local_28 = (undefined1 *)CONCAT44(local_28._4_4_,local_a8);
      local_10 = (code *)0x0;
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_20,auStack_a0,2);
        local_40 = &PTR_LAB_01363ff0;
        local_8 = local_88;
        local_10 = local_90;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_20,auStack_20,3);
        }
      }
    } while (local_b0 != local_70);
  }
  local_80[0] = &PTR_LAB_01363ff0;
  if (local_50 != (code *)0x0) {
    (*local_50)(auStack_60,auStack_60,3);
  }
  local_c0 = &PTR_LAB_01363ff0;
  if (local_90 != (code *)0x0) {
    (*local_90)(auStack_a0,auStack_a0,3);
  }
  if (local_d0 != (code *)0x0) {
    (*local_d0)(local_e0,local_e0,3);
  }
  local_30 = (code *)0x0;
  local_40 = operator_new(1);
  local_f8 = param_3 + 0x18;
  local_28 = &LAB_00677560;
  local_30 = FUN_00677b50;
  local_e8 = 2;
  local_d0 = (code *)0x0;
  local_f0 = param_3;
  local_e0[0] = operator_new(1);
  local_c8 = local_28;
  local_d0 = local_30;
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  FUN_0068007c(&local_c0,&local_f8);
  FUN_00680120(local_80,&local_f8);
  if (local_b0 != local_70) {
    do {
      lVar2 = *(long *)local_b0;
      if (*(char *)(lVar2 + 0x50) != '\0') {
        if (param_3 == *(long *)(lVar2 + 0x10)) {
          lVar3 = *(long *)(lVar2 + 0x20);
          lVar2 = lVar3 + (ulong)*(uint *)(lVar2 + 0x28) * 4;
          for (; lVar3 != lVar2; lVar3 = lVar3 + 4) {
            FUN_0067b0f4(&local_128,lVar3);
          }
        }
        else if (param_2 != *(long *)(lVar2 + 0x10)) {
          lVar3 = *(long *)(lVar2 + 0x20);
          lVar2 = lVar3 + (ulong)*(uint *)(lVar2 + 0x28) * 4;
          for (; lVar3 != lVar2; lVar3 = lVar3 + 4) {
            FUN_0067b0f4(&local_158,lVar3);
          }
        }
      }
      FUN_0067fe18(&local_c0);
      local_40 = &PTR_LAB_01363ff0;
      local_38 = local_b8;
      local_30 = local_b0;
      local_28 = (undefined1 *)CONCAT44(local_28._4_4_,local_a8);
      local_10 = (code *)0x0;
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_20,auStack_a0,2);
        local_40 = &PTR_LAB_01363ff0;
        local_8 = local_88;
        local_10 = local_90;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_20,auStack_20,3);
        }
      }
    } while (local_b0 != local_70);
  }
  local_80[0] = &PTR_LAB_01363ff0;
  if (local_50 != (code *)0x0) {
    (*local_50)(auStack_60,auStack_60,3);
  }
  local_c0 = &PTR_LAB_01363ff0;
  if (local_90 != (code *)0x0) {
    (*local_90)(auStack_a0,auStack_a0,3);
  }
  if (local_d0 != (code *)0x0) {
    (*local_d0)(local_e0,local_e0,3);
  }
  uVar1 = CONCAT44(local_120,local_150);
  if (local_128 != auStack_118) {
    free(local_128);
  }
  if (local_158 != auStack_148) {
    free(local_158);
  }
  return uVar1;
}

