// 功能：功能未能确认；函数体调用了 FUN_003e2ee0、FUN_00413840。
// rea decompile_all
// name: FUN_00413840
// address: 0x413840
// body: available
// range: 0x413840-0x413947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413840(ushort *param_1,char param_2)

{
  long *plVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  iVar3 = *(int *)(param_1 + 10);
  uVar2 = *param_1 & 0x1ff;
  if (uVar2 == 0x61) {
    lVar5 = *(long *)(param_1 + 0x18);
  }
  else {
    if (uVar2 != 0x23) {
      if (uVar2 == 0x26) {
        if (param_2 != '\0') {
          *(byte *)(*(long *)(param_1 + 0x1c) + 0x139) =
               *(byte *)(*(long *)(param_1 + 0x1c) + 0x139) | 0x10;
        }
      }
      else if (((ushort)(uVar2 - 0x28) < 2) || (uVar2 == 0x30)) {
        param_2 = '\0';
      }
      goto LAB_00413894;
    }
    lVar5 = FUN_003e2ee0(**(undefined8 **)(param_1 + 0xc));
  }
  if ((*(ulong *)(lVar5 + 0x68) & 0x180000000) != 0) {
    *(byte *)(lVar5 + 0x139) = *(byte *)(lVar5 + 0x139) | 0x10;
  }
  if ((*(byte *)(lVar5 + 0x139) & 0x10) != 0) {
    param_2 = '\x01';
  }
LAB_00413894:
  uVar4 = iVar3 - 1;
  if (-1 < (int)uVar4) {
    lVar5 = (long)(int)uVar4 << 3;
    do {
      plVar1 = (long *)(*(long *)(param_1 + 0xc) + lVar5);
      lVar5 = lVar5 + -8;
      if (*plVar1 != 0) {
        FUN_00413840(*plVar1,param_2);
      }
    } while (lVar5 != ((long)(int)uVar4 - (ulong)uVar4) * 8 + -8);
  }
  return;
}

