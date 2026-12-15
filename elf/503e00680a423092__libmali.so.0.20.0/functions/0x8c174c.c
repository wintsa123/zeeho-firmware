// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008c174c
// address: 0x8c174c
// body: available
// range: 0x8c174c-0x8c189b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_008c174c(long param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    return false;
  }
  if (((*(byte *)(param_2 + 0x10) - 0x3d < 0xd) &&
      (cVar2 = FUN_00ed4344(param_2,*(undefined8 *)(param_1 + 0x58)), cVar2 != '\0')) &&
     (cVar2 = FUN_008c174c(param_1,*(undefined8 *)(param_2 + -0x18)), cVar2 == '\0')) {
    return false;
  }
  uVar3 = FUN_008c16a4(param_1,param_2);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 < 0) {
      lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x18) + (uVar3 & 0x7fffffff) * 0x10 +
                       8);
    }
    else {
      lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x30) + 0xf8) + (uVar3 & 0xffffffff) * 8);
    }
    if (lVar4 != 0) {
      if ((*(byte *)(lVar4 + 3) & 1) == 0) {
        return false;
      }
      lVar4 = *(long *)(lVar4 + 0x18);
      if (lVar4 != 0) {
        bVar1 = *(byte *)(lVar4 + 3);
        while( true ) {
          if ((bVar1 & 1) == 0) {
            return false;
          }
          lVar4 = *(long *)(lVar4 + 0x18);
          if (lVar4 == 0) break;
          bVar1 = *(byte *)(lVar4 + 3);
        }
      }
    }
  }
  if (((((*(char *)(param_2 + 0x10) == '9') && (cVar2 = FUN_00ed341c(param_2), cVar2 != '\0')) &&
       (cVar2 = FUN_008c174c(param_1,*(undefined8 *)
                                      (param_2 +
                                      ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)),
       cVar2 == '\0')) ||
      ((*(long *)(param_2 + 8) == 0 || (*(long *)(*(long *)(param_2 + 8) + 8) != 0)))) ||
     ((byte)(*(char *)(param_2 + 0x10) + 0xbaU) < 3)) {
    return false;
  }
  lVar4 = FUN_00f0b6b8();
  return *(long *)(lVar4 + 0x28) == *(long *)(param_2 + 0x28);
}

