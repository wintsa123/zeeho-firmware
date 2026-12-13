// 功能：功能未能确认；函数体调用了 FUN_00dc7ca4。
// rea decompile_all
// name: FUN_00dca948
// address: 0xdca948
// body: available
// range: 0xdca948-0xdcab57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00dca948(long *param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar2 = param_1[2];
  lVar10 = *param_1;
  if ((int)lVar2 == 0) {
    *param_3 = 0;
    return '\0';
  }
  uVar9 = *param_2;
  lVar7 = CONCAT44((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9,
                   (uint)(param_2[1] >> 9) & 0x7fffff ^ (uint)param_2[1] >> 4 ^
                   (int)param_2[2] * 0x25 ^ (uint)param_2[3] >> 4 ^ (uint)param_2[3] >> 9 ^
                   (uint)param_2[4] >> 4 ^ (uint)param_2[4] >> 9 ^ (uint)param_2[5] >> 4 ^
                   (uint)param_2[5] >> 9);
  local_58 = 0xfffffffffffffff8;
  local_50 = 0xfffffffffffffffe;
  iVar6 = 1;
  local_48 = 0;
  uVar8 = (lVar7 - (lVar7 << 0x20)) - 1;
  local_40 = 0;
  local_38 = 0;
  lVar7 = 0;
  local_30 = 0xfffffffffffffff0;
  local_28 = 0xfffffffffffffff0;
  local_20 = 0xfffffffffffffffd;
  uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
  uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
  uVar4 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
  while( true ) {
    uVar4 = (int)lVar2 - 1U & uVar4;
    lVar5 = (ulong)uVar4 * 0x30;
    lVar1 = lVar10 + lVar5;
    uVar8 = *(ulong *)(lVar10 + lVar5);
    if ((uVar8 == uVar9) && (cVar3 = FUN_00dc7ca4(param_2 + 1,lVar1 + 8), cVar3 != '\0')) break;
    if (uVar8 == 0xfffffffffffffff8) {
      cVar3 = FUN_00dc7ca4(lVar1 + 8,&local_58);
      if (cVar3 != '\0') {
        if (lVar7 == 0) {
          lVar7 = lVar1;
        }
        *param_3 = lVar7;
        return '\0';
      }
    }
    else if (((uVar8 == 0xfffffffffffffff0) &&
             (cVar3 = FUN_00dc7ca4(lVar1 + 8,&local_28), cVar3 != '\0')) && (lVar7 == 0)) {
      lVar7 = lVar1;
    }
    uVar4 = iVar6 + uVar4;
    iVar6 = iVar6 + 1;
  }
  *param_3 = lVar1;
  return cVar3;
}

