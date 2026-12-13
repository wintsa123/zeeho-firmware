// 功能：功能未能确认；检查条件 param_8 != 0。
// rea decompile_all
// name: FUN_00a98ec4
// address: 0xa98ec4
// body: available
// range: 0xa98ec4-0xa9911b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa990c0 to 0xa98000 FUN_00a98000 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a98ec4(undefined8 param_1,uint *param_2,undefined4 param_3,ulong param_4,long *param_5,
                 undefined4 param_6,char param_7,int param_8)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  uint uVar5;
  
  puVar1 = (ulong *)FUN_009f8ac0(param_5,param_4);
  if (((puVar1 == (ulong *)(*param_5 + (ulong)*(uint *)(param_5 + 1) * 0x18)) ||
      ((*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3) <
       (*(uint *)((*puVar1 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar1 >> 1) & 3))) ||
     (uVar4 = puVar1[2], uVar4 == 0)) {
    FUN_00a98bc8(param_1,&USHORT_01297018,param_2,param_3,0);
    FUN_00a9727c(param_5);
    FUN_00a97ef0(param_1,param_6);
    if (param_8 != 0) {
      FUN_00a98000(param_8);
    }
    FUN_00a974cc(param_4);
  }
  else if (*(ulong *)(uVar4 + 8) != param_4) {
    FUN_00a98bc8(param_1,&USHORT_01297000,param_2,param_3,0);
    FUN_00a9727c(param_5);
    FUN_00a97ef0(param_1,param_6);
    if (param_8 != 0) {
      FUN_00a98000(param_8);
    }
    FUN_00a98144(uVar4);
    FUN_00a974cc(param_4);
  }
  if ((*(byte *)((long)param_2 + 3) & *(byte *)((long)param_2 + 3) >> 2 & 1) == 0) {
    return;
  }
  param_4 = param_4 & 0xfffffffffffffff8;
  puVar2 = (ulong *)FUN_009f8ac0(param_5,param_4);
  puVar1 = (ulong *)(*param_5 + (ulong)*(uint *)(param_5 + 1) * 0x18);
  if (puVar2 == puVar1) goto LAB_00a99070;
  uVar5 = *(uint *)((*puVar2 & 0xfffffffffffffff8) + 0x18);
  puVar3 = puVar2;
  if (*(uint *)(param_4 + 0x18) < (uVar5 | (uint)(*puVar2 >> 1) & 3)) {
    uVar4 = 0;
LAB_00a99058:
    if (uVar5 <= *(uint *)(param_4 + 0x18)) {
      uVar4 = puVar3[1];
    }
  }
  else {
    uVar4 = puVar2[1];
    if (param_4 != (uVar4 & 0xfffffffffffffff8)) goto LAB_00a99058;
    puVar3 = puVar2 + 3;
    if (puVar1 != puVar3) {
      uVar5 = *(uint *)((puVar2[3] & 0xfffffffffffffff8) + 0x18);
      goto LAB_00a99058;
    }
  }
  if ((uVar4 >> 1 & 3) == 3) {
    return;
  }
LAB_00a99070:
  if ((param_7 != '\0') || ((*param_2 >> 8 & 0xfff) == 0)) {
    FUN_00a98bc8(param_1,&USHORT_01297030,param_2,param_3,0);
    FUN_00a9727c(param_5);
    FUN_00a97ef0(param_1,param_6);
    if (param_8 != 0) {
      FUN_00a98000(param_8);
      return;
    }
  }
  return;
}

