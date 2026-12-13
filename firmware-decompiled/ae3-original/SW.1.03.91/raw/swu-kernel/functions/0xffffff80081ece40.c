// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_ffffff80081ece40
// address: 0xffffff80081ece40
// body: available
// range: 0xffffff80081ece40-0xffffff80081ece93 inclusive
// range: 0xffffff80081ece98-0xffffff80081ecfbb inclusive
// range: 0xffffff80081ecfc0-0xffffff80081ed07f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80081ece40(ushort *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;
  long lVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_2 [2];
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0x1c) != 1) && (lVar8 = *(long *)(param_1 + -0x28), lVar8 != 0)) {
    lVar10 = *(long *)(param_1 + 0x14);
    lVar9 = *(long *)(lVar10 + 0x458);
    lVar1 = lVar9 + 0x168;
    do {
      iVar3 = *(int *)(lVar9 + 0x118);
      lVar6 = FUN_ffffff8008198608
                        (*(undefined8 *)(lVar10 + 200),
                         lVar8 >> ((ulong)*(uint *)(lVar9 + 0x11c) & 0x3f),
                         *(undefined4 *)(lVar10 + 0x18),8);
      if (lVar6 == 0) {
        FUN_ffffff8008227ce8
                  (lVar10,&DAT_ffffff8008796c78,s_unable_to_read_inode_block_for_u_ffffff800879c890,
                   lVar8);
        return 0xfffffffb;
      }
      FUN_ffffff8008683b40(lVar1);
      if (*(long *)(param_1 + -0x28) == lVar8) {
        uVar2 = iVar3 - 1U & (uint)lVar8;
        lVar8 = *(long *)(lVar6 + 0x28) +
                (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5);
        if ((*param_1 & 0xf000) == 0x4000) {
          *(undefined4 *)(lVar8 + 0x1c) = 0;
        }
        else {
          *(int *)(lVar8 + 0x1c) = (int)*(undefined8 *)(param_1 + 0x24);
        }
        bVar7 = (byte)param_1[-0x2c];
        if ((*param_1 & 0xf000) == 0x4000) {
          lVar10 = *(long *)(*(long *)(param_1 + 0x14) + 0x458);
          bVar7 = bVar7 | 0x10;
          if ((*(byte *)(lVar10 + 0xf9) >> 4 & 1) == 0) goto LAB_ffffff80081ecf48;
          uVar4 = *(ushort *)(lVar10 + 0xda);
        }
        else {
          uVar4 = *(ushort *)(*(long *)(*(long *)(param_1 + 0x14) + 0x458) + 0xd8);
        }
        if (((~uVar4 & 0x92) != 0) && ((*param_1 & 0x92) == 0)) {
          bVar7 = bVar7 | 1;
        }
LAB_ffffff80081ecf48:
        *(byte *)(lVar8 + 0xb) = bVar7;
        uVar5 = *(undefined4 *)(param_1 + -0x2e);
        *(short *)(lVar8 + 0x1a) = (short)uVar5;
        *(short *)(lVar8 + 0x14) = (short)((uint)uVar5 >> 0x10);
        FUN_ffffff80081efa10(lVar9,param_1 + 0x30,lVar8 + 0x16,lVar8 + 0x18,0);
        if ((*(byte *)(lVar9 + 0xf8) >> 4 & 1) != 0) {
          FUN_ffffff80081efa10(lVar9,param_1 + 0x38,lVar8 + 0xe,lVar8 + 0x10,lVar8 + 0xd);
          FUN_ffffff80081efa10(lVar9,param_1 + 0x28,auStack_2,lVar8 + 0x12,0);
        }
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff80081954c8(lVar6);
        if (param_2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_ffffff800819a5b8(lVar6);
        }
        FUN_ffffff8008196a50(lVar6);
        return uVar5;
      }
      FUN_ffffff8008683fb8(lVar1);
      FUN_ffffff8008196a50(lVar6);
      lVar8 = *(long *)(param_1 + -0x28);
    } while (lVar8 != 0);
  }
  return 0;
}

