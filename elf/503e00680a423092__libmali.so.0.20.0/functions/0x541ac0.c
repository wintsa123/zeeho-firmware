// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00541ac0
// address: 0x541ac0
// body: available
// range: 0x541ac0-0x541bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00541ac0(long *param_1)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  
  lVar3 = param_1[1];
  uVar6 = param_1[2];
  uVar1 = uVar6 + lVar3;
  if ((int)param_1[3] < 0) {
    lVar5 = 0x18;
    uVar8 = 0x19;
    pcVar7 = "\n***FORMATTING ERROR***\n";
  }
  else {
    if ((ulong)(long)(int)param_1[3] < uVar1) {
      return;
    }
    lVar5 = 0x19;
    uVar8 = 0x1a;
    pcVar7 = "\n***MESSAGE TRUNCATED***\n";
  }
  if (uVar6 < uVar8) {
    if (uVar8 <= uVar1) {
      lVar3 = uVar1 - uVar8;
      param_1[2] = uVar8;
      param_1[1] = lVar3;
      goto LAB_00541af8;
    }
    param_1[1] = 0;
    lVar5 = uVar1 - 1;
    param_1[2] = uVar1;
    lVar3 = *param_1;
    if (lVar5 != 0) goto LAB_00541b00;
  }
  else {
    lVar5 = uVar6 - 1;
LAB_00541af8:
    lVar3 = *param_1 + lVar3;
LAB_00541b00:
    cVar2 = *pcVar7;
    if (cVar2 != '\0') {
      lVar4 = 0;
      while( true ) {
        *(char *)(lVar3 + lVar4) = cVar2;
        lVar4 = lVar4 + 1;
        if (lVar4 == lVar5) break;
        cVar2 = pcVar7[lVar4];
        if (cVar2 == '\0') {
          *(undefined1 *)(lVar3 + lVar4) = 0;
          lVar3 = param_1[1];
          param_1[1] = lVar4 + lVar3;
          *(int *)(param_1 + 3) = (int)(lVar4 + lVar3);
          param_1[2] = param_1[2] - lVar4;
          return;
        }
      }
      goto LAB_00541b28;
    }
  }
  lVar5 = 0;
LAB_00541b28:
  *(undefined1 *)(lVar3 + lVar5) = 0;
  lVar3 = param_1[1];
  param_1[1] = lVar5 + lVar3;
  *(int *)(param_1 + 3) = (int)(lVar5 + lVar3);
  param_1[2] = param_1[2] - lVar5;
  return;
}

