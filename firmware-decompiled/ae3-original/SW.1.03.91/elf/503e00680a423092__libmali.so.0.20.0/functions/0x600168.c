// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00600168
// address: 0x600168
// body: available
// range: 0x600168-0x6002db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00600168(undefined8 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint local_50 [2];
  undefined8 local_48;
  int local_30;
  uint local_28 [2];
  undefined8 local_20;
  undefined4 local_8;
  
  *param_1 = &PTR_FUN_0139e280;
  if ((void *)param_1[0x12] != (void *)0x0) {
    operator_delete((void *)param_1[0x12]);
  }
  if (*(uint *)(param_1 + 0x11) != 0) {
    local_50[0] = CONCAT31(local_50[0]._1_3_,0x13);
    local_28[0] = CONCAT31(local_28[0]._1_3_,0x14);
    pcVar2 = (char *)param_1[0xf];
    pcVar3 = pcVar2 + (ulong)*(uint *)(param_1 + 0x11) * 0x30;
    local_50[0] = local_50[0] & 0xfff000ff;
    local_48 = 0;
    local_28[0] = local_28[0] & 0xfff000ff;
    local_30 = -1;
    local_20 = 0;
    local_8 = 0xfffffffe;
    if (pcVar2 == pcVar3) goto LAB_0060027c;
LAB_00600244:
    do {
      if ((byte)(*pcVar2 - 0x13U) < 2) {
        if ((char)local_50[0] != *pcVar2) {
          pcVar2 = pcVar2 + 0x30;
          if (pcVar3 == pcVar2) break;
          goto LAB_00600244;
        }
LAB_00600208:
        if (*(int *)(pcVar2 + 0x20) != local_30) goto LAB_00600218;
      }
      else {
        cVar1 = FUN_00a78af4(pcVar2,local_50);
        if (cVar1 != '\0') goto LAB_00600208;
LAB_00600218:
        if (1 < (byte)(*pcVar2 - 0x13U)) {
          FUN_00a78af4(pcVar2,local_28);
        }
      }
      pcVar2 = pcVar2 + 0x30;
    } while (pcVar3 != pcVar2);
  }
  pcVar3 = (char *)param_1[0xf];
LAB_0060027c:
  operator_delete(pcVar3);
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

