// 功能：功能未能确认；可见对 sem_init 的调用。
// rea decompile_all
// name: FUN_002c18e0
// address: 0x2c18e0
// body: available
// range: 0x2c18e0-0x2c19e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c18e0(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  
  iVar1 = 2;
  lVar2 = FUN_00355800(*param_1,1);
  param_1[0x1b47] = lVar2;
  if (lVar2 != 0) {
    FUN_00355d00(lVar2,*(undefined1 *)((long)param_1 + 0x19));
    iVar1 = FUN_003a2f00(param_1 + 0x1b42,param_1[1],8,0x40);
    if (iVar1 == 0) {
      puVar3 = (undefined8 *)FUN_003a45c0(param_1[1],0x40);
      param_1[0x1b46] = puVar3;
      if (puVar3 == (undefined8 *)0x0) {
        iVar1 = 2;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        *(undefined4 *)(puVar3 + 2) = 0;
        iVar1 = sem_init((sem_t *)(puVar3 + 3),0,1);
        if (iVar1 == 0) {
          *(undefined4 *)(puVar3 + 1) = 1;
          *puVar3 = FUN_002c0de0;
          return 0;
        }
        iVar1 = 3;
        FUN_003a4640(param_1[0x1b46]);
      }
      FUN_003a2f80(param_1 + 0x1b42);
    }
    FUN_00355940(param_1[0x1b47]);
    param_1[0x1b47] = 0;
  }
  return iVar1;
}

