// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff80080bb310。
// rea decompile_all
// name: FUN_ffffff80080bb6e4
// address: 0xffffff80080bb6e4
// body: available
// range: 0xffffff80080bb6e4-0xffffff80080bb6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080bb6e4(long *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  uint uVar9;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  plVar5 = param_1;
  uVar2 = _DAT_ffffff8008aadee8;
  while (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    _DAT_ffffff8008aadee8 = uVar2;
    if ((*(uint *)(lVar8 + 0x74) >> 1 & 1) != 0) {
      lVar6 = *(long *)(lVar8 + 0x48);
      if (lVar6 == 0) {
        puVar7 = *(undefined1 **)(lVar8 + 0xf8);
        uVar4 = (uint)*(ushort *)(puVar7 + 8);
        if (puVar7 == &DAT_ffffff8008aacc90) {
          uVar4 = uVar4 & ((uVar2 | _DAT_ffffff8008aadef0) ^ 0xffffffff);
        }
        uVar4 = uVar4 & *(ushort *)(lVar8 + 0xe8);
        *(short *)(lVar8 + 0xe8) = (short)uVar4;
        uVar1 = *(ushort *)(puVar7 + 8);
      }
      else {
        uVar1 = *(ushort *)(lVar6 + 0xe8) & *(ushort *)(lVar8 + 0xe8);
        uVar4 = (uint)uVar1;
        *(ushort *)(lVar8 + 0xe8) = uVar1;
        uVar1 = *(ushort *)(lVar6 + 0xea);
      }
      uVar4 = uVar4 | uVar2;
      while( true ) {
        uStack_8 = (ulong)(ushort)uVar4;
        iVar3 = FUN_ffffff80082858d0(&uStack_8,1,0);
        uVar9 = uVar4;
        for (; iVar3 < 1; iVar3 = FUN_ffffff80082858d0(&uStack_8,1,(long)(iVar3 + 1))) {
          uVar9 = uVar9 | DAT_ffffff80089d01d0 & 0xffff;
        }
        if (uVar4 == (uVar1 & uVar9)) break;
        uVar4 = uVar1 & uVar9;
      }
      *(ushort *)(lVar8 + 0xea) = (ushort)uVar4;
    }
    plVar5 = (long *)FUN_ffffff80080bb310(plVar5,param_1);
    uVar2 = _DAT_ffffff8008aadee8;
  }
  _DAT_ffffff8008aadee8 = uVar2;
  return;
}

