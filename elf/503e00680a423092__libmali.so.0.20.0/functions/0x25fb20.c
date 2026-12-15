// 功能：功能未能确认；函数体调用了 FUN_0025d980、FUN_002b8d80。
// rea decompile_all
// name: FUN_0025fb20
// address: 0x25fb20
// body: available
// range: 0x25fb20-0x25fd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0025fb20(long param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            long *param_6,long *param_7)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_40 [24];
  long local_28 [5];
  
  local_28[0] = 0;
  local_28[1] = 0;
  uVar6 = (ulong)param_2;
  local_28[2] = 0;
  local_28[3] = 0;
  lVar3 = *(long *)(param_1 + 0xc688);
  local_28[4] = 0;
  if (lVar3 == 0) {
    *param_6 = 0;
    return 1;
  }
  FUN_0025d980(lVar3);
  if (*(long *)(lVar3 + 0x38) == 0) {
    FUN_002b8d80(param_1,3,0xaa);
    return 0;
  }
  if ((*(char *)(lVar3 + 0x5e5) != '\0') && ((*(uint *)(lVar3 + 0x5ec) >> 6 & 1) == 0)) {
    FUN_002b8d80(param_1,3,0x8e);
    return 0;
  }
  *param_6 = *(long *)(lVar3 + 0x38);
  FUN_002ba060(param_1,auStack_40,param_3,param_4);
  iVar1 = FUN_002bac40(local_28,uVar6,param_3,param_4,param_5,auStack_40);
  if (iVar1 != 0) {
    FUN_002b8dc0(param_1,iVar1);
    return 0;
  }
  uVar5 = param_6[1];
  uVar4 = *(undefined8 *)(lVar3 + 0x18);
  if (*(long *)(lVar3 + 0x38) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (ulong)*(uint *)(lVar3 + 0x5e8);
  }
  if ((uVar2 < (ulong)(local_28[3] + local_28[0])) || (uVar2 - (local_28[3] + local_28[0]) < uVar5))
  {
    FUN_002b8d80(uVar4,3,0xaa);
LAB_0025fc30:
    uVar4 = 0;
  }
  else {
    if ((0x8c < param_2) || ((*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 9 & 1) == 0)) {
      uVar2 = FUN_002c0220(uVar6);
      uVar2 = uVar2 & 0xffffffff;
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = uVar5 / uVar2;
      }
      if (uVar5 != uVar6 * uVar2) {
        FUN_002b8d80(uVar4,3,0x3c);
        goto LAB_0025fc30;
      }
    }
    uVar4 = 1;
    *param_7 = lVar3 + 0x40;
  }
  return uVar4;
}

