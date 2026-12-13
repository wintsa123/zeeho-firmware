// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff80083615a0。
// rea decompile_all
// name: FUN_ffffff80083617e8
// address: 0xffffff80083617e8
// body: available
// range: 0xffffff80083617e8-0xffffff80083619db inclusive
// range: 0xffffff80083619e0-0xffffff8008361a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083617e8(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar6 = _DAT_ffffff8008acfd68;
  *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x3000) = *(undefined4 *)(param_1 + 8);
  uVar7 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    uVar7 = (*(int *)(param_1 + 0x44) + -1) * 0x10000 & 0x1fff0000;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar2 = *(int *)(param_1 + 0x40) - 1U & 0x1fff;
  }
  *(uint *)(lVar6 + 0x3004) = uVar7 | uVar2;
  if (_DAT_ffffff8008acfc74 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b69c0,s_g2d_wb_set_ffffff80086eafc8,0x2f0,
               *(undefined4 *)(param_1 + 0x40));
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087b69f0,s_g2d_wb_set_ffffff80086eafc8,0x2f1,
                 *(undefined4 *)(param_1 + 0x44));
    }
    lVar6 = _DAT_ffffff8008acfd68;
  }
  *(uint *)(lVar6 + 0x448) = uVar7 | uVar2;
  if (*(int *)(param_1 + 0x4c) == 0) {
    *(uint *)(lVar6 + 0x460) = *(uint *)(lVar6 + 0x460) & 2;
    iVar3 = *(int *)(param_1 + 8);
  }
  else {
    *(uint *)(lVar6 + 0x460) = *(uint *)(lVar6 + 0x460) | 1;
    iVar3 = *(int *)(param_1 + 8);
  }
  if (iVar3 - 0x24U < 3) {
    iVar9 = *(int *)(param_1 + 0x3c);
    uVar7 = *(uint *)(param_1 + 0x24) >> 1;
    iVar8 = *(int *)(param_1 + 0x38) >> 1;
  }
  else if (iVar3 - 0x28U < 3) {
    iVar8 = *(int *)(param_1 + 0x38) >> 1;
    iVar9 = *(int *)(param_1 + 0x3c) >> 1;
    uVar7 = *(uint *)(param_1 + 0x24) >> 1;
  }
  else if (iVar3 - 0x2cU < 3) {
    iVar9 = *(int *)(param_1 + 0x3c);
    uVar7 = *(uint *)(param_1 + 0x24) >> 2;
    iVar8 = *(int *)(param_1 + 0x38) >> 2;
  }
  else {
    iVar8 = 0;
    iVar9 = 0;
    uVar7 = 0;
  }
  FUN_ffffff80083615a0(iVar3,&local_c,&local_8,&local_4);
  iVar3 = FUN_ffffff8008361700(*(int *)(param_1 + 0x24) * local_c,*(undefined4 *)(param_1 + 0x2c));
  *(int *)(lVar6 + 0x3008) = iVar3;
  iVar4 = FUN_ffffff8008361700(uVar7 * local_8,*(undefined4 *)(param_1 + 0x30));
  *(int *)(lVar6 + 0x300c) = iVar4;
  iVar5 = FUN_ffffff8008361700(uVar7 * local_4,*(undefined4 *)(param_1 + 0x34));
  *(int *)(lVar6 + 0x3010) = iVar5;
  if (_DAT_ffffff8008acfc74 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6a20,s_g2d_wb_set_ffffff80086eafc8,800,iVar3,iVar4,iVar5);
    lVar6 = _DAT_ffffff8008acfd68;
  }
  lVar1 = (ulong)(uint)(*(int *)(param_1 + 0x38) * local_c) +
          (ulong)(uint)(iVar3 * *(int *)(param_1 + 0x3c)) +
          CONCAT44(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc));
  *(int *)(lVar6 + 0x3014) = (int)lVar1;
  *(uint *)(lVar6 + 0x3018) = (uint)((ulong)lVar1 >> 0x20) & 0xff;
  lVar1 = CONCAT44(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x10)) +
          (ulong)(uint)(iVar8 * local_8) + (ulong)(uint)(iVar9 * iVar4);
  *(int *)(lVar6 + 0x301c) = (int)lVar1;
  *(uint *)(lVar6 + 0x3020) = (uint)((ulong)lVar1 >> 0x20) & 0xff;
  lVar1 = CONCAT44(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14)) +
          (ulong)(uint)(iVar8 * local_4) + (ulong)(uint)(iVar9 * iVar5);
  *(int *)(lVar6 + 0x3024) = (int)lVar1;
  *(uint *)(lVar6 + 0x3028) = (uint)((ulong)lVar1 >> 0x20) & 0xff;
  if (_DAT_ffffff8008acfc74 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6a50,s_g2d_wb_set_ffffff80086eafc8,0x331);
  }
  return 0;
}

