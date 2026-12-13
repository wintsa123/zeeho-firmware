// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082a4ae0
// address: 0xffffff80082a4ae0
// body: available
// range: 0xffffff80082a4ae0-0xffffff80082a4ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a4ae0(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 0xa0);
  plVar1 = plVar10 + 0xd;
  lVar11 = plVar10[2];
  puVar8 = (undefined4 *)plVar10[0xf];
  uVar3 = FUN_ffffff8008683c10(plVar1);
  if (*(int *)(lVar11 + 0x10) != 0) {
    uVar4 = 0;
    uVar5 = 0;
    do {
      lVar7 = *plVar10;
      lVar6 = 0;
      iVar2 = *(int *)(*(long *)(lVar11 + 0x18) + uVar5 * 4);
      do {
        DataSynchronizationBarrier(3,1,0);
        *(undefined4 *)((long)puVar8 + lVar6) =
             *(undefined4 *)(lVar7 + ((ulong)((uVar4 + iVar2) * 9) & 0x3fffffff) * 4 + lVar6);
        lVar6 = lVar6 + 4;
      } while (lVar6 != 0x24);
      uVar4 = (int)uVar5 + 1;
      puVar8 = puVar8 + 9;
      uVar5 = (ulong)(byte)uVar4;
      uVar4 = uVar4 & 0xff;
    } while (uVar4 < *(uint *)(lVar11 + 0x10));
  }
  if (*(int *)(lVar11 + 0x20) != 0) {
    uVar4 = 0;
    uVar5 = 0;
    puVar9 = puVar8;
    do {
      lVar7 = *plVar10;
      lVar6 = 0;
      iVar2 = *(int *)(*(long *)(lVar11 + 0x28) + uVar5 * 4);
      do {
        DataSynchronizationBarrier(3,1,0);
        *(undefined4 *)((long)puVar9 + lVar6) =
             *(undefined4 *)(lVar7 + ((ulong)(uVar4 + iVar2) & 0x7ffffff) * 0x20 + 0x200 + lVar6);
        lVar6 = lVar6 + 4;
      } while (lVar6 != 0x10);
      puVar8 = puVar9 + 5;
      DataSynchronizationBarrier(3,1,0);
      puVar9[4] = *(undefined4 *)
                   (*plVar10 +
                   (ulong)((uVar4 + *(int *)(*(long *)(plVar10[2] + 0x28) + uVar5 * 4)) * 0x20 +
                          0x218));
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulong)(byte)uVar4;
      uVar4 = uVar4 & 0xff;
      puVar9 = puVar8;
    } while (uVar4 < *(uint *)(lVar11 + 0x20));
  }
  DataSynchronizationBarrier(3,1,0);
  *puVar8 = *(undefined4 *)(*plVar10 + 0x340);
  FUN_ffffff8008684008(plVar1,uVar3);
  lVar6 = plVar10[0xc];
  uVar3 = FUN_ffffff8008683c10(plVar1);
  lVar11 = plVar10[2];
  uVar5 = 0;
  if (*(int *)(lVar11 + 0x20) != 0) {
    do {
      DataSynchronizationBarrier(3,1,0);
      *(undefined4 *)(lVar6 + uVar5 * 4) =
           *(undefined4 *)
            (*plVar10 +
            (ulong)(((int)uVar5 + *(int *)(*(long *)(lVar11 + 0x28) + uVar5 * 4)) * 0x20 + 0x210));
      uVar4 = (int)uVar5 + 1;
      lVar11 = plVar10[2];
      uVar5 = (ulong)(byte)uVar4;
    } while ((uVar4 & 0xff) < *(uint *)(lVar11 + 0x20));
  }
  FUN_ffffff8008684008(plVar1,uVar3);
  FUN_ffffff80082a4a38(plVar10,plVar10[0xb]);
  return 0;
}

