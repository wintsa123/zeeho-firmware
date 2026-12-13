// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00987ff4
// address: 0x987ff4
// body: available
// range: 0x987ff4-0x988153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00987ff4(long param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  long *plVar10;
  long local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x98) + 0x688);
  lVar1 = lVar4 + 0x18;
  lVar4 = *(long *)(lVar4 + 0x20);
  if (lVar4 != lVar1) {
    do {
      if (lVar4 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = lVar4 + -0x38;
      }
      cVar2 = FUN_00ec7398(lVar7,0);
      if (cVar2 != '\0') {
        local_20 = lVar7;
        if (local_10 == local_8) {
          FUN_00987f18(&local_18,&local_20);
        }
        else {
          if (local_10 != (long *)0x0) {
            *local_10 = lVar7;
          }
          local_10 = local_10 + 1;
        }
      }
      lVar4 = *(long *)(lVar4 + 8);
    } while (lVar1 != lVar4);
    if (local_18 == local_10) {
      if (local_18 != (long *)0x0) {
        operator_delete(local_18);
        return;
      }
    }
    else {
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      (**(code **)(*plVar8 + 0xa0))
                (plVar8,*(undefined8 *)
                         (*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x80) + 0x20) + 0x290),0);
      plVar10 = local_10;
      plVar5 = local_18;
      if (local_10 != local_18) {
        do {
          plVar6 = plVar5 + 1;
          pcVar9 = *(code **)(*plVar8 + 0x138);
          uVar3 = FUN_009508b4(*(undefined8 *)(param_1 + 8),*plVar5);
          (*pcVar9)(plVar8,uVar3);
          plVar5 = plVar6;
        } while (plVar10 != plVar6);
        plVar10 = local_18;
      }
      if (plVar10 != (long *)0x0) {
        operator_delete(plVar10);
      }
    }
  }
  return;
}

