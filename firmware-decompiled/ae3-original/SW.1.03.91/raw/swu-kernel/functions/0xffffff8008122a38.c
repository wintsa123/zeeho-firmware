// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff8008122a38
// address: 0xffffff8008122a38
// body: available
// range: 0xffffff8008122a38-0xffffff8008122bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008122a38(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long local_10;
  long local_8;
  
  lVar7 = 0;
  FUN_ffffff8008014090();
  plVar9 = *(long **)(param_1 + 0x80);
  FUN_ffffff8008683b40(plVar9 + 0x16);
  for (plVar1 = (long *)plVar9[0xe]; plVar9 + 0xe != plVar1; plVar1 = (long *)*plVar1) {
    lVar7 = lVar7 + 1;
  }
  lVar8 = 0;
  for (plVar1 = (long *)plVar9[0x10]; plVar9 + 0x10 != plVar1; plVar1 = (long *)*plVar1) {
    lVar8 = lVar8 + 1;
  }
  lVar10 = 0;
  for (plVar1 = (long *)plVar9[0x12]; plVar9 + 0x12 != plVar1; plVar1 = (long *)*plVar1) {
    lVar10 = lVar10 + 1;
  }
  lVar11 = 0;
  for (plVar1 = (long *)plVar9[0x14]; plVar9 + 0x14 != plVar1; plVar1 = (long *)*plVar1) {
    lVar11 = lVar11 + ((ulong)plVar1[-10] >> 0xb & 1);
  }
  FUN_ffffff8008683fb8(plVar9 + 0x16);
  FUN_ffffff800810d5c0(&local_10,&local_8);
  lVar2 = FUN_ffffff800810d9d0(plVar9 + 0xb,local_8);
  lVar4 = plVar9[0x1d];
  lVar5 = plVar9[0x18];
  lVar6 = plVar9[0x22];
  lVar3 = plVar9[0x27];
  if (lVar6 < 0) {
    lVar6 = 0;
  }
  if (lVar5 < 0) {
    lVar5 = 0;
  }
  if (lVar4 < 0) {
    lVar4 = 0;
  }
  if (lVar3 < 0) {
    lVar3 = 0;
  }
  FUN_ffffff8008184a18
            (param_1,s_BdiWriteback___10lu_kB_BdiReclai_ffffff80087945e8,lVar4 << 2,lVar5 << 2,
             lVar2 << 2,local_8 << 2,local_10 << 2,lVar6 << 2,lVar3 << 2,plVar9[0x2f] << 2,lVar7,
             lVar8,lVar10,lVar11,plVar9 != (long *)*plVar9,plVar9[0xc]);
  return 0;
}

