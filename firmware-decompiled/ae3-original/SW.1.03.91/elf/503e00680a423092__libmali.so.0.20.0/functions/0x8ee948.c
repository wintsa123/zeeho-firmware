// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_008ee948
// address: 0x8ee948
// body: available
// range: 0x8ee948-0x8eeb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_008ee948(undefined8 *param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  long **local_b0;
  undefined8 local_a8;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  long local_80 [16];
  
  local_a0 = local_80;
  local_c8 = *param_1;
  local_c0 = param_1[2];
  local_90 = 0x10;
  local_88 = 0;
  local_8c = 1;
  local_b8 = param_1;
  local_b0 = &local_a0;
  local_a8 = param_3;
  local_98 = local_a0;
  local_80[0] = param_2;
  FUN_008e1ab4(&local_c8);
  if (local_a0 == local_98) {
    plVar5 = local_a0 + local_8c;
    plVar2 = local_a0;
    if (local_a0 == plVar5) {
      plVar5 = local_a0;
    }
    else {
      lVar4 = *local_a0;
      while (param_2 != lVar4) {
        plVar2 = plVar2 + 1;
        if (plVar5 == plVar2) {
          plVar2 = plVar5;
          goto LAB_008eea44;
        }
        lVar4 = *plVar2;
      }
    }
LAB_008eea44:
    plVar3 = local_a0;
    if (plVar5 != plVar2) {
      lVar4 = *plVar2;
      goto joined_r0x008eea58;
    }
  }
  else {
    plVar2 = (long *)FUN_00ffdd34(&local_a0,param_2);
    plVar3 = local_98;
    if (param_2 != *plVar2) {
      bVar1 = false;
      if (local_a0 != local_98) goto LAB_008ee9e4;
      plVar2 = local_a0 + local_8c;
      plVar5 = local_a0 + local_8c;
      goto LAB_008eea44;
    }
    if (local_a0 == local_98) {
      plVar5 = local_a0 + local_8c;
      goto LAB_008eea44;
    }
    plVar5 = local_98 + local_90;
    if (plVar5 != plVar2) {
      if (param_2 + 2U < 2) {
        do {
          plVar2 = plVar2 + 1;
          if (plVar2 == plVar5) break;
          lVar4 = *plVar2;
joined_r0x008eea58:
        } while (lVar4 + 2U < 2);
        if (local_a0 == plVar3) {
          bVar1 = plVar2 != local_a0 + local_8c;
          plVar3 = local_a0;
        }
        else {
          bVar1 = plVar2 != plVar3 + local_90;
        }
      }
      else {
        bVar1 = plVar2 != local_98 + local_90;
      }
      goto LAB_008ee9e4;
    }
  }
  bVar1 = false;
LAB_008ee9e4:
  if (local_a0 != plVar3) {
    free(plVar3);
  }
  return bVar1;
}

