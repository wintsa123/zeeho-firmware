// 功能：功能未能确认；函数体调用了 FUN_003f7640、FUN_004161c0。
// rea decompile_all
// name: FUN_003fcb80
// address: 0x3fcb80
// body: available
// range: 0x3fcb80-0x3fcd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003fcb80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int *param_4,
                 undefined8 *param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  long *plVar7;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_48 = *param_5;
  uStack_40 = param_5[1];
  local_28 = param_5[4];
  uStack_20 = param_5[5];
  local_18 = param_5[6];
  uStack_10 = param_5[7];
  local_8 = param_5[8];
  local_38 = param_5[2];
  uStack_30 = param_5[3];
  iVar3 = *param_4;
  bVar6 = *(byte *)((long)param_5 + 0x41) >> 5 & 3;
  if (((iVar3 == 0x2d) || (iVar3 == 10)) ||
     (((iVar3 == 0x5f || (iVar3 == 0xc)) && (**(int **)(param_4 + 2) == 0x2d)))) {
    lVar4 = FUN_003f7640(*param_1,param_4);
    if (lVar4 != 0) {
      lVar5 = thunk_FUN_003f9368(param_4);
      for (plVar7 = *(long **)(lVar5 + 0x20); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
        lVar5 = FUN_004161c0(param_1[0x1a],param_1[0x1b],plVar7[1],
                             *(byte *)((long)plVar7 + 0x59) >> 5 & 3);
        plVar7[1] = lVar5;
        if (lVar5 == 0) goto LAB_003fcd54;
      }
      goto LAB_003fcc40;
    }
  }
  else {
    lVar4 = FUN_004161c0(param_1[0x1a],param_1[0x1b],param_4,bVar6);
    if (lVar4 != 0) {
LAB_003fcc40:
      bVar1 = local_8._1_1_ & 0x80;
      bVar2 = local_8._1_1_ & 0x1f;
      local_8._0_2_ = CONCAT11(bVar1 | bVar2 | bVar6 << 5,(undefined1)local_8);
      local_a0 = local_48;
      uStack_98 = uStack_40;
      local_90 = local_38;
      uStack_88 = uStack_30;
      local_80 = local_28;
      uStack_78 = uStack_20;
      local_70 = local_18;
      uStack_68 = uStack_10;
      local_60 = local_8;
      lVar4 = FUN_00514660(*param_1,param_2,param_3,lVar4,&local_a0,4,param_7,param_8,0);
      if ((lVar4 != 0) && (iVar3 = FUN_00513fc0(param_1[0x1c],param_2,param_3,lVar4), iVar3 != 0)) {
        iVar3 = FUN_003d4c00(param_1 + 0x1d,param_2,param_3,param_9);
        if (iVar3 != 0) {
          return lVar4;
        }
        goto LAB_003fcd5c;
      }
    }
  }
LAB_003fcd54:
  FUN_00512fa0(param_1[1]);
LAB_003fcd5c:
  FUN_00512fa0(param_1[1]);
  return 0;
}

