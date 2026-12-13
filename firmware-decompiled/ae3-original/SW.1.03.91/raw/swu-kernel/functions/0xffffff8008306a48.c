// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff8008306a48
// address: 0xffffff8008306a48
// body: available
// range: 0xffffff8008306a48-0xffffff8008306bbb inclusive
// range: 0xffffff8008306bc0-0xffffff8008306beb inclusive
// range: 0xffffff8008306bf0-0xffffff8008306d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008306a48(ulong param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar5 = 0;
  lVar2 = *(long *)(param_1 * 8 + -0x7ff7533410);
  *(uint *)(lVar2 + 0x48) =
       *(uint *)(lVar2 + 0x48) & 0xf0000000 |
       *(uint *)(lVar2 + 0x48) & 0xffff | (*(int *)(param_2 + 0x84) + -1) * 0x10000 & 0xfff0000U;
  *(uint *)(lVar2 + 0x48) =
       *(uint *)(lVar2 + 0x48) & 0xfffff000 | *(int *)(param_2 + 0x88) - 1U & 0xfff;
  *(uint *)(lVar2 + 0x4c) =
       *(uint *)(lVar2 + 0x4c) & 0xe0000000 |
       *(uint *)(lVar2 + 0x4c) & 0xffff | (*(int *)(param_2 + 0xb4) + -1) * 0x10000 & 0x1fff0000U;
  if (*(int *)(param_2 + 0xbc) != 0) {
    uVar5 = *(int *)(param_2 + 0xbc) - 1U & 0xffff;
  }
  uVar3 = 0;
  *(uint *)(lVar2 + 0x4c) = *(uint *)(lVar2 + 0x4c) & 0xfffff000 | uVar5 & 0xfff;
  *(uint *)(lVar2 + 0x50) =
       *(uint *)(lVar2 + 0x50) & 0xe0000000 |
       *(uint *)(lVar2 + 0x50) & 0xffff | (*(uint *)(param_2 + 0xb0) & 0xfff) << 0x11;
  if (*(int *)(param_2 + 0xb8) != 0) {
    uVar3 = *(int *)(param_2 + 0xb8) - 1U & 0xffff;
  }
  uVar5 = 0;
  *(uint *)(lVar2 + 0x50) = *(uint *)(lVar2 + 0x50) & 0xfffff000 | uVar3 & 0xfff;
  if (*(int *)(param_2 + 0xc4) != 0) {
    uVar5 = (uint)(ushort)((short)*(int *)(param_2 + 0xc4) - 1);
  }
  uVar3 = 0;
  *(uint *)(lVar2 + 0x54) =
       *(uint *)(lVar2 + 0x54) & 0xfc000000 |
       *(uint *)(lVar2 + 0x54) & 0xffff | (uVar5 & 0x3ff) << 0x10;
  if (*(int *)(param_2 + 0xc0) != 0) {
    uVar3 = *(int *)(param_2 + 0xc0) - 1U & 0xffff;
  }
  *(uint *)(lVar2 + 0x54) = *(uint *)(lVar2 + 0x54) & 0xfffffc00 | uVar3 & 0x3ff;
  uVar3 = *(uint *)(param_2 + 0x88);
  uVar5 = (*(int *)(param_2 + 0xb0) + -8) - uVar3;
  if (*(int *)(param_2 + 4) == 0xc) {
    if (*(int *)(param_2 + 200) == 0) {
      *(uint *)(lVar2 + 0x48) = *(uint *)(lVar2 + 0x48) & 0xfffff000 | uVar3 - 1 & 0xfff;
      iVar1 = 0x41a;
      if (*(int *)(param_2 + 0x10) == 1) {
        iVar1 = 0x4e2;
      }
      *(uint *)(lVar2 + 0x50) =
           *(uint *)(lVar2 + 0x50) & 0xe0000000 | *(uint *)(lVar2 + 0x50) & 0xffff | iVar1 << 0x10;
    }
    else {
      *(uint *)(lVar2 + 0x48) = *(uint *)(lVar2 + 0x48) & 0xfffff000 | (uVar3 >> 1) - 1 & 0xfff;
      iVar1 = 0x20d;
      if (*(int *)(param_2 + 0x10) == 1) {
        iVar1 = 0x271;
      }
      *(uint *)(lVar2 + 0x50) =
           *(uint *)(lVar2 + 0x50) & 0xe0000000 | *(uint *)(lVar2 + 0x50) & 0xffff | iVar1 << 0x10;
      uVar5 = ((*(uint *)(param_2 + 0xb0) >> 1) - 10) - (*(uint *)(param_2 + 0x88) >> 1);
    }
    uVar3 = 0;
    if (*(uint *)(param_2 + 0xb4) != 0) {
      uVar3 = (*(uint *)(param_2 + 0xb4) & 0x7fff) * 2 - 1 & 0xffff;
    }
    uVar4 = 0;
    *(uint *)(lVar2 + 0x4c) =
         *(uint *)(lVar2 + 0x4c) & 0xe0000000 |
         *(uint *)(lVar2 + 0x4c) & 0xffff | (uVar3 & 0x1fff) << 0x10;
    if (*(uint *)(param_2 + 0xbc) != 0) {
      uVar4 = (*(uint *)(param_2 + 0xbc) & 0x7fff) * 2 - 1 & 0xffff;
    }
    uVar3 = 0;
    *(uint *)(lVar2 + 0x4c) = *(uint *)(lVar2 + 0x4c) & 0xfffff000 | uVar4 & 0xfff;
    if (*(int *)(param_2 + 0xc4) != 0) {
      uVar3 = (uint)(ushort)((short)*(int *)(param_2 + 0xc4) * 2 - 1);
    }
    *(uint *)(lVar2 + 0x54) =
         *(uint *)(lVar2 + 0x54) & 0xfc000000 |
         *(uint *)(lVar2 + 0x54) & 0xffff | (uVar3 & 0x3ff) << 0x10;
  }
  uVar3 = 10;
  if (9 < (int)uVar5) {
    if (0x1f < (int)uVar5) {
      uVar5 = 0x1f;
    }
    uVar3 = uVar5;
  }
  iVar1 = FUN_ffffff80082ca668();
  if (iVar1 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_tcon0_cfg_mode_auto_ffffff80086dc098,0x28d);
    FUN_ffffff80080fcfec(&DAT_ffffff80087afc48,param_1,param_3);
  }
  if (param_3 == 0) {
    lVar2 = *(long *)(param_1 * 8 + -0x7ff7533410);
    uVar5 = *(uint *)(lVar2 + 0x40);
    *(uint *)(lVar2 + 0x40) = uVar5 & 0xfffffe00 | uVar5 & 0xf | (uVar3 & 0x1f) << 4;
    return 0;
  }
  lVar2 = *(long *)(param_1 * 8 + -0x7ff7533410);
  uVar5 = *(uint *)(lVar2 + 0x40);
  *(uint *)(lVar2 + 0x40) = uVar5 & 0xfffffe00 | uVar5 & 0xf | 0x10;
  return 0;
}

