// 功能：功能未能确认；函数体调用了 FUN_003f6ea0、FUN_00514660。
// rea decompile_all
// name: FUN_0052ad20
// address: 0x52ad20
// body: available
// range: 0x52ad20-0x52aeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0052ad20(long *param_1,long param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  long lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  ushort uStack_6;
  undefined4 uStack_4;
  
  FUN_003f6ea0(&local_48);
  uStack_6 = uStack_6 & 0xfe00 | uStack_6 & 0x7f | 0x80;
  plVar5 = *(long **)(param_1[2] + 0x88);
  if (plVar5 != (long *)0x0) {
    do {
      uVar1 = *(undefined4 *)((long)plVar5 + 0x74);
      local_58 = plVar5[0xc];
      lStack_50 = plVar5[0xd];
      uVar6 = *(undefined8 *)*param_1;
      lVar7 = plVar5[1];
      uVar8 = ((undefined8 *)*param_1)[0xad];
      local_b0 = local_48;
      uStack_a8 = uStack_40;
      local_a0 = local_38;
      uStack_98 = uStack_30;
      local_90 = local_28;
      uStack_88 = uStack_20;
      local_80 = local_18;
      uStack_78 = uStack_10;
      local_70 = CONCAT44(uStack_4,CONCAT22(uStack_6,local_8));
      lVar3 = FUN_00514660(uVar6,local_58,lStack_50,lVar7,&local_b0,2,0,0,uVar1);
      if (lVar3 == 0) {
        return 0;
      }
      local_70 = CONCAT44(uStack_4,CONCAT22(uStack_6,local_8));
      local_b0 = local_48;
      uStack_a8 = uStack_40;
      local_a0 = local_38;
      uStack_98 = uStack_30;
      local_90 = local_28;
      uStack_88 = uStack_20;
      local_80 = local_18;
      uStack_78 = uStack_10;
      lVar4 = FUN_003f7580(uVar6,lVar7,&local_b0,&local_58,0,uVar1);
      if (lVar4 == 0) {
        return 0;
      }
      *(long *)(lVar4 + 0x80) = lVar3;
      FUN_003d54c0(param_2 + 0x88,lVar4);
      lVar3 = FUN_003f5140(uVar6,lVar3);
      if (lVar3 == 0) {
        return 0;
      }
      *(long *)(lVar3 + 8) = lVar7;
      iVar2 = FUN_003f4c20(uVar8,param_3,lVar3,uVar6);
      if (iVar2 == 0) {
        return 0;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return 1;
}

