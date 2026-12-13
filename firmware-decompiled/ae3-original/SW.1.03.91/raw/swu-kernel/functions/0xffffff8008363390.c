// 功能：功能未能确认；可见将 3 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008363390
// address: 0xffffff8008363390
// body: available
// range: 0xffffff8008363390-0xffffff800836351b inclusive
// range: 0xffffff8008363520-0xffffff80083635cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008363390
          (long param_1,long param_2,long param_3,long param_4,undefined4 param_5,undefined1 param_6
          )

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  lVar2 = _DAT_ffffff8008acfd68;
  *(undefined4 *)(_DAT_ffffff8008acfd68 + 8) = 0;
  *(undefined4 *)(lVar2 + 8) = 3;
  if (param_4 == 0) {
    uVar4 = 0xffffffff;
  }
  else if (*(uint *)(param_4 + 8) < 0x18) {
    FUN_ffffff8008361bb0(0,param_4);
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_4 + 0x40);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_4 + 0x44);
      FUN_ffffff8008361ea8(0,param_1);
    }
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_4 + 0x40);
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_4 + 0x44);
      FUN_ffffff8008361ea8(1,param_2);
    }
    if (param_3 == 0) {
      *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x480) = 0;
      FUN_ffffff80083622a8(0,param_5);
    }
    else {
      *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_4 + 0x40);
      *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_4 + 0x44);
      FUN_ffffff8008361ea8(2,param_3);
      *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x480) = 1;
      FUN_ffffff80083622a8(0,(char)param_5);
      FUN_ffffff80083622a8(1,param_6);
    }
    lVar2 = _DAT_ffffff8008acfd68;
    iVar5 = *(int *)(param_4 + 0x4c);
    bVar3 = iVar5 != 0;
    if (param_1 != 0) {
      bVar3 = bVar3 || *(int *)(param_1 + 0x4c) != 0;
    }
    if (param_2 != 0) {
      bVar3 = bVar3 || *(int *)(param_2 + 0x4c) != 0;
    }
    if (bVar3) {
      if (*(int *)(param_1 + 0x4c) == 0) {
        *(uint *)(_DAT_ffffff8008acfd68 + 0x1000) =
             *(uint *)(_DAT_ffffff8008acfd68 + 0x1000) | 0x10000;
        iVar5 = *(int *)(param_4 + 0x4c);
      }
      if (iVar5 == 0) {
        *(uint *)(lVar2 + 0x800) = *(uint *)(lVar2 + 0x800) | 0x10000;
      }
      if (*(int *)(param_2 + 0x4c) == 0) {
        *(uint *)(lVar2 + 0x1800) = *(uint *)(lVar2 + 0x1800) | 0x10000;
      }
      *(undefined4 *)(lVar2 + 0x440) = 1;
      iVar5 = *(int *)(param_4 + 0x4c);
    }
    FUN_ffffff8008362f50(0,0,*(undefined8 *)(param_4 + 0x40),iVar5);
    FUN_ffffff80083617e8(param_4);
    lVar2 = _DAT_ffffff8008acfd68;
    *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x104) = 0x10;
    uVar1 = *(uint *)(lVar2 + 0x100) | 0x80000000;
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b6c18,s_g2d_bsp_maskblt_ffffff80086eb020,0x667,uVar1);
      lVar2 = _DAT_ffffff8008acfd68;
    }
    *(uint *)(lVar2 + 0x100) = uVar1;
    uVar4 = FUN_ffffff8008360df8();
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}

