// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_009402d0
// address: 0x9402d0
// body: available
// range: 0x9402d0-0x9404ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009402d0(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  long local_38;
  undefined4 local_30;
  char local_28 [8];
  ulong local_20;
  long local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  cVar3 = (char)local_10;
  local_38 = *(long *)(param_2 + 0x40);
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  plVar6 = *(long **)(param_2 + 0x20);
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  local_28[0] = (char)local_10;
  lVar9 = *plVar6;
  uVar10 = (ulong)*(uint *)(plVar6 + 1);
  uVar8 = plVar6[1];
  local_20 = local_8;
  cVar2 = *(char *)(*(long *)(lVar9 + 0x28) + uVar10 * 0x10);
  uVar7 = *(ulong *)(*(long *)(lVar9 + 0x28) + uVar10 * 0x10 + 8);
  local_18 = CONCAT71(local_18._1_7_,cVar2);
  local_10 = uVar7;
  if (cVar2 == (char)local_10) {
    bVar1 = (char)local_10 == '\0';
    if ((bVar1) && (uVar7 != local_8)) goto LAB_00940384;
LAB_0094041c:
    auVar12 = FUN_007df47c(param_1[1],0x9e,&local_38,cVar3,local_8,lVar9,
                           uVar8 & 0xffffffff00000000 | uVar10,0);
    *param_3 = auVar12;
    local_18 = 0;
    local_10 = local_10 & 0xffffffff00000000;
    auVar12 = FUN_007d7788(param_1[1],0x31,&local_18,cVar3,local_8);
    if (local_18 != 0) {
      FUN_00ef1b74(&local_18);
    }
    *param_4 = auVar12;
  }
  else {
    if (cVar2 == '\0') {
LAB_00940384:
      uVar4 = FUN_00b44b5c(&local_18);
      if (cVar3 != '\0') goto LAB_00940410;
LAB_00940398:
      uVar5 = FUN_00b44b5c();
      if (uVar4 <= uVar5) goto LAB_0094041c;
    }
    else {
      uVar4 = FUN_005c814c(&local_18);
      if (cVar3 == '\0') goto LAB_00940398;
LAB_00940410:
      uVar5 = FUN_005c814c(local_28);
      if (uVar4 <= uVar5) goto LAB_0094041c;
    }
    auVar11 = FUN_0093b584(param_1,lVar9,uVar8 & 0xffffffff00000000 | uVar10);
    FUN_008f05cc(param_1,auVar11._0_8_,auVar11._8_8_,param_3,param_4);
  }
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return;
}

