// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_00a8700c
// address: 0xa8700c
// body: available
// range: 0xa8700c-0xa87167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8700c(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = *(int **)(param_1 + 8);
  if (piVar6[1] == 0) {
    if (param_2 < *(uint *)(param_1 + 0x7c)) {
      param_2 = *(uint *)(param_1 + 0x7c);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x74);
  iVar7 = 0;
  uVar2 = (param_2 - uVar1) * *piVar6;
  iVar3 = *(uint *)(param_1 + 0x78) - uVar2;
  if (*(uint *)(param_1 + 0x78) <= uVar2) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x78) = iVar3;
  if (param_2 - uVar1 <= *(uint *)(param_1 + 0x84)) {
    iVar7 = (*(uint *)(param_1 + 0x84) + uVar1) - param_2;
  }
  plVar4 = *(long **)(param_1 + 0x68);
  *(int *)(param_1 + 0x84) = iVar7;
  if ((int)plVar4[1] == 0) {
    uVar1 = *(uint *)(param_1 + 0xe4);
    *(uint *)(param_1 + 0x74) = param_2;
    *(undefined1 *)(param_1 + 0x70) = 1;
    iVar3 = piVar6[0x45];
    goto joined_r0x00a87154;
  }
  if (param_2 != uVar1) {
    do {
      if (*(int *)(param_1 + 0x18) == 1) {
        pcVar5 = *(code **)(*plVar4 + 0x50);
        if (pcVar5 == (code *)&LAB_0091c394) goto LAB_00a870ac;
LAB_00a870dc:
        (*pcVar5)();
        uVar1 = *(int *)(param_1 + 0x74) + 1;
        *(uint *)(param_1 + 0x74) = uVar1;
      }
      else {
        pcVar5 = *(code **)(*plVar4 + 0x58);
        if (pcVar5 != (code *)&LAB_007acde8) goto LAB_00a870dc;
LAB_00a870ac:
        uVar1 = uVar1 + 1;
        *(uint *)(param_1 + 0x74) = uVar1;
      }
      if (param_2 == uVar1) goto LAB_00a870f4;
      plVar4 = *(long **)(param_1 + 0x68);
    } while( true );
  }
LAB_00a870f8:
  uVar1 = *(uint *)(param_1 + 0xe4);
  *(undefined1 *)(param_1 + 0x70) = 1;
  iVar3 = piVar6[0x45];
joined_r0x00a87154:
  if (uVar1 == 0) {
    iVar7 = piVar6[0x44] * *(int *)(param_1 + 0x88);
  }
  else {
    iVar7 = *(int *)(*(long *)(param_1 + 0x90) + (ulong)uVar1 * 4);
  }
  if (param_2 < *(uint *)(param_1 + 0x80)) {
    param_2 = *(uint *)(param_1 + 0x80);
  }
  *(bool *)(param_1 + 0xe8) = iVar3 < (int)(iVar7 - param_2 * iVar3);
  return;
LAB_00a870f4:
  piVar6 = *(int **)(param_1 + 8);
  goto LAB_00a870f8;
}

