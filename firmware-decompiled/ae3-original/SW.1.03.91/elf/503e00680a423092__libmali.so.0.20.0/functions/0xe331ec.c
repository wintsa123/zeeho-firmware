// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e331ec
// address: 0xe331ec
// body: available
// range: 0xe331ec-0xe3330f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e331ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  size_t __n;
  int iVar1;
  size_t __n_00;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  auVar6 = FUN_00e32044(param_2,param_3);
  __n_00 = auVar6._8_8_;
  if (__n_00 != 0) {
    puVar4 = &DAT_013f6728;
    lVar2 = 0x1af;
    do {
      lVar5 = lVar2 >> 1;
      uVar3 = puVar4[lVar5 * 2 + 1];
      __n = uVar3;
      if (__n_00 < uVar3) {
        __n = __n_00;
      }
      if (__n == 0) {
LAB_00e33270:
        if (uVar3 < __n_00) {
LAB_00e332f8:
          puVar4 = puVar4 + lVar5 * 2 + 2;
          lVar5 = (lVar2 - lVar5) + -1;
        }
      }
      else {
        iVar1 = memcmp((void *)puVar4[lVar5 * 2],auVar6._0_8_,__n);
        if (iVar1 == 0) goto LAB_00e33270;
        if (iVar1 < 0) goto LAB_00e332f8;
      }
      lVar2 = lVar5;
    } while (0 < lVar5);
    if (((puVar4 != (undefined8 *)&DAT_013f8218) && (__n_00 == puVar4[1])) &&
       (iVar1 = memcmp((void *)*puVar4,auVar6._0_8_,__n_00), iVar1 == 0)) {
      *param_4 = (int)((long)(puVar4 + -0x27ece5) >> 4);
      return 1;
    }
  }
  return 0;
}

