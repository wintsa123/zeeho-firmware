// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e8f8c4。
// rea decompile_all
// name: FUN_00e41920
// address: 0xe41920
// body: available
// range: 0xe41920-0xe41a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e41920(long param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  
  if (*(char *)(param_1 + 0x10) == '\x0e') {
    lVar5 = FUN_00fcdc28();
    lVar6 = param_1 + 0x20;
    if (*(long *)(param_1 + 0x20) == lVar5) {
      lVar6 = *(long *)(param_1 + 0x28) + 8;
    }
    return (*(byte *)(lVar6 + 0x12) & 7) != 1;
  }
  if ((*(char *)(param_1 + 0x10) == '\f') &&
     (lVar6 = FUN_00e8f8c4(), (byte)(*(char *)(lVar6 + 8) - 1U) < 6)) {
    iVar4 = FUN_00e8f974(param_1);
    if (iVar4 != 0) {
      lVar6 = FUN_00fcdc28();
      iVar8 = 0;
      do {
        iVar1 = iVar8 + 1;
        FUN_00e8fbf8(auStack_20,param_1,iVar8);
        plVar7 = &local_18;
        if (lVar6 == local_18) {
          plVar7 = (long *)(local_10 + 8);
        }
        bVar2 = *(byte *)((long)plVar7 + 0x12);
        FUN_005deeac();
        if ((bVar2 & 7) == 1) goto LAB_00e41948;
        iVar8 = iVar1;
      } while (iVar1 != iVar4);
    }
    bVar3 = true;
  }
  else {
LAB_00e41948:
    bVar3 = false;
  }
  return bVar3;
}

