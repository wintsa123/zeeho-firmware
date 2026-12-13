// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e9c344
// address: 0xe9c344
// body: available
// range: 0xe9c344-0xe9c4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_00e9c344(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  ulong uVar3;
  long lVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40 [64];
  
  local_48 = 0;
  local_50 = local_40;
  uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  local_44 = 8;
  iVar8 = (int)uVar3;
  if (iVar8 == 0) {
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    lVar7 = 0;
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    while( true ) {
      lVar2 = lVar7 + uVar3 * -0x18;
      lVar7 = lVar7 + 0x18;
      lVar2 = *(long *)((long)param_1 + lVar2);
      if (param_2 == lVar2) {
        iVar4 = iVar4 + 1;
        iVar5 = iVar6;
        lVar2 = param_3;
      }
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,8);
      }
      iVar6 = iVar6 + 1;
      *(long *)(local_50 + (ulong)local_48 * 8) = lVar2;
      local_48 = local_48 + 1;
      if (iVar6 == iVar8) break;
      uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    }
  }
  lVar7 = FUN_00e9be78(param_1,local_50,local_48,*param_1,1,0);
  if (lVar7 == 0) {
    plVar1 = (long *)FUN_00f0e9b0(param_1);
    lVar7 = FUN_00e9c094(*plVar1 + 0x638,local_50,local_48,param_1,param_2,param_3,iVar4,iVar5);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return lVar7;
}

