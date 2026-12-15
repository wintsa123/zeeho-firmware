// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e5543c
// address: 0xe5543c
// body: available
// range: 0xe5543c-0xe5556f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e5543c(long *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  int *local_50;
  uint local_48;
  undefined4 local_44;
  int local_40 [16];
  
  if (*(byte *)(param_1 + 2) < 0x11) {
    if (*(char *)(*param_1 + 8) == '\x10') {
      uVar6 = FUN_00e99134();
      return uVar6;
    }
  }
  else if (*(byte *)(param_1 + 2) == 0x56) {
    local_50 = local_40;
    local_48 = 0;
    local_44 = 0x10;
    FUN_00ed3980(param_1[-3],&local_50);
    if (local_50 == local_50 + local_48) {
LAB_00e554ec:
      if (local_50 != local_40) {
        free(local_50);
      }
      lVar8 = param_1[-9];
      if ((*(char *)(lVar8 + 0x10) == 'U') &&
         (lVar5 = *(long *)(lVar8 + -0x18), *(char *)(lVar5 + 0x10) == '\r')) {
        uVar2 = *(uint *)(lVar5 + 0x20);
        if (uVar2 < 0x41) {
          bVar3 = *(long *)(lVar5 + 0x18) == 0;
        }
        else {
          uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
          bVar3 = uVar2 == uVar4;
        }
        if (bVar3) {
          return *(undefined8 *)(lVar8 + -0x30);
        }
      }
    }
    else {
      iVar1 = *local_50;
      piVar7 = local_50;
      while (iVar1 + 1U < 2) {
        piVar7 = piVar7 + 1;
        if (piVar7 == local_50 + local_48) goto LAB_00e554ec;
        iVar1 = *piVar7;
      }
      if (local_50 != local_40) {
        free(local_50);
      }
    }
  }
  return 0;
}

