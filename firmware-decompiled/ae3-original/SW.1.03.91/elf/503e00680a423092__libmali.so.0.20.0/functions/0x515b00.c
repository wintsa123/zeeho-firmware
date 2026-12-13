// 功能：功能未能确认；函数体调用了 FUN_0043bbe0、FUN_0050b460。
// rea decompile_all
// name: FUN_00515b00
// address: 0x515b00
// body: available
// range: 0x515b00-0x515d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00515b00(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined8 uStack_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar4 = FUN_0043bbe0(param_1,*(undefined8 *)(param_2 + 0x50),0x18,0,0x40104);
  if (lVar4 != 0) {
    iVar1 = FUN_0050b460(0x40104);
    iVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if ((iVar1 == iVar2) ||
       (lVar4 = FUN_004c0be0(param_1,*(undefined8 *)(param_2 + 0x50),0x2c,
                             *(undefined4 *)(param_2 + 0x44),lVar4), lVar4 != 0)) {
      FUN_004cd4c0(&local_28);
      local_28 = 0;
      uStack_27 = 1;
      uStack_25 = 1;
      uStack_26 = 0;
      lVar5 = thunk_FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(param_2 + 0x44),CONCAT44(uStack_24,0x1000100),
                                 uStack_20,param_2);
      if ((lVar5 != 0) &&
         (lVar4 = FUN_004c0c80(param_1,*(undefined8 *)(param_2 + 0x50),5,
                               *(undefined4 *)(param_2 + 0x44),lVar5,lVar4), lVar4 != 0)) {
        uVar3 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),1);
        lVar5 = FUN_004d5180(param_1,lVar4,uVar3,0);
        if ((((((lVar5 != 0) && (lVar6 = FUN_004d5180(param_1,lVar4,uVar3,1), lVar6 != 0)) &&
              (lVar7 = FUN_004d5180(param_1,lVar4,uVar3,2), lVar7 != 0)) &&
             ((lVar4 = FUN_004d5180(param_1,lVar4,uVar3,3), lVar4 != 0 &&
              (lVar5 = FUN_004c0c80(param_1,*(undefined8 *)(param_2 + 0x50),1,uVar3,lVar5,lVar6),
              lVar5 != 0)))) &&
            (lVar5 = FUN_004d5180(param_1,lVar5,*(undefined4 *)(param_2 + 0x44),0), lVar5 != 0)) &&
           ((lVar4 = FUN_004c0c80(param_1,*(undefined8 *)(param_2 + 0x50),1,uVar3,lVar7,lVar4),
            lVar4 != 0 &&
            (local_10 = FUN_004d5180(param_1,lVar4,*(undefined4 *)(param_2 + 0x44),0), local_10 != 0
            )))) {
          local_18 = lVar5;
          local_8 = param_2;
          uVar8 = thunk_FUN_004d0fa0(param_1,*(undefined8 *)(param_2 + 0x50),
                                     *(undefined4 *)(param_2 + 0x44),0x2020100,0,3,&local_18);
          return uVar8;
        }
      }
    }
  }
  return 0;
}

