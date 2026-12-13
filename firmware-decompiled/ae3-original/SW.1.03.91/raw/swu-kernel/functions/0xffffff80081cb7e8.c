// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081cb7e8
// address: 0xffffff80081cb7e8
// body: available
// range: 0xffffff80081cb7e8-0xffffff80081cb93b inclusive
// range: 0xffffff80081cb940-0xffffff80081cb9a7 inclusive
// range: 0xffffff80081cb9b0-0xffffff80081cb9d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081cb7e8(long *param_1,undefined8 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  byte *pbVar11;
  undefined *puVar12;
  byte *local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008ab9328);
  iVar5 = FUN_ffffff80081cb730(param_2,param_1,&local_8);
  FUN_ffffff8008684100(0xffffff8008ab9328);
  pbVar3 = local_8;
  if (iVar5 != 0) {
    return 0;
  }
  uVar6 = FUN_ffffff8008270990(local_8);
  if (0xfe < uVar6 - 1) {
    FUN_ffffff80080fcfec(s_name_len__u_ffffff800879aba0,uVar6);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cb9d4);
    (*pcVar4)();
  }
  puVar12 = (undefined *)*param_1;
  if (puVar12 == &DAT_ffffff80089ec058) {
    if ((int)uVar6 < 2) {
      if ((int)uVar6 < 1) {
LAB_ffffff80081cb964:
        FUN_ffffff80080fcfec(s_create___proc__s__by_hand_ffffff800879abb0,pbVar3);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cb978);
        (*pcVar4)();
      }
      bVar2 = *pbVar3;
    }
    else {
      bVar2 = *pbVar3;
      if (bVar2 == 0x30) goto LAB_ffffff80081cb874;
    }
    uVar10 = bVar2 - 0x30;
    if (uVar10 < 10) {
      uVar7 = 0;
      pbVar11 = pbVar3;
      do {
        pbVar11 = pbVar11 + 1;
        uVar7 = uVar10 + uVar7 * 10;
        if (pbVar3 + (ulong)(uVar6 - 1) + 1 == pbVar11) goto LAB_ffffff80081cb964;
        uVar10 = *pbVar11 - 0x30;
      } while (uVar10 < 10 && uVar7 < 0x19999998);
    }
  }
LAB_ffffff80081cb874:
  if (((*(ushort *)(puVar12 + 4) & 0xf000) == 0x4000) && (*(long *)(puVar12 + 0x20) == 0)) {
    FUN_ffffff80080fcfec(s_attempt_to_add_to_permanently_em_ffffff800879abd0);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cb9a8);
    (*pcVar4)();
  }
  lVar8 = FUN_ffffff8008150d68((ulong)uVar6 + 0x89,0x24080c0);
  if (lVar8 == 0) {
    return 0;
  }
  FUN_ffffff8008270300(lVar8 + 0x85,local_8,uVar6 + 1);
  *(char *)(lVar8 + 0x84) = (char)uVar6;
  lVar9 = *param_1;
  *(undefined2 *)(lVar8 + 4) = param_3;
  *(undefined4 *)(lVar8 + 0x60) = 1;
  *(long *)(lVar8 + 0x70) = lVar8 + 0x70;
  *(long *)(lVar8 + 0x78) = lVar8 + 0x70;
  *(undefined2 *)(lVar8 + 0x80) = 0;
  *(undefined2 *)(lVar8 + 0x82) = 0;
  *(undefined4 *)(lVar8 + 8) = param_4;
  *(undefined8 *)(lVar8 + 0x38) = 0;
  uVar1 = *(undefined4 *)(lVar9 + 0x10);
  *(undefined4 *)(lVar8 + 0xc) = *(undefined4 *)(lVar9 + 0xc);
  *(undefined4 *)(lVar8 + 0x10) = uVar1;
  return lVar8;
}

