// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_005cc428
// address: 0x5cc428
// body: available
// range: 0x5cc428-0x5cc6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_005cc428(undefined8 *param_1,long param_2,long param_3,byte param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint extraout_var;
  undefined4 uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_18;
  undefined1 local_4 [4];
  
  local_18 = -1;
  uVar7 = **(undefined8 **)(param_3 + 0x10);
  uVar9 = *(ulong *)(param_2 + 0x20) & 0xffffffff;
  lVar12 = **(long **)(param_2 + 0x10);
  uVar10 = (uint)*(ulong *)(param_2 + 0x20);
  if (uVar10 != 0) {
    local_18 = 0x1f - (int)LZCOUNT(uVar10);
  }
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\x10') {
    cVar1 = *(char *)(lVar12 + 8);
  }
  uVar8 = 0x35;
  if (5 < (byte)(cVar1 - 1U)) {
    uVar8 = 0x34;
  }
  local_30 = 1;
  FUN_00b2e5a4(param_1[2],*param_1,param_2);
  local_4[0] = (undefined1)extraout_var;
  if (((extraout_var & 0xff) - 0xe & 0xff) < 0x69) {
    local_30 = FUN_005c80c4(local_4);
  }
  if (local_30 < uVar10) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    lVar11 = param_2;
    do {
      uVar9 = uVar9 >> 1;
      param_2 = FUN_00f08c08(lVar12,uVar9);
      param_3 = FUN_00f08c08(uVar7,uVar9);
      iVar4 = (int)*(undefined8 *)(param_2 + 0x20);
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        iVar3 = 0;
        do {
          iVar2 = FUN_007202e4(param_1,0x3c,lVar11,iVar3 + (uint)uVar9);
          iVar6 = iVar3 + 1;
          iVar3 = FUN_007202e4(param_1,0x3d,param_2,iVar3);
          iVar5 = iVar5 + iVar3 + iVar2;
          iVar3 = iVar6;
        } while (iVar4 != iVar6);
        iVar5 = iVar5 * (param_4 + 1);
      }
      local_28 = local_28 + iVar5;
      local_2c = local_2c + 1;
      iVar4 = FUN_005cba08(param_1,uVar8,param_2,param_3,0);
      iVar5 = FUN_005cba08(param_1,0x38,param_2,param_3,0);
      local_24 = local_24 + iVar4 + iVar5;
      lVar11 = param_2;
    } while (local_30 < (uint)uVar9);
    local_28 = local_28 + local_24;
  }
  else {
    local_28 = 0;
    local_2c = 0;
  }
  local_18 = local_18 - local_2c;
  if ((local_18 == 0) || (param_4 == 0)) {
    iVar4 = local_18;
  }
  else {
    iVar4 = local_18 * 2 + -1;
  }
  iVar5 = FUN_005cb0e4(param_1,7,param_2,0,param_2);
  iVar3 = FUN_005cba08(param_1,uVar8,param_2,param_3,0);
  iVar6 = FUN_005cba08(param_1,0x38,param_2,param_3,0);
  iVar2 = FUN_007202e4(param_1,0x3c,param_2,0);
  return iVar2 + local_28 + iVar5 * iVar4 + (iVar6 + iVar3) * local_18;
}

