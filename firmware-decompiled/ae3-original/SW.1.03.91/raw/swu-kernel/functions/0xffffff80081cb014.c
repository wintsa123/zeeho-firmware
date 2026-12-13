// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cb48、FUN_ffffff80081776f8。
// rea decompile_all
// name: FUN_ffffff80081cb014
// address: 0xffffff80081cb014
// body: available
// range: 0xffffff80081cb014-0xffffff80081cb017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081cb014(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined *puStack_8;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x478);
  uVar8 = 0;
  lVar10 = *(long *)(*(long *)(param_1 + 0x440) + 0x478);
  do {
    uVar4 = -(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
    lVar5 = lVar9 + uVar4;
    uVar1 = (int)uVar8 + 1;
    uVar8 = (ulong)uVar1;
    iVar2 = *(int *)(lVar5 + 0x30);
    iVar3 = *(int *)(lVar10 + uVar4 + 0x30);
    puVar11 = *(undefined8 **)(*(long *)(lVar5 + 0x38) + 0x840);
    puStack_8 = auStack_20;
    uStack_c = FUN_ffffff800827cb48
                         (auStack_20,0xd,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,iVar2)
    ;
    lVar5 = FUN_ffffff80081776f8(*puVar11,auStack_10);
    if (lVar5 != 0) {
      FUN_ffffff8008175cd0();
      FUN_ffffff8008173cd8(lVar5);
    }
    if (iVar2 != iVar3) {
      puStack_8 = auStack_20;
      uStack_c = FUN_ffffff800827cb48
                           (auStack_20,0xd,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                            iVar3);
      lVar5 = FUN_ffffff80081776f8(*puVar11,auStack_10);
      if (lVar5 != 0) {
        uStack_c = 4;
        puStack_8 = &DAT_ffffff800879a8f0;
        lVar6 = FUN_ffffff80081776f8(lVar5,auStack_10);
        if (lVar6 != 0) {
          puStack_8 = auStack_20;
          uStack_c = FUN_ffffff800827cb48
                               (auStack_20,0xd,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                                iVar2);
          lVar7 = FUN_ffffff80081776f8(lVar6,auStack_10);
          if (lVar7 != 0) {
            FUN_ffffff8008175cd0();
            FUN_ffffff8008173cd8(lVar7);
          }
          FUN_ffffff8008173cd8(lVar6);
        }
        FUN_ffffff8008173cd8(lVar5);
      }
    }
  } while (uVar1 <= *(uint *)(lVar9 + 4));
  return;
}

