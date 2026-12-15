// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_00926ac0
// address: 0x926ac0
// body: available
// range: 0x926ac0-0x926c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00926ac0(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long local_40;
  undefined4 local_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  cVar1 = **(char **)(param_2 + 0x28);
  FUN_00b2b05c(&local_30,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar1,
               *(undefined8 *)(*(char **)(param_2 + 0x28) + 8));
  uVar5 = local_20;
  cVar4 = (char)local_28;
  uVar11 = local_28 & 0xff;
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  auVar12 = FUN_008eec90(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58));
  lVar3 = (auVar12._8_8_ & 0xffffffff) * 0x10;
  uVar9 = param_1[1];
  lVar7 = *(long *)(auVar12._0_8_ + 0x28);
  uVar2 = *(undefined1 *)(lVar7 + lVar3);
  uVar10 = *(undefined8 *)(lVar7 + lVar3 + 8);
  auVar13 = FUN_007d44b0(uVar9,uVar2,uVar10,1,0);
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  local_30 = *puVar8;
  local_28 = puVar8[1];
  local_20 = puVar8[5];
  uStack_18 = puVar8[6];
  local_10 = auVar12;
  uVar9 = FUN_007d2eec(uVar9,0xef,&local_40,uVar2,uVar10,auVar13._0_8_,auVar13._8_8_,uVar9,&local_30
                       ,3,*(undefined8 *)(param_2 + 0x60));
  uVar10 = param_1[1];
  uVar6 = 0xae;
  if (cVar1 != '\b') {
    if (cVar4 != '\b') {
      uVar10 = FUN_00217fc0(uVar10,0xae);
    }
    uVar6 = 0xaf;
  }
  auVar12 = FUN_007df47c(uVar10,uVar6,&local_40,uVar11,uVar5,uVar9);
  FUN_008f5d78(param_1,param_2,1,uVar9);
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return auVar12;
}

