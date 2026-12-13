// 功能：功能未能确认；函数体调用了 FUN_002f9ce0、FUN_00396320。
// rea decompile_all
// name: FUN_002bac40
// address: 0x2bac40
// body: available
// range: 0x2bac40-0x2bae33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002bac40(ulong *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,uint *param_6)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_18 = FUN_002f9ce0(param_2,0,0,2,1,0);
  uVar3 = FUN_00396320(&local_18,0,&local_10);
  uVar3 = uVar3 >> 3 & 0x1fffffff;
  cVar2 = FUN_00394900(&local_18);
  if (cVar2 == '\0') {
    if (0xffffffff < uVar3 * *param_6) {
      return 3;
    }
    uVar6 = (ulong)(((byte)param_6[5] - 1) + (int)(uVar3 * *param_6) & -(uint)(byte)param_6[5]);
    uVar7 = uVar6 * param_6[3];
    if (0xffffffff < uVar7) {
      return 3;
    }
    if (0xffffffff < uVar6 * param_6[1]) {
      return 3;
    }
    if (0xffffffff < uVar3 * param_6[2]) {
      return 3;
    }
    uVar5 = (ulong)param_6[4] * (ulong)param_6[3];
    uVar8 = uVar6 * param_6[1] + uVar3 * param_6[2];
    uVar4 = uVar6 * uVar5;
    if (0xffffffff < uVar4 || 0xffffffff < uVar5) {
      return 3;
    }
    if (0xffffffff < uVar8) {
      return 3;
    }
    uVar8 = uVar8 + uVar4;
    if (0xffffffff < uVar8) {
      return 3;
    }
    if (0xffffffff < uVar3 * param_3) {
      return 3;
    }
    uVar4 = uVar7 * (param_5 - 1);
    if (0xffffffff < uVar4) {
      return 3;
    }
    uVar4 = uVar4 + uVar6 * ((ulong)param_4 - 1);
    if (0xffffffff < uVar4) {
      return 3;
    }
    uVar4 = uVar4 + uVar3 * param_3;
    uVar5 = uVar4 & 0xffffffff;
  }
  else {
    uVar1 = 0;
    if (local_10 != 0) {
      uVar1 = ((local_10 - 1) + param_3) / local_10;
    }
    uVar6 = uVar3 * uVar1;
    if (0xffffffff < uVar6) {
      return 3;
    }
    uVar1 = 0;
    if (local_c != 0) {
      uVar1 = ((local_c - 1) + param_4) / local_c;
    }
    uVar7 = uVar6 * uVar1;
    if (0xffffffff < uVar7) {
      return 3;
    }
    uVar8 = 0;
    uVar1 = 0;
    if (local_8 != 0) {
      uVar1 = ((local_8 - 1) + param_5) / local_8;
    }
    uVar5 = uVar7 * uVar1;
    uVar4 = uVar5;
  }
  if (uVar4 < 0x100000000) {
    *param_1 = uVar8;
    *(int *)(param_1 + 1) = (int)uVar3 << 3;
    if (uVar6 * 8 < 0x80000000) {
      param_1[4] = local_18;
      *(int *)((long)param_1 + 0xc) = (int)(uVar6 * 8);
      *(int *)(param_1 + 2) = (int)uVar7;
      param_1[3] = uVar5;
      return 0;
    }
  }
  return 3;
}

