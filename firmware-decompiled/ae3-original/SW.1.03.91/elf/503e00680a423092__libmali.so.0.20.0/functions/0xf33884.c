// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f33884
// address: 0xf33884
// body: available
// range: 0xf33884-0xf339d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f33884(long *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 *local_28;
  uint local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_20 = 1;
  lVar7 = *param_1;
  local_28 = (undefined8 *)0x0;
  if (*(char *)(lVar7 + 0x2c5) == '\0') {
    plVar8 = *(long **)(lVar7 + 0xc0);
    if ((*(uint *)(plVar8 + 0xe) != 0) &&
       (*(long *)(plVar8[0xd] + (ulong)*(uint *)(plVar8 + 0xe) * 0x20 + -0x20) != 0))
    goto LAB_00f338b0;
    (**(code **)(*plVar8 + 0xa8))(plVar8,0);
    FUN_00f50040(lVar7);
    uVar4 = FUN_00f4ff4c();
    local_18[0] = "expected section directive before assembly directive";
    local_7 = 1;
    local_8 = 3;
    cVar2 = FUN_00f5035c(lVar7,uVar4,local_18,0,0);
    if (cVar2 == '\0') {
      lVar7 = *param_1;
      goto LAB_00f338b0;
    }
  }
  else {
LAB_00f338b0:
    cVar2 = FUN_00f3327c(lVar7,param_1[1],&local_28);
    uVar1 = local_20;
    if (cVar2 == '\0') {
      plVar8 = *(long **)(*param_1 + 0xc0);
      pcVar9 = *(code **)(*plVar8 + 0x1a8);
      if (local_20 < 0x41) {
        puVar5 = local_28;
      }
      else {
        iVar3 = FUN_00fd9f6c(&local_28);
        puVar5 = (undefined8 *)0xffffffffffffffff;
        if (uVar1 - iVar3 < 0x41) {
          puVar5 = (undefined8 *)*local_28;
        }
      }
      (*pcVar9)(plVar8,puVar5,uVar1 >> 3);
      uVar6 = 0;
      goto LAB_00f338cc;
    }
  }
  uVar6 = 1;
LAB_00f338cc:
  if ((0x40 < local_20) && (local_28 != (undefined8 *)0x0)) {
    operator_delete__(local_28);
  }
  return uVar6;
}

