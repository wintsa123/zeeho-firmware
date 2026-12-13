// 功能：功能未能确认；函数体调用了 FUN_0050b380。
// rea decompile_all
// name: FUN_003ee540
// address: 0x3ee540
// body: available
// range: 0x3ee540-0x3ee723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ee540(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  uint local_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 uStack_34;
  undefined8 local_30;
  uint uStack_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  thunk_FUN_004cd4c0(&local_60);
  thunk_FUN_004cd4c0(&local_50);
  thunk_FUN_004cd4c0(&local_40);
  thunk_FUN_004cd4c0(&local_30);
  thunk_FUN_004cd620(&local_70);
  uVar1 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),0x10);
  uVar2 = FUN_0050b380(*(undefined4 *)(param_3 + 0x44),0x10);
  uVar3 = FUN_0050b380(*(undefined4 *)(param_4 + 0x44),0x10);
  uVar4 = FUN_0050b380(*(undefined4 *)(param_5 + 0x44),0x10);
  local_60 = 0;
  uStack_5f = 1;
  uStack_5e = 2;
  uStack_5d = 3;
  lVar5 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar1,
                             CONCAT44(uStack_5c,0x3020100),uStack_58,param_2);
  if (lVar5 != 0) {
    uStack_4c = 0;
    uStack_4b = 1;
    uStack_4a = 2;
    uStack_49 = 3;
    lVar6 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar2
                               ,CONCAT17(3,CONCAT16(2,CONCAT15(1,(uint5)local_50))),uStack_48,
                               param_3);
    if (lVar6 != 0) {
      local_38 = 0;
      local_37 = 1;
      local_36 = 2;
      local_35 = 3;
      local_10 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                    uVar3,local_40,CONCAT44(uStack_34,0x3020100),param_4);
      if (local_10 != 0) {
        local_24 = 0;
        local_23 = 1;
        local_22 = 2;
        local_21 = 3;
        lStack_8 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),
                                      *(undefined8 *)(param_1 + 0x20),uVar4,local_30,
                                      CONCAT17(3,CONCAT16(2,CONCAT15(1,(uint5)uStack_28))),param_5);
        if (lStack_8 != 0) {
          uStack_68 = 0x303030302020202;
          local_70 = 0x101010100000000;
          local_20 = lVar5;
          lStack_18 = lVar6;
          uVar7 = thunk_FUN_004d0fa0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,*(undefined4 *)(lVar5 + 0x44),0x101010100000000,
                                     0x303030302020202,4,&local_20);
          return uVar7;
        }
      }
    }
  }
  return 0;
}

