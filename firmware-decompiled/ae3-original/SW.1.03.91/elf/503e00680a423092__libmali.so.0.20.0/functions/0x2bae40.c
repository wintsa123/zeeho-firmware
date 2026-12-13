// 功能：功能未能确认；函数体调用了 FUN_002f9ce0、FUN_00396320。
// rea decompile_all
// name: FUN_002bae40
// address: 0x2bae40
// body: available
// range: 0x2bae40-0x2bb01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002bae40(undefined8 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = 0;
  local_20 = 0;
  uVar1 = *param_3;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  uVar2 = param_3[3];
  local_40 = FUN_002f9ce0(param_2,0,0,2,1,0);
  uVar5 = FUN_00396320(&local_40,0,&local_38);
  uVar5 = uVar5 >> 3 & 0x1fffffff;
  cVar4 = FUN_00394900(&local_40);
  if (cVar4 == '\0') {
    if (0xffffffff < uVar5 * *param_3) goto LAB_002baee4;
    uVar6 = (ulong)(((byte)param_3[5] - 1) + (int)(uVar5 * *param_3) & -(uint)(byte)param_3[5]);
    uVar7 = uVar6 * param_3[3];
    if (0xffffffff < uVar7) goto LAB_002baee4;
    if ((0xffffffff < uVar6 * param_3[1]) || (0xffffffff < uVar5 * param_3[2])) goto LAB_002baee4;
    uVar9 = (ulong)param_3[4] * (ulong)param_3[3];
    uVar10 = uVar6 * param_3[1] + uVar5 * param_3[2];
    uVar8 = uVar6 * uVar9;
    if (((0xffffffff < uVar8 || 0xffffffff < uVar9) ||
        (((0xffffffff < uVar10 || (uVar10 = uVar10 + uVar8, 0xffffffff < uVar10)) ||
         (uVar9 = uVar5 * uVar1, 0xffffffff < uVar9)))) ||
       (uVar8 = uVar6 * ((ulong)uVar2 - 1), 0xffffffff < uVar8)) goto LAB_002baee4;
    uVar8 = uVar8 + uVar9;
  }
  else {
    uVar3 = 0;
    if (local_38 != 0) {
      uVar3 = ((uVar1 + local_38) - 1) / local_38;
    }
    uVar6 = uVar5 * uVar3;
    if (0xffffffff < uVar6) goto LAB_002baee4;
    uVar1 = 0;
    if (local_34 != 0) {
      uVar1 = ((uVar2 + local_34) - 1) / local_34;
    }
    uVar7 = uVar6 * uVar1;
    if (0xffffffff < uVar7) goto LAB_002baee4;
    uVar10 = 0;
    uVar1 = 0;
    if (local_30 != 0) {
      uVar1 = local_30 / local_30;
    }
    uVar8 = uVar7 * uVar1;
  }
  if (uVar8 < 0x100000000) {
    local_20 = CONCAT44(local_20._4_4_,(int)uVar5 << 3);
    local_28 = uVar10;
    if (uVar6 << 3 < 0x80000000) {
      return (long)(int)uVar7;
    }
  }
LAB_002baee4:
  FUN_002b8dc0(param_1,3);
  return 0;
}

