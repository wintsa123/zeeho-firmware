// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x6a7f9 处的操作。
// rea decompile_all
// name: FUN_002ae500
// address: 0x2ae500
// body: available
// range: 0x2ae500-0x2ae69f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ae568 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ae690 to 0x360960 FUN_00360960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae500(long param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (uVar5 == 0x8e51) {
    uVar5 = *(uint *)(param_1 + 0xc30);
    *(uint *)(param_1 + 0xc30) = uVar5 & 0xfffbffff;
    if (uVar5 == (uVar5 & 0xfffbffff)) {
      return;
    }
    if ((uVar5 >> 0x17 & 1) == 0) {
      return;
    }
    uVar4 = FUN_00360940(param_1 + 0x13b40);
    uVar3 = FUN_002f80c0(param_1,uVar4,0);
    FUN_00360960(param_1 + 0x13b40,uVar3);
    return;
  }
  if (uVar5 < 0x8e52) {
    if (uVar5 == 0x8c89) {
      uVar1 = *(uint *)(param_1 + 0xc30);
      uVar5 = uVar1 & 0xffffbfff;
      *(uint *)(param_1 + 0xc30) = uVar5;
      if (uVar1 == uVar5) {
        return;
      }
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xfffffffb;
      return;
    }
    if (uVar5 == 0x8d69) {
      *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) & 0xffffdfff;
      return;
    }
    if (uVar5 == 0x8c36) {
      uVar1 = *(uint *)(param_1 + 0xc30);
      uVar5 = uVar1 & 0xffdfffff;
      *(uint *)(param_1 + 0xc30) = uVar5;
      if (uVar1 == uVar5) {
        return;
      }
      *(undefined1 *)(param_1 + 0x6a7f9) = 0;
      goto LAB_002ae5f4;
    }
  }
  else {
    if (uVar5 == 0x8f65) {
      uVar1 = *(uint *)(param_1 + 0xc30);
      uVar5 = uVar1 & 0xfffeffff;
      *(uint *)(param_1 + 0xc30) = uVar5;
      if (uVar1 == uVar5) {
        return;
      }
LAB_002ae5f4:
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x80;
      return;
    }
    if (uVar5 == 0x9285) {
      *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) & 0xfff7ffff;
      return;
    }
    if (uVar5 == 0x8f64) {
      cVar2 = FUN_00280520(param_1,0);
      if (cVar2 == '\0') {
        return;
      }
      *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) & 0xffff7fff;
      return;
    }
  }
  cVar2 = FUN_002b88a0(param_1,param_2,0);
  if (cVar2 == '\0') {
    FUN_002b8d80(param_1,1,0x32);
    return;
  }
  return;
}

