// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00371bc0
// address: 0x371bc0
// body: available
// range: 0x371bc0-0x371d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00371bc0(long param_1,undefined8 param_2,undefined8 *param_3,int *param_4)

{
  char cVar1;
  long *plVar2;
  void *__s;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  
  *param_3 = 0;
  *param_4 = 0;
  cVar1 = FUN_00368960(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  plVar2 = (long *)FUN_003687e0(param_2);
  if (plVar2[2] != 0) {
    uVar5 = 0;
    uVar7 = 0;
    uVar4 = 0;
    do {
      lVar6 = uVar4 * 0x20;
      uVar5 = uVar5 + 1;
      cVar1 = FUN_00369140(param_2,*plVar2 + lVar6);
      uVar4 = (ulong)uVar5;
      if ((cVar1 != '\0') &&
         ((lVar6 = *(long *)(*plVar2 + lVar6), (*(byte *)(lVar6 + 0x84) & 1) != 0 ||
          ((*(byte *)(lVar6 + 0x85) & 1) != 0)))) {
        uVar7 = (ulong)(uint)((int)uVar7 + *(int *)(lVar6 + 0x74));
      }
    } while (uVar4 < (ulong)plVar2[2]);
    if ((int)uVar7 != 0) {
      __s = (void *)FUN_003a45c0(param_1 + 0x84f90,uVar7 << 2);
      if (__s == (void *)0x0) {
        uVar3 = 2;
      }
      else {
        memset(__s,0,uVar7 << 2);
        uVar3 = 0;
      }
      *param_3 = __s;
      *param_4 = (int)uVar7;
      return uVar3;
    }
  }
  return 0;
}

