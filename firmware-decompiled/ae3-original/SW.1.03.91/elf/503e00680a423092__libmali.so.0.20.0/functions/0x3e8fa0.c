// 功能：功能未能确认；函数体调用了 FUN_003ed560、FUN_004c0be0。
// rea decompile_all
// name: FUN_003e8fa0
// address: 0x3e8fa0
// body: available
// range: 0x3e8fa0-0x3e912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e8fa0(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = FUN_003ed560(0,param_1,4,1);
  if ((lVar4 != 0) &&
     (lVar5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0xd7,
                           0x40104,param_2), lVar5 != 0)) {
    FUN_003eeaa0(&local_10,3);
    lVar6 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x10104,local_10,uStack_8,param_2);
    if (lVar6 != 0) {
      uVar3 = *(undefined4 *)(lVar6 + 0x44);
      uVar1 = FUN_0050b4a0(uVar3);
      uVar2 = FUN_0050b460(uVar3);
      lVar7 = FUN_003ed560(0,param_1,uVar1,uVar2);
      if (lVar7 != 0) {
        uVar9 = *(undefined8 *)(param_1 + 0x20);
        uVar8 = *(undefined8 *)(param_1 + 0x10);
        uVar3 = FUN_0050b400(uVar3,1);
        lVar6 = thunk_FUN_004d33e0(uVar8,uVar9,0x1a,uVar3,10,lVar6,lVar7);
        if (lVar6 != 0) {
          FUN_003eeb00(&local_10,1,4);
          lVar6 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x40101,local_10,uStack_8,lVar6);
          if (lVar6 != 0) {
            uVar8 = FUN_004c0d20(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 0xb6,*(undefined4 *)(lVar4 + 0x44),lVar4,lVar5,lVar6);
            return uVar8;
          }
        }
      }
    }
  }
  return 0;
}

