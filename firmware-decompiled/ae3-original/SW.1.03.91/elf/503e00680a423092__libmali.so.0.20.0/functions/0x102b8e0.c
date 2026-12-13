// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0102b8e0
// address: 0x102b8e0
// body: available
// range: 0x102b8e0-0x102baaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102b8e0(undefined8 *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar4;
  char *pcVar3;
  long lVar5;
  char cVar6;
  
  pcVar3 = (char *)(param_1[2] + param_1[3]);
  cVar2 = *(char *)(param_1[2] + param_1[3]);
  if (cVar2 == '\n') {
    pcVar3 = pcVar3 + 1;
LAB_0102ba50:
    cVar6 = *(char *)((long)param_1 + 9);
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    cVar2 = *pcVar3;
    if (cVar6 != '\0') goto LAB_0102b904;
    if (cVar2 == '\n') goto LAB_0102b928;
    if (cVar2 != '\r') goto LAB_0102b904;
  }
  else {
    if (cVar2 != '\r') {
      cVar6 = *(char *)((long)param_1 + 9);
      goto LAB_0102b904;
    }
    if (pcVar3[1] == '\n') {
      pcVar3 = pcVar3 + 2;
      goto LAB_0102ba50;
    }
    cVar6 = *(char *)((long)param_1 + 9);
    if (cVar6 != '\0') goto LAB_0102b904;
  }
  cVar2 = '\r';
  if (pcVar3[1] != '\n') {
    cVar6 = '\0';
LAB_0102b904:
    cVar1 = *(char *)(param_1 + 1);
    if (cVar1 == '\0') {
      do {
        if (cVar2 == '\n') {
          pcVar3 = pcVar3 + 1;
        }
        else {
          if (cVar2 != '\r') goto LAB_0102b924;
          if (pcVar3[1] != '\n') goto LAB_0102ba10;
          pcVar3 = pcVar3 + 2;
        }
        *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
        cVar2 = *pcVar3;
      } while( true );
    }
    if (cVar2 == '\n') goto LAB_0102b9e8;
LAB_0102b914:
    if (cVar2 == '\r') {
      if (pcVar3[1] == '\n') goto LAB_0102b9e8;
      if (cVar1 != '\r') goto LAB_0102b9c0;
    }
    else if (cVar1 != cVar2) goto LAB_0102b924;
LAB_0102b998:
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
      cVar2 = *pcVar3;
      if (cVar2 == '\0') goto LAB_0102b9a4;
      if (cVar2 == '\n') goto LAB_0102ba18;
      if ((cVar2 == '\r') && (pcVar4[2] == '\n')) {
LAB_0102b9c0:
        cVar2 = pcVar3[1];
        while (cVar2 == '\n') {
          pcVar3 = pcVar3 + 2;
          while( true ) {
            *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
            cVar2 = *pcVar3;
            if (cVar2 != '\n') goto LAB_0102b914;
LAB_0102b9e8:
            if (cVar6 == '\0') goto LAB_0102b924;
            if (cVar1 == cVar2) goto LAB_0102b998;
            if (cVar2 != '\n') break;
LAB_0102ba18:
            pcVar3 = pcVar3 + 1;
          }
          if (cVar2 != '\r') goto LAB_0102b924;
          cVar2 = pcVar3[1];
        }
        goto LAB_0102ba10;
      }
    } while( true );
  }
  goto LAB_0102b928;
LAB_0102ba10:
  cVar2 = '\r';
  goto LAB_0102b928;
LAB_0102b924:
  if (cVar2 == '\0') {
LAB_0102b9a4:
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
  }
LAB_0102b928:
  lVar5 = 0;
  do {
    if ((cVar2 == '\n') || ((cVar2 == '\r' && (pcVar3[lVar5 + 1] == '\n')))) break;
    lVar5 = lVar5 + 1;
    cVar2 = pcVar3[lVar5];
  } while (cVar2 != '\0');
  param_1[2] = pcVar3;
  param_1[3] = lVar5;
  return;
}

