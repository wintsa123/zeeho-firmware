// 功能：功能未能确认；函数体调用了 FUN_009bee18。
// rea decompile_all
// name: FUN_009beeac
// address: 0x9beeac
// body: available
// range: 0x9beeac-0x9bf037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_009beeac(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long local_20;
  long local_18;
  long *local_10;
  long *local_8;
  
  if (((*(char *)(param_2 + 0x10) == 'L') && (lVar4 = *(long *)(param_2 + -0x30), lVar4 != 0)) &&
     (lVar3 = *(long *)(param_2 + -0x18), lVar3 != 0)) {
    local_10 = &local_20;
    local_8 = &local_18;
    uVar1 = *(ushort *)(param_2 + 0x12) & 0x7fff;
    if (uVar1 == 0x24) {
      cVar2 = FUN_009bee18(&local_10,lVar4);
      if (((cVar2 != '\0') &&
          (((local_20 == lVar3 || ((local_18 == lVar3 && (local_20 != 0)))) &&
           (*(long *)*param_1 = local_20, local_18 != 0)))) &&
         (*(long *)param_1[1] = local_18, 0x17 < *(byte *)(lVar4 + 0x10))) {
        *(long *)param_1[2] = lVar4;
        return cVar2;
      }
    }
    else if (uVar1 == 0x22) {
      if (*(char *)(lVar3 + 0x10) == '$') {
        local_20 = *(long *)(lVar3 + -0x30);
        if (local_20 == 0) {
          return '\0';
        }
        local_18 = *(long *)(lVar3 + -0x18);
        if (local_18 == 0) {
          return '\0';
        }
      }
      else {
        if (*(char *)(lVar3 + 0x10) != '\x05') {
          return '\0';
        }
        if (*(short *)(lVar3 + 0x12) != 0xc) {
          return '\0';
        }
        local_20 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
        if (local_20 == 0) {
          return '\0';
        }
        local_18 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        if (local_18 == 0) {
          return '\0';
        }
      }
      if (((local_20 == lVar4) || ((local_18 == lVar4 && (local_20 != 0)))) &&
         ((*(long *)*param_1 = local_20, local_18 != 0 &&
          (*(long *)param_1[1] = local_18, 0x17 < *(byte *)(lVar3 + 0x10))))) {
        *(long *)param_1[2] = lVar3;
        return '\x01';
      }
    }
  }
  return '\0';
}

