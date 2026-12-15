// 功能：功能未能确认；函数体调用了 FUN_008f7c30、FUN_00925780。
// rea decompile_all
// name: FUN_00925d8c
// address: 0x925d8c
// body: available
// range: 0x925d8c-0x926013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00925d8c(undefined8 param_1,long param_2,uint param_3)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar5 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28) + 0x28);
  lVar3 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28 + 8) * 0x10;
  cVar2 = FUN_008f7c30(param_1,param_2,*(undefined1 *)(lVar5 + lVar3),
                       *(undefined8 *)(lVar5 + lVar3 + 8),0);
  if (cVar2 != '\0') {
    return 0;
  }
  uVar1 = *(ushort *)(param_2 + 0x18);
  if (uVar1 == 0xa6) {
    auVar6 = FUN_00925780(param_1,param_2);
    lVar3 = auVar6._0_8_;
    uVar4 = auVar6._8_8_ & 0xffffffff;
    goto LAB_00925e2c;
  }
  if (uVar1 < 0xa7) {
    if (uVar1 == 0x74) {
      auVar6 = FUN_00946350(param_1,param_2);
      lVar3 = auVar6._0_8_;
      uVar4 = auVar6._8_8_ & 0xffffffff;
      goto LAB_00925e2c;
    }
    if (uVar1 < 0x75) {
      if ((uVar1 != 0x32) && (uVar1 == 0x71)) {
        auVar6 = FUN_009255e8(param_1,param_2);
        lVar3 = auVar6._0_8_;
        uVar4 = auVar6._8_8_ & 0xffffffff;
        goto LAB_00925e2c;
      }
    }
    else {
      if (uVar1 == 0x96) {
        auVar6 = FUN_0092594c(param_1,param_2);
        lVar3 = auVar6._0_8_;
        uVar4 = auVar6._8_8_ & 0xffffffff;
        goto LAB_00925e2c;
      }
      if (uVar1 == 0x97) {
        auVar6 = FUN_00925ab8(param_1,param_2);
        lVar3 = auVar6._0_8_;
        uVar4 = auVar6._8_8_ & 0xffffffff;
        goto LAB_00925e2c;
      }
    }
  }
  else {
    if (uVar1 == 0xac) {
      auVar6 = FUN_00945f0c(param_1,param_2);
      lVar3 = auVar6._0_8_;
      uVar4 = auVar6._8_8_ & 0xffffffff;
      goto LAB_00925e2c;
    }
    if (uVar1 < 0xad) {
      if (uVar1 == 0xa7) {
        auVar6 = FUN_00925864(param_1,param_2);
        lVar3 = auVar6._0_8_;
        uVar4 = auVar6._8_8_ & 0xffffffff;
        goto LAB_00925e2c;
      }
      if (uVar1 == 0xa8) {
        auVar6 = FUN_009256b4(param_1,param_2);
        lVar3 = auVar6._0_8_;
        uVar4 = auVar6._8_8_ & 0xffffffff;
        goto LAB_00925e2c;
      }
    }
    else {
      if (uVar1 == 0xcb) {
        auVar6 = FUN_00925b90(param_1,param_2,param_3);
        lVar3 = auVar6._0_8_;
        uVar4 = auVar6._8_8_ & 0xffffffff;
        goto LAB_00925e2c;
      }
      if (uVar1 == 0xd1) {
        auVar6 = FUN_00925474(param_1,param_2);
        lVar3 = auVar6._0_8_;
        uVar4 = auVar6._8_8_ & 0xffffffff;
        goto LAB_00925e2c;
      }
    }
  }
  auVar6 = FUN_00946c0c(param_1,param_2);
  lVar3 = auVar6._0_8_;
  uVar4 = auVar6._8_8_ & 0xffffffff;
LAB_00925e2c:
  if (lVar3 == 0) {
    return 0;
  }
  if (param_2 == lVar3) {
    return 1;
  }
  FUN_008f5d78(param_1,param_2,0,lVar3,uVar4);
  return 0;
}

