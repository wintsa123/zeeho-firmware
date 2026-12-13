// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00ecce48
// address: 0xecce48
// body: available
// range: 0xecce48-0xeccf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00ecce48(long *param_1,uint *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  lVar2 = param_1[2];
  lVar7 = *param_1;
  if ((int)lVar2 == 0) {
    *param_3 = 0;
  }
  else {
    iVar9 = 1;
    lVar8 = 0;
    uVar5 = *param_2;
    while( true ) {
      uVar5 = (int)lVar2 - 1U & uVar5;
      plVar6 = *(long **)(lVar7 + (ulong)uVar5 * 8);
      lVar1 = lVar7 + (ulong)uVar5 * 8;
      if (plVar6 == (long *)&DAT_fffffffffffffff8) break;
      if (plVar6 == (long *)&DAT_fffffffffffffff0) {
        if (lVar8 == 0) {
          lVar8 = lVar1;
        }
      }
      else if ((((*(long *)(param_2 + 2) == *plVar6) && ((char)param_2[0xe] == (char)plVar6[6])) &&
               (*(char *)((long)param_2 + 0x39) == *(char *)((long)plVar6 + 0x31))) &&
              (param_2[0xf] == *(uint *)((long)plVar6 + 0x34))) {
        __n = *(size_t *)(param_2 + 6);
        if (((__n == *(size_t *)(plVar6[3] + -0x18)) &&
            ((__n == 0 ||
             (iVar4 = memcmp(*(void **)(param_2 + 4),(void *)plVar6[3],__n), iVar4 == 0)))) &&
           (cVar3 = FUN_00ecaf90(param_2 + 4,plVar6), cVar3 != '\0')) {
          *param_3 = lVar1;
          return cVar3;
        }
      }
      uVar5 = iVar9 + uVar5;
      iVar9 = iVar9 + 1;
    }
    if (lVar8 == 0) {
      lVar8 = lVar1;
    }
    *param_3 = lVar8;
  }
  return '\0';
}

