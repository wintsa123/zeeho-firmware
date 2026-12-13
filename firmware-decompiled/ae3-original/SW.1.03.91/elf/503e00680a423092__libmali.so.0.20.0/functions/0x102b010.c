// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0102b010
// address: 0x102b010
// body: available
// range: 0x102b010-0x102b113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102b010(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *__n;
  undefined **ppuVar3;
  undefined1 auVar4 [16];
  
  FUN_0102acfc();
  FUN_0102acfc();
  auVar4 = FUN_0102a64c();
  __n = auVar4._8_8_;
  if (__n != (undefined *)0x0) {
    ppuVar3 = &PTR_s_invalid_010948c0_0x40_01396990;
    do {
      uVar1 = *(undefined4 *)(ppuVar3 + 7);
      if ((__n <= ppuVar3[1]) &&
         (iVar2 = memcmp(*ppuVar3 + ((long)ppuVar3[1] - (long)__n),auVar4._0_8_,(size_t)__n),
         iVar2 == 0)) {
        switch(uVar1) {
        case 0:
          goto LAB_0102b07c;
        case 1:
        case 2:
          return 2;
        case 3:
        case 4:
          return 3;
        case 5:
        case 6:
          return 4;
        case 7:
        case 8:
        case 9:
        case 0x1d:
        case 0x1e:
        case 0x1f:
          return 5;
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          return 6;
        default:
          return 7;
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
          return 8;
        }
      }
      ppuVar3 = ppuVar3 + 8;
    } while (ppuVar3 != &PTR_s_LC_CTYPE_01397210);
  }
LAB_0102b07c:
  return 0;
}

