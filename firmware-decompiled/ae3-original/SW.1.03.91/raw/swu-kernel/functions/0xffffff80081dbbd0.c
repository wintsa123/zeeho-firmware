// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x4c 处的操作。
// rea decompile_all
// name: FUN_ffffff80081dbbd0
// address: 0xffffff80081dbbd0
// body: available
// range: 0xffffff80081dbbd0-0xffffff80081dbd7b inclusive
// range: 0xffffff80081dbd80-0xffffff80081dbd8b inclusive
// range: 0xffffff80081dbd90-0xffffff80081dbdcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081dbbd0(ushort *param_1,long param_2,uint param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x18);
  lVar4 = lVar3 + 0x58;
  FUN_ffffff8008683b40(lVar4);
  if (*(long *)(lVar3 + 0x10) == 0) {
    FUN_ffffff8008683fb8(lVar4);
    return 0xffffffea;
  }
  if ((*(uint *)(*(long *)(lVar3 + 0x78) + 0x40) >> 5 & 1) == 0) {
    lVar3 = FUN_ffffff80081df568();
  }
  else {
    lVar3 = FUN_ffffff80081df568(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x78) + 0x38) + 0x10));
  }
  FUN_ffffff8008683fb8(lVar4);
  lVar4 = *(long *)(*(long *)(*(long *)(param_2 + 0x18) + 0x78) + 0x38);
  if (lVar3 == 0 || lVar4 == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    lVar2 = lVar4;
    if ((param_3 & 8) == 0) {
      lVar2 = 0;
    }
    cVar1 = FUN_ffffff80080abf30(*(undefined8 *)(lVar4 + 8));
    if (cVar1 == '\0') {
      uVar5 = 0xffffffed;
    }
    else {
      if (((*(long *)(lVar3 + 0x40) == 0) ||
          (((*(uint *)(param_2 + 0x44) >> 1 & 1) != 0 &&
           ((((*param_1 & 0x92) == 0 ||
             (((param_3 >> 2 & 1) != 0 && (*(long *)(lVar4 + 0x20) == 0)))) ||
            (((param_3 & 8) != 0 && (*(long *)(lVar2 + 0x40) == 0)))))))) ||
         (((*(uint *)(param_2 + 0x44) & 1) != 0 &&
          ((((*param_1 & 0x124) == 0 ||
            (((param_3 >> 2 & 1) != 0 && (*(long *)(lVar4 + 0x18) == 0)))) ||
           (((param_3 & 8) != 0 && (*(long *)(lVar2 + 0x38) == 0)))))))) {
        uVar5 = 0xfffffff3;
      }
      else {
        uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0x40) + 8);
        lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x60);
        if (lVar2 != 0) {
          FUN_ffffff8008071340(lVar2 + 0x20,s__buffer_>mutex_ffffff800878e9e8,0xffffff8008abc418);
          *(undefined1 *)(lVar2 + 0x4c) = 0;
          *(undefined1 *)(lVar2 + 0x4d) = 0;
          *(long *)(param_2 + 200) = lVar2;
          *(undefined8 *)(lVar2 + 0x18) = uVar5;
          *(undefined4 *)(lVar2 + 0x48) = 1;
          return 0;
        }
        uVar5 = 0xfffffff4;
      }
      FUN_ffffff80080ac0f8(*(undefined8 *)(lVar4 + 8));
    }
  }
  if (lVar3 == 0) {
    return uVar5;
  }
  FUN_ffffff80081df2a0(lVar3);
  return uVar5;
}

