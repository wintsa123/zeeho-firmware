// 功能：功能未能确认；可见将 0x400 写入 plVar9 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff80083cbfac
// address: 0xffffff80083cbfac
// body: available
// range: 0xffffff80083cbfac-0xffffff80083cc10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083cbfac(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x3c8);
  if ((lVar8 == 0) ||
     (puVar5 = (uint *)FUN_ffffff800846b7b0(lVar8,s_partitions_ffffff80087a4688,&local_4),
     puVar5 == (uint *)0x0)) {
    uVar6 = 0;
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2bb8,*(undefined8 *)(lVar8 + 0x18));
    uVar6 = (ulong)(long)local_4 >> 3;
    plVar7 = (long *)FUN_ffffff8008150d68
                               (-((ulong)(long)local_4 >> 0x22 & 1) & 0xffffffe000000000 |
                                (uVar6 & 0xffffffff) << 5,0x24080c0);
    if (plVar7 == (long *)0x0) {
      uVar6 = 0xfffffff4;
    }
    else {
      lVar8 = FUN_ffffff800846b7b0(lVar8,s_partition_names_ffffff80087c2bf0,&local_4);
      if (0 < (int)uVar6) {
        puVar1 = puVar5 + ((ulong)((int)uVar6 - 1) + 1) * 2;
        plVar9 = plVar7;
        do {
          iVar3 = local_4;
          uVar2 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8;
          plVar9[2] = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
          uVar2 = (puVar5[1] & 0xff00ff00) >> 8 | (puVar5[1] & 0xff00ff) << 8;
          plVar9[1] = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10) & 0xfffffffe;
          if (((puVar5[1] & 0xff00ff00) >> 8 & 0x10000) != 0) {
            *(undefined4 *)(plVar9 + 3) = 0x400;
          }
          if ((lVar8 == 0) || (local_4 < 1)) {
            *plVar9 = (long)s_unnamed_ffffff80087a7f18;
          }
          else {
            iVar4 = FUN_ffffff8008270990(lVar8);
            local_4 = iVar3 - (iVar4 + 1);
            *plVar9 = lVar8;
            lVar8 = lVar8 + (iVar4 + 1);
          }
          puVar5 = puVar5 + 2;
          plVar9 = plVar9 + 4;
        } while (puVar5 != puVar1);
      }
      uVar6 = uVar6 & 0xffffffff;
      *param_2 = plVar7;
    }
  }
  return uVar6;
}

