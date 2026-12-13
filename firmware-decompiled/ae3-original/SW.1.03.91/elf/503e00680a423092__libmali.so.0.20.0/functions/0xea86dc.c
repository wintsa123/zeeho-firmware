// 功能：功能未能确认；函数体调用了 FUN_00ea7414、FUN_00ea493c。
// rea decompile_all
// name: FUN_00ea86dc
// address: 0xea86dc
// body: available
// range: 0xea86dc-0xea888b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ea86dc(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  uint local_58 [2];
  undefined8 local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  char local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  lVar6 = *param_1;
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
    return 0;
  }
  pcVar4 = (char *)*param_2;
  local_58[0] = (uint)*(ushort *)(pcVar4 + 2);
  local_50 = *(undefined8 *)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8 + 0x10);
  if (*pcVar4 == '\x0f') {
    local_48 = pcVar4;
  }
  else {
    local_48 = *(char **)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8);
  }
  local_40 = *(undefined4 *)(pcVar4 + 0x18);
  local_38 = *(undefined8 *)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8 + 8);
  local_30 = *(undefined8 *)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8 + 0x18);
  local_28 = *(undefined8 *)(pcVar4 + 0x20);
  local_20 = *(undefined8 *)(pcVar4 + 0x28);
  local_18 = *(undefined4 *)(pcVar4 + 0x30);
  local_10 = pcVar4[0x38];
  if (local_10 != '\0') {
    local_14 = *(undefined4 *)(pcVar4 + 0x34);
  }
  local_c = *(undefined4 *)(pcVar4 + 0x1c);
  uVar1 = (int)param_1[2] - 1;
  local_8 = *(undefined8 *)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8 + 0x20);
  uVar3 = FUN_00ea7414(local_58);
  uVar3 = uVar3 & uVar1;
  lVar7 = *param_2;
  lVar8 = lVar6 + (ulong)uVar3 * 8;
  lVar5 = *(long *)(lVar6 + (ulong)uVar3 * 8);
  if (lVar7 != lVar5) {
    iVar10 = 1;
    lVar9 = 0;
    do {
      if (lVar5 == -8) {
        if (lVar9 == 0) {
          lVar9 = lVar8;
        }
        *param_3 = lVar9;
        return 0;
      }
      if ((lVar5 != -0x10) && (cVar2 = FUN_00ea493c(lVar7,lVar5), cVar2 != '\0')) break;
      cVar2 = FUN_00ea4a50(lVar5);
      if ((cVar2 != '\0') && (lVar9 == 0)) {
        lVar9 = lVar8;
      }
      uVar3 = uVar3 + iVar10;
      iVar10 = iVar10 + 1;
      uVar3 = uVar3 & uVar1;
      lVar8 = lVar6 + (ulong)uVar3 * 8;
      lVar5 = *(long *)(lVar6 + (ulong)uVar3 * 8);
    } while (lVar5 != lVar7);
  }
  *param_3 = lVar8;
  return 1;
}

