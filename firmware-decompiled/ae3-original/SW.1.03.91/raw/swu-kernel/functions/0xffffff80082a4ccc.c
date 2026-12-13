// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082a4ccc
// address: 0xffffff80082a4ccc
// body: available
// range: 0xffffff80082a4ccc-0xffffff80082a4ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a4ccc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  uint uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 0xa0);
  lVar11 = plVar10[2];
  puVar8 = (undefined4 *)plVar10[0xf];
  uVar2 = FUN_ffffff8008683c10(plVar10 + 0xd);
  if (*(int *)(lVar11 + 0x10) != 0) {
    uVar6 = 0;
    puVar5 = puVar8;
    do {
      puVar8 = puVar5 + 9;
      puVar3 = (undefined4 *)
               (*plVar10 +
               ((ulong)((uVar6 + *(int *)(*(long *)(lVar11 + 0x18) + (long)(int)uVar6 * 4)) * 9) &
               0x3fffffff) * 4);
      puVar9 = puVar5;
      do {
        DataSynchronizationBarrier(3,2,0);
        puVar5 = puVar9 + 1;
        *puVar3 = *puVar9;
        puVar3 = puVar3 + 1;
        puVar9 = puVar5;
      } while (puVar5 != puVar8);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(lVar11 + 0x10));
  }
  if (*(int *)(lVar11 + 0x20) != 0) {
    lVar7 = *plVar10;
    uVar6 = 0;
    puVar5 = puVar8;
    do {
      lVar4 = 0;
      iVar1 = *(int *)(*(long *)(lVar11 + 0x28) + (long)(int)uVar6 * 4);
      do {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(lVar7 + ((ulong)(uVar6 + iVar1) & 0x7ffffff) * 0x20 + 0x200 + lVar4) =
             *(undefined4 *)((long)puVar5 + lVar4);
        lVar4 = lVar4 + 4;
      } while (lVar4 != 0x10);
      DataSynchronizationBarrier(3,2,0);
      puVar8 = puVar5 + 5;
      lVar7 = *plVar10;
      *(undefined4 *)
       (lVar7 + (ulong)((*(int *)(*(long *)(plVar10[2] + 0x28) + (long)(int)uVar6 * 4) +
                        (uVar6 & 0xff)) * 0x20 + 0x218)) = puVar5[4];
      uVar6 = uVar6 + 1;
      puVar5 = puVar8;
    } while (uVar6 < *(uint *)(lVar11 + 0x20));
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*plVar10 + 0x340) = *puVar8;
  FUN_ffffff8008684008(plVar10 + 0xd,uVar2);
  FUN_ffffff80082a4a38(plVar10,plVar10[0xc]);
  return 0;
}

