// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_00b44b50。
// rea decompile_all
// name: FUN_009198a8
// address: 0x9198a8
// body: available
// range: 0x9198a8-0x919a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009198a8(long *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  byte local_20 [8];
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  plVar4 = *(long **)(param_2 + 0x20);
  lVar9 = *plVar4;
  uVar6 = (ulong)*(uint *)(plVar4 + 1);
  uVar8 = plVar4[1];
  local_20[0] = *(byte *)(*(long *)(lVar9 + 0x28) + uVar6 * 0x10);
  uVar5 = (ulong)local_20[0];
  local_18 = *(undefined8 *)(*(long *)(lVar9 + 0x28) + uVar6 * 0x10 + 8);
  local_8 = local_18;
  if (local_20[0] == 0) {
    cVar2 = FUN_00b44b3c(local_20);
    if (cVar2 != '\0') {
      local_10 = local_10 & 0xffffffffffffff00;
      iVar3 = FUN_00b44b50(&local_10);
      if (iVar3 == 1) goto LAB_009199e4;
    }
  }
  else if ((byte)(local_20[0] - 0xe) < 0x69) {
    local_10 = CONCAT71(local_10._1_7_,local_20[0]);
    iVar3 = FUN_005c80c4(&local_10);
    if ((iVar3 == 1) && (*(long *)(*param_1 + (uVar5 + 0xe) * 8) == 0)) {
LAB_009199e4:
      auVar10 = FUN_00918c8c(param_1,lVar9,uVar8 & 0xffffffff00000000 | uVar6);
      lVar9 = auVar10._0_8_;
      uVar6 = auVar10._8_8_ & 0xffffffff;
      uVar8 = uVar8 & 0xffffffff00000000;
      bVar1 = **(byte **)(param_2 + 0x28);
      local_8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      local_10 = CONCAT71(local_10._1_7_,bVar1);
      goto joined_r0x00919a18;
    }
  }
  bVar1 = **(byte **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_10 = CONCAT71(local_10._1_7_,bVar1);
joined_r0x00919a18:
  if (bVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00919a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar10 = (*(code *)((long)(char)(&DAT_0128bc08)[bVar1 - 0xe] * 4 + 0x919a40))();
    return auVar10;
  }
  auVar10 = FUN_00b45f20(&local_10);
  local_10 = *(ulong *)(param_2 + 0x40);
  lVar7 = param_1[1];
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar10 = FUN_007df47c(lVar7,0xac,&local_10,auVar10._0_8_,auVar10._8_8_,lVar9,
                         uVar8 & 0xffffffff00000000 | uVar6,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar10;
}

