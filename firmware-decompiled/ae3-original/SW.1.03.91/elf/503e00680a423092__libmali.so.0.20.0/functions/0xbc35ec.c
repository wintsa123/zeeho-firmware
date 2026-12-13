// 功能：功能未能确认；函数体调用了 FUN_00bc37e4、FUN_00bbf698。
// rea decompile_all
// name: FUN_00bc35ec
// address: 0xbc35ec
// body: available
// range: 0xbc35ec-0xbc37e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bc35ec(long param_1,ulong param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int *local_20;
  int local_18 [2];
  ulong local_10;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x90);
  lVar9 = *(long *)(param_1 + 0x80);
  if (uVar1 != 0) {
    iVar4 = 1;
    lVar5 = CONCAT44(param_4 * 0x25,(uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    uVar6 = (lVar5 - (lVar5 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    while( true ) {
      uVar3 = uVar1 - 1 & uVar3;
      lVar7 = (ulong)uVar3 * 0x18;
      lVar5 = lVar9 + lVar7;
      iVar8 = *(int *)(lVar9 + lVar7);
      if ((param_4 == iVar8) && (param_2 == *(ulong *)(lVar5 + 8))) break;
      if ((iVar8 == -1) && (*(long *)(lVar5 + 8) == -8)) goto LAB_00bc36dc;
      uVar3 = iVar4 + uVar3;
      iVar4 = iVar4 + 1;
    }
    if (lVar5 != lVar9 + (ulong)uVar1 * 0x18) {
      return *(int *)(lVar5 + 0x10);
    }
  }
LAB_00bc36dc:
  lVar9 = param_1 + 0x80;
  iVar4 = FUN_00bc37e4(param_1,param_2,param_3,param_4);
  local_18[0] = param_4;
  local_10 = param_2;
  local_8 = iVar4;
  cVar2 = FUN_00bbf698(lVar9,local_18,&local_20);
  if (cVar2 != '\0') {
    return iVar4;
  }
  uVar1 = *(uint *)(param_1 + 0x90);
  iVar8 = *(int *)(param_1 + 0x88) + 1;
  if ((uint)(iVar8 * 4) < uVar1 * 3) {
    if (uVar1 >> 3 < (uVar1 - *(int *)(param_1 + 0x8c)) - iVar8) goto LAB_00bc3770;
  }
  else {
    uVar1 = uVar1 * 2;
  }
  FUN_00bc3458(lVar9,uVar1);
  FUN_00bbf698(lVar9,local_18,&local_20);
  iVar8 = *(int *)(param_1 + 0x88) + 1;
LAB_00bc3770:
  *(int *)(param_1 + 0x88) = iVar8;
  if ((*local_20 != -1) || (*(long *)(local_20 + 2) != -8)) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
  }
  *local_20 = local_18[0];
  *(ulong *)(local_20 + 2) = local_10;
  local_20[4] = local_8;
  return iVar4;
}

