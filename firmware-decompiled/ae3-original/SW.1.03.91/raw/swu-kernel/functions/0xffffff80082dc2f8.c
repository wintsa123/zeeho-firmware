// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80082dc2f8
// address: 0xffffff80082dc2f8
// body: available
// range: 0xffffff80082dc2f8-0xffffff80082dc50b inclusive
// range: 0xffffff80082dc510-0xffffff80082dc5fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082dc2f8(long param_1)

{
  undefined8 ****ppppuVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 ***pppuVar8;
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff80082dbf08(param_1);
  if (param_1 == 0 || lVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_stop_ffffff80086cd968,0x160);
    FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = FUN_ffffff80082ca668();
    if (iVar2 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_stop_ffffff80086cd968,0x163);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae518,*(undefined4 *)(param_1 + 8));
    }
    local_10 = &local_10;
    local_8 = &local_10;
    FUN_ffffff8008681820(lVar3 + 0x70);
    if (*(int *)(lVar3 + 4) == 1) {
      FUN_ffffff80082f1a10(*(undefined4 *)(param_1 + 8),*(undefined4 *)(lVar3 + 0xac),0);
      FUN_ffffff80082f1a80(*(undefined4 *)(param_1 + 8),0xd);
      FUN_ffffff80082f18a0(*(undefined4 *)(param_1 + 8));
      lVar5 = FUN_ffffff80082dbf08(param_1);
      if (lVar5 == 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087aa470,s_disp_capture_clk_disable_ffffff80086cd980,0x126);
        FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
      }
      else {
        FUN_ffffff800830e768(*(undefined8 *)(lVar5 + 0x68));
      }
      if (*(int *)(lVar3 + 0xac) == 0) {
        *(undefined4 *)(lVar3 + 4) = 0;
      }
      else {
        FUN_ffffff80082d8e90(*(int *)(param_1 + 8) + 2,lVar3 + 0xa8);
        *(undefined4 *)(lVar3 + 4) = 0;
      }
    }
    uVar4 = FUN_ffffff8008683c10(lVar3 + 0x98);
    ppppuVar6 = *(undefined8 *****)(lVar3 + 0x30);
    ppppuVar7 = (undefined8 ****)*ppppuVar6;
    ppppuVar1 = local_8;
    while (local_8 = ppppuVar6, local_8 != (undefined8 ****)(lVar3 + 0x30)) {
      pppuVar8 = local_8[1];
      ppppuVar7[1] = pppuVar8;
      *pppuVar8 = ppppuVar7;
      *local_8 = &local_10;
      local_8[1] = ppppuVar1;
      *ppppuVar1 = local_8;
      *(int *)(lVar3 + 0x40) = *(int *)(lVar3 + 0x40) + -1;
      ppppuVar6 = ppppuVar7;
      ppppuVar7 = (undefined8 ****)*ppppuVar7;
      ppppuVar1 = local_8;
    }
    ppppuVar6 = *(undefined8 *****)(lVar3 + 0x48);
    ppppuVar7 = (undefined8 ****)*ppppuVar6;
    while (local_8 = ppppuVar6, local_8 != (undefined8 ****)(lVar3 + 0x48)) {
      pppuVar8 = local_8[1];
      ppppuVar7[1] = pppuVar8;
      *pppuVar8 = ppppuVar7;
      *local_8 = &local_10;
      local_8[1] = ppppuVar1;
      *ppppuVar1 = local_8;
      *(int *)(lVar3 + 0x58) = *(int *)(lVar3 + 0x58) + -1;
      ppppuVar6 = ppppuVar7;
      ppppuVar7 = (undefined8 ****)*ppppuVar7;
      ppppuVar1 = local_8;
    }
    ppppuVar7 = *(undefined8 *****)(lVar3 + 0x18);
    ppppuVar6 = (undefined8 ****)*ppppuVar7;
    local_8 = ppppuVar1;
    while ((undefined8 ****)(lVar3 + 0x18) != ppppuVar7) {
      pppuVar8 = ppppuVar7[1];
      ppppuVar6[1] = pppuVar8;
      *pppuVar8 = ppppuVar6;
      *ppppuVar7 = &local_10;
      ppppuVar7[1] = local_8;
      *local_8 = ppppuVar7;
      local_8 = ppppuVar7;
      *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + -1;
      ppppuVar7 = ppppuVar6;
      ppppuVar6 = (undefined8 ****)*ppppuVar6;
    }
    FUN_ffffff8008684008(lVar3 + 0x98,uVar4);
    ppppuVar1 = (undefined8 ****)*local_10;
    ppppuVar7 = local_10;
    while (ppppuVar6 = ppppuVar1, &local_10 != (undefined8 *****)ppppuVar7) {
      pppuVar8 = ppppuVar7[1];
      ppppuVar6[1] = pppuVar8;
      *pppuVar8 = ppppuVar6;
      *ppppuVar7 = (undefined8 ***)&DAT_dead000000000100;
      ppppuVar7[1] = (undefined8 ***)&DAT_dead000000000200;
      if (ppppuVar7[3] != (undefined8 ***)0x0) {
        FUN_ffffff80082d8ae0(ppppuVar7[3]);
      }
      FUN_ffffff8008151e68(ppppuVar7 + -0xc);
      ppppuVar1 = (undefined8 ****)*ppppuVar6;
      ppppuVar7 = ppppuVar6;
    }
    FUN_ffffff8008681908(lVar3 + 0x70);
    uVar4 = 0;
  }
  return uVar4;
}

