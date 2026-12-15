// 功能：功能未能确认；函数体调用了 FUN_004c3220、FUN_004c3260。
// rea decompile_all
// name: FUN_004b2860
// address: 0x4b2860
// body: available
// range: 0x4b2860-0x4b29bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b2860(long param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong extraout_x1;
  ulong uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  FUN_004c3220(*(undefined8 *)(param_1 + 0x28),auStack_40);
LAB_004b288c:
  lVar4 = FUN_004c3260(auStack_40);
  if (lVar4 == 0) {
    return 1;
  }
  FUN_004d0b00(lVar4,auStack_20);
  uVar6 = extraout_x1;
LAB_004b28a0:
  do {
    auVar8 = FUN_004d0ba0(auStack_20,uVar6);
    uVar6 = auVar8._8_8_;
    lVar4 = auVar8._0_8_;
    if (lVar4 == 0) goto LAB_004b288c;
    if (*(int *)(lVar4 + 0x48) - 0xd9U < 4) {
      lVar4 = FUN_004c8ea0(lVar4,0);
      iVar3 = *(int *)(lVar4 + 0x48);
      while (iVar3 != 0x40) {
        if (iVar3 == 0xe1) {
          uVar7 = 0;
          goto LAB_004b2930;
        }
        lVar4 = FUN_004c8ea0(lVar4,0);
        iVar3 = *(int *)(lVar4 + 0x48);
      }
      auVar8 = FUN_004c02e0(*(undefined8 *)(*(long *)(lVar4 + 0x98) + 0x38),"non_texelFetch_use",1);
      iVar3 = auVar8._0_4_;
      goto joined_r0x004b29a0;
    }
  } while( true );
  while (((lVar5 = FUN_004c8f00(lVar4), *(int *)(lVar5 + 0x48) != 0x108 ||
          (iVar3 = FUN_0050b4c0(*(undefined4 *)(lVar5 + 0x44)), iVar3 != 4)) ||
         (lVar5 = FUN_004c8ea0(lVar5,1), *(int *)(lVar5 + 0x48) != 0x40))) {
LAB_004b2930:
    uVar2 = FUN_004c8ee0(lVar4);
    bVar1 = uVar2 <= uVar7;
    uVar6 = (ulong)uVar7;
    uVar7 = uVar7 + 1;
    if (bVar1) goto LAB_004b28a0;
  }
  auVar8 = FUN_004c02e0(*(undefined8 *)(*(long *)(lVar5 + 0x98) + 0x38),"non_texelFetch_use",1);
  iVar3 = auVar8._0_4_;
joined_r0x004b29a0:
  uVar6 = auVar8._8_8_;
  if (iVar3 == 0) {
    return auVar8._0_8_;
  }
  goto LAB_004b28a0;
}

