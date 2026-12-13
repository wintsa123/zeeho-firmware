// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082e31c8
// address: 0xffffff80082e31c8
// body: available
// range: 0xffffff80082e31c8-0xffffff80082e32e3 inclusive
// range: 0xffffff80082e32e8-0xffffff80082e3367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082e31c8(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082e2148();
  }
  else {
    lVar11 = *(long *)(param_1 + 0xd0);
    if (lVar11 != 0) {
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      puVar8 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x120);
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      iVar7 = *(int *)(*(long *)(lVar11 + 0xb0) + 8);
      iVar1 = *(int *)(*(long *)(lVar11 + 0xb0) + 0xc);
      *puVar8 = *(undefined4 *)(lVar11 + 0xb8);
      uVar3 = iVar7 + iVar1 * iVar7;
      uVar13 = (ulong)uVar3;
      puVar8[1] = *(undefined4 *)(lVar11 + 0xbc);
      puVar8[0x20] = uVar3;
      puVar8[0x46] = *(undefined4 *)(lVar11 + 0xd0);
      FUN_ffffff80083058e8(uVar2,&local_18,puVar8);
      FUN_ffffff8008151e68(puVar8);
      lVar9 = *(long *)(lVar11 + 0xf0);
      lVar4 = (long)local_18._4_4_;
      lVar5 = (long)(int)local_10;
      if ((lVar9 != 0) && (*(long *)(lVar11 + 0xe8) != 0)) {
        FUN_ffffff8008310b98(*(long *)(lVar11 + 0xe8),lVar9);
        lVar9 = *(long *)(lVar11 + 0xf0);
      }
      FUN_ffffff80083113b8(lVar9,lVar4 * lVar5 * uVar13);
      uVar10 = FUN_ffffff800830ed78(*(undefined8 *)(lVar11 + 0xf0));
      uVar6 = 0;
      if ((long)(int)local_10 != 0) {
        uVar6 = uVar10 / (ulong)(long)(int)local_10;
      }
      FUN_ffffff80083113b8(*(undefined8 *)(lVar11 + 0xe8),uVar6);
      uVar10 = FUN_ffffff800830ed78(*(undefined8 *)(lVar11 + 0xe8));
      uVar6 = 0;
      if ((long)local_18._4_4_ != 0) {
        uVar6 = uVar10 / (ulong)(long)local_18._4_4_;
      }
      if (uVar13 != uVar6) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_vdevice_clk_config_ffffff80086ce370,0x76);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aef90,uVar13,uVar6);
      }
      uVar12 = *(undefined8 *)(lVar11 + 0xe8);
      iVar7 = FUN_ffffff800830e0c8(uVar12);
      if ((iVar7 == 0) && (iVar7 = FUN_ffffff800830eaa0(uVar12), iVar7 != 0)) {
        FUN_ffffff8008310450(uVar12);
      }
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_vdevice_clk_enable_ffffff80086ce358,0x81);
  FUN_ffffff80080fcfec(&DAT_ffffff80087ae9f8);
  return 0xffffffff;
}

