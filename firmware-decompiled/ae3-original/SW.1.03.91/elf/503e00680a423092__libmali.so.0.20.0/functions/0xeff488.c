// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00eff488
// address: 0xeff488
// body: available
// range: 0xeff488-0xeff58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00eff488(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  local_d0 = auStack_c0;
  local_c8 = 0;
  local_c4 = 8;
  FUN_00efde40(param_1,&local_d0);
  puVar2 = local_d0 + (ulong)local_c8 * 0x18;
  puVar1 = local_d0;
  do {
    if (puVar1 == puVar2) {
      lVar4 = 0;
      if (local_d0 != auStack_c0) {
LAB_00eff520:
        free(local_d0);
LAB_00eff524:
        if (lVar4 != 0) {
          lVar4 = *(long *)(lVar4 + 0x80);
          if (*(uint *)(lVar4 + 0x20) < 0x41) {
            lVar4 = *(long *)(lVar4 + 0x18);
          }
          else {
            lVar4 = **(long **)(lVar4 + 0x18);
          }
          return lVar4 != 0;
        }
      }
      return false;
    }
    auVar5 = FUN_00ef0c6c(*(undefined8 *)(puVar1 + 8));
    if ((auVar5._8_8_ == 0xb) && (iVar3 = memcmp("RtLibUseGOT",auVar5._0_8_,0xb), iVar3 == 0)) {
      lVar4 = *(long *)(puVar1 + 0x10);
      if (local_d0 != auStack_c0) goto LAB_00eff520;
      goto LAB_00eff524;
    }
    puVar1 = puVar1 + 0x18;
  } while( true );
}

