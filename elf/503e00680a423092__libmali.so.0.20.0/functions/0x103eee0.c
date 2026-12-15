// 功能：功能未能确认。
// rea decompile_all
// name: std::__add_grouping<char>
// address: 0x103eee0
// body: available
// range: 0x103eee0-0x103f02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__add_grouping<char>(char*, char, char const*, unsigned long, char const*, char
   const*) */

char * std::__add_grouping<char>
                 (char *param_1,char param_2,char *param_3,ulong param_4,char *param_5,char *param_6
                 )

{
  char cVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  byte bVar7;
  ulong uVar8;
  
  bVar7 = *param_3;
  lVar6 = 0;
  uVar8 = 0;
  uVar5 = (ulong)bVar7;
  while (lVar4 = (long)param_6 - (long)param_5, (long)uVar5 < lVar4) {
    while( true ) {
      if ((char)bVar7 < '\x01') goto LAB_0103ef38;
      param_6 = param_6 + -uVar5;
      if (param_4 - 1 <= uVar8) break;
      uVar8 = uVar8 + 1;
      lVar4 = (long)param_6 - (long)param_5;
      bVar7 = param_3[uVar8];
      uVar5 = (ulong)bVar7;
      if (lVar4 <= (long)uVar5) goto LAB_0103ef38;
    }
    lVar6 = lVar6 + 1;
  }
LAB_0103ef38:
  lVar3 = 0;
  if (param_5 != param_6) {
    do {
      param_1[lVar3] = param_5[lVar3];
      lVar3 = lVar3 + 1;
    } while (lVar3 != lVar4);
    param_1 = param_1 + ((long)param_6 - (long)param_5);
  }
  while (lVar6 != 0) {
    while( true ) {
      lVar6 = lVar6 + -1;
      *param_1 = param_2;
      cVar1 = param_3[uVar8];
      if (cVar1 == '\0') break;
      lVar4 = 0;
      do {
        lVar3 = lVar4 + 1;
        param_1[lVar4 + 1] = param_6[lVar4];
        lVar4 = lVar3;
      } while (lVar3 != (ulong)(byte)(cVar1 - 1) + 1);
      param_1 = param_1 + 1 + lVar3;
      param_6 = param_6 + lVar3;
      if (lVar6 == 0) goto joined_r0x0103efc4;
    }
    param_1 = param_1 + 1;
  }
joined_r0x0103efc4:
  while (pcVar2 = param_1, uVar8 != 0) {
    uVar8 = uVar8 - 1;
    *pcVar2 = param_2;
    cVar1 = param_3[uVar8];
    param_1 = pcVar2 + 1;
    if (cVar1 != '\0') {
      lVar6 = 0;
      do {
        lVar4 = lVar6 + 1;
        pcVar2[lVar6 + 1] = param_6[lVar6];
        lVar6 = lVar4;
      } while (lVar4 != (ulong)(byte)(cVar1 - 1) + 1);
      param_6 = param_6 + lVar4;
      param_1 = pcVar2 + 1 + lVar4;
    }
  }
  return pcVar2;
}

