// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009e9664
// address: 0x9e9664
// body: available
// range: 0x9e9664-0x9e977f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e9664(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  undefined8 *local_30;
  uint local_28;
  uint local_24;
  undefined8 local_20 [4];
  
  uVar4 = 1;
  local_24 = 4;
  iVar8 = 0;
  local_20[0] = param_2;
  local_28 = 1;
  local_30 = local_20;
LAB_009e96a0:
  uVar3 = (uint)uVar4;
  do {
    if (uVar3 == 0) {
      if (local_30 != local_20) {
        free(local_30);
      }
      return;
    }
    plVar5 = local_30 + (uVar4 & 0xffffffff);
    lVar6 = plVar5[-1];
    plVar7 = *(long **)(lVar6 + 0x20);
    plVar1 = plVar7 + *(uint *)(lVar6 + 0x28);
    if (plVar7 != plVar1) {
      iVar2 = *(int *)(*plVar7 + 0xb4);
      while( true ) {
        if (iVar2 == 0) {
          if (local_24 <= (uint)uVar4) {
            FUN_00ffe354(&local_30,local_20,0,8);
            plVar5 = local_30 + local_28;
          }
          iVar8 = iVar8 + 1;
          *plVar5 = *plVar7;
          uVar4 = (ulong)local_28 + 1;
          local_28 = (uint)uVar4;
          *(int *)(*plVar7 + 0xb0) = iVar8;
          goto LAB_009e96a0;
        }
        plVar7 = plVar7 + 1;
        if (plVar7 == plVar1) break;
        iVar2 = *(int *)(*plVar7 + 0xb4);
      }
    }
    uVar4 = (uVar4 & 0xffffffff) - 1;
    iVar8 = iVar8 + 1;
    uVar3 = (uint)uVar4;
    local_28 = uVar3;
    *(int *)(lVar6 + 0xb4) = iVar8;
  } while( true );
}

