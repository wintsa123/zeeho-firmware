// 功能：功能未能确认；可见返回表达式 pcVar1 != pcVar3。
// rea decompile_all
// name: FUN_0068a2cc
// address: 0x68a2cc
// body: available
// range: 0x68a2cc-0x68a4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0068a2cc(long param_1)

{
  char *pcVar1;
  ushort uVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  undefined8 local_18;
  ushort local_10 [2];
  undefined4 local_c;
  int local_8;
  
  local_c = 6;
  local_18 = *(ushort **)(param_1 + 0x18);
  local_10[0] = 0;
  local_8 = 1;
  uVar2 = local_18[1];
  if ((uVar2 == 0) || ((byte)local_18[2] == uVar2)) {
    lVar4 = 0x1fffffffe0;
  }
  else {
    local_10[0] = uVar2 - 1;
    if (0x671 < *local_18 - 0x141) {
      FUN_006d1fac(&local_18,0xf);
      lVar4 = 0x1fffffffe0;
      if (local_8 != 0xf) goto LAB_0068a334;
    }
    lVar4 = (ulong)local_10[0] << 5;
  }
LAB_0068a334:
  pcVar6 = (char *)((long)&local_18 + 1);
  uVar5 = *(ulong *)(*(long *)(param_1 + 0x28) + lVar4 + 0x10);
  pcVar1 = (char *)((long)local_10 + ((uVar5 >> 4 & 0xf) - 7));
  lVar7 = (long)pcVar1 - (long)pcVar6;
  lVar4 = lVar7 >> 2;
  if (0 < lVar4) {
    local_18._1_1_ = (char)(uVar5 >> 8);
    if (local_18._1_1_ == 'D') goto LAB_0068a408;
    local_18._2_1_ = (char)(uVar5 >> 0x10);
    if (local_18._2_1_ == 'D') {
      pcVar3 = (char *)((long)&local_18 + 2);
LAB_0068a42c:
      return pcVar1 != pcVar3;
    }
    local_18._3_1_ = (char)(uVar5 >> 0x18);
    if (local_18._3_1_ == 'D') {
      pcVar3 = (char *)((long)&local_18 + 3);
      goto LAB_0068a42c;
    }
    local_18._4_1_ = (char)(uVar5 >> 0x20);
    pcVar3 = pcVar6;
    if (local_18._4_1_ == 'D') {
      pcVar3 = (char *)((long)&local_18 + 4);
      goto LAB_0068a42c;
    }
    while( true ) {
      lVar4 = lVar4 + -1;
      pcVar6 = pcVar3 + 4;
      if (lVar4 == 0) break;
      if (pcVar3[4] == 'D') goto LAB_0068a408;
      if (pcVar3[5] == 'D') {
        pcVar3 = pcVar3 + 5;
        goto LAB_0068a42c;
      }
      if (pcVar3[6] == 'D') {
        pcVar3 = pcVar3 + 6;
        goto LAB_0068a42c;
      }
      if (pcVar3[7] == 'D') {
        pcVar3 = pcVar3 + 7;
        goto LAB_0068a42c;
      }
      pcVar3 = pcVar6;
    }
    lVar7 = (long)pcVar1 - (long)pcVar6;
  }
  if (lVar7 == 2) {
LAB_0068a460:
    if (*pcVar6 == 'D') goto LAB_0068a408;
    pcVar6 = pcVar6 + 1;
  }
  else {
    if (lVar7 == 3) {
      if (*pcVar6 == 'D') goto LAB_0068a408;
      pcVar6 = pcVar6 + 1;
      goto LAB_0068a460;
    }
    if (lVar7 != 1) {
      return false;
    }
  }
  if (*pcVar6 != 'D') {
    return false;
  }
LAB_0068a408:
  return pcVar1 != pcVar6;
}

