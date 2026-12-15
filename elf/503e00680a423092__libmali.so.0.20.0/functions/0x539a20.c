// 功能：功能未能确认；检查条件 *param_1 != 0x656e766f。
// rea decompile_all
// name: FUN_00539a20
// address: 0x539a20
// body: available
// range: 0x539a20-0x539b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00539a20(int *param_1,char *param_2,long *param_3,char *param_4,long *param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  
  lVar6 = *param_3;
  lVar5 = *param_5;
  bVar1 = lVar6 != 0;
  *param_3 = 0;
  *param_5 = 0;
  if ((bVar1) && (param_2 != (char *)0x0)) {
    *param_2 = '\0';
  }
  bVar2 = lVar5 == 0;
  if ((!bVar2) && (param_4 != (char *)0x0)) {
    *param_4 = '\0';
  }
  if (*param_1 != 0x656e766f) {
    return false;
  }
  pcVar8 = (char *)**(undefined8 **)(param_1 + 2);
  if (pcVar8 == (char *)0x0) {
    return false;
  }
  lVar6 = lVar6 + -1;
  if (!bVar1) {
    lVar6 = 0;
  }
  pcVar7 = pcVar8;
  while( true ) {
    cVar3 = *pcVar7;
    if ((cVar3 == '\0') || (cVar3 == '=')) break;
    pcVar4 = param_2;
    if (lVar6 != 0) {
      pcVar4 = param_2 + 1;
      *param_2 = cVar3;
      lVar6 = lVar6 + -1;
    }
    pcVar7 = pcVar7 + 1;
    param_2 = pcVar4;
  }
  if (bVar1) {
    *param_2 = '\0';
    cVar3 = *pcVar7;
  }
  if (cVar3 != '=') {
    *param_3 = 0;
    if (!bVar2) {
      *param_4 = '\0';
    }
    *param_5 = 0;
    goto LAB_00539adc;
  }
  *param_3 = (long)pcVar7 - (long)pcVar8;
  cVar3 = pcVar7[1];
  if (bVar2) {
    pcVar7 = pcVar7 + 1;
    lVar5 = 0;
    lVar6 = 0;
    if (cVar3 != '\0') {
      lVar6 = 0;
      goto LAB_00539b20;
    }
  }
  else {
    lVar5 = lVar5 + -1;
    pcVar7 = pcVar7 + 1;
    if (cVar3 == '\0') {
      lVar6 = 0;
      *param_4 = '\0';
    }
    else {
      lVar6 = 0;
LAB_00539b20:
      do {
        pcVar8 = param_4;
        if (lVar5 != 0) {
          pcVar8 = param_4 + 1;
          *param_4 = cVar3;
          lVar5 = lVar5 + -1;
        }
        pcVar7 = pcVar7 + 1;
        cVar3 = *pcVar7;
        lVar6 = lVar6 + 1;
        param_4 = pcVar8;
      } while (cVar3 != '\0');
      if (!bVar2) {
        *pcVar8 = '\0';
      }
    }
  }
  *param_5 = lVar6;
LAB_00539adc:
  pcVar8 = (char *)**(undefined8 **)(param_1 + 2);
  *(undefined8 **)(param_1 + 2) = *(undefined8 **)(param_1 + 2) + 1;
  return pcVar7 != pcVar8;
}

