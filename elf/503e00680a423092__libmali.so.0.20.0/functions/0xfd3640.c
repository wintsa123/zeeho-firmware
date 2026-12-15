// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00fd3640
// address: 0xfd3640
// body: available
// range: 0xfd3640-0xfd378f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd3640(long *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long local_50 [3];
  long local_38 [3];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  bVar2 = *(byte *)((long)param_1 + 0x12) & 7;
  if ((bVar2 < 2) || (bVar2 == 3)) {
    return 0;
  }
  plVar5 = param_1 + 1;
  uVar1 = *(int *)(*param_1 + 4) + 0x40;
  if (0x7f < uVar1) {
    plVar5 = (long *)param_1[1];
  }
  iVar4 = FUN_00fdd2f0(plVar5,uVar1 >> 6);
  if (*(int *)(*param_1 + 4) + -1 != iVar4) {
    return 0;
  }
  FUN_00fcebf4(local_50,*param_1,1);
  iVar4 = FUN_00fcf4d0(local_50,param_1,0);
  if ((iVar4 == 0) && (cVar3 = FUN_00fcdf94(local_50), cVar3 == '\0')) {
    if (param_2 != 0) {
      FUN_00fce17c(local_38,local_50);
      FUN_00fd34e8(auStack_20,local_38,*param_1);
      FUN_00c3b848(param_2 + 8,auStack_18);
      FUN_005deeac(auStack_18);
      if (0x7f < *(int *)(local_38[0] + 4) + 0x40U) {
        uVar6 = 1;
        FUN_00fccb98(local_38);
        goto LAB_00fd36d8;
      }
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
LAB_00fd36d8:
  if (0x7f < *(int *)(local_50[0] + 4) + 0x40U) {
    FUN_00fccb98(local_50);
  }
  return uVar6;
}

