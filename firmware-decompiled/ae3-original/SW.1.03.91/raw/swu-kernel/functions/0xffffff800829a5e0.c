// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_ffffff800829a5e0
// address: 0xffffff800829a5e0
// body: available
// range: 0xffffff800829a5e0-0xffffff800829a75b inclusive
// range: 0xffffff800829a760-0xffffff800829a7a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800829a5e0(long param_1,uint param_2,undefined8 param_3,byte param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  uVar4 = FUN_ffffff8008299ef8();
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  lVar5 = FUN_ffffff8008125210(4,4,param_5);
  *(long *)(param_1 + 0x18) = lVar5;
  if (lVar5 == 0) goto LAB_ffffff800829a790;
  if (param_4 < (param_2 != 0)) {
    iVar3 = -1;
    while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar3 + 1)),
          iVar3 < DAT_ffffff80089bda00) {
      lVar6 = (&DAT_ffffff80089be8c8)[iVar3];
      lVar5 = *(long *)(param_1 + 0x18);
      uVar2 = FUN_ffffff800827e210();
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar2 / param_2;
      }
      *(uint *)(lVar5 + lVar6) = uVar2 - uVar1 * param_2;
    }
  }
  if (param_2 < 0x40) {
    param_2 = param_2 >> 3;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (param_2 == 0) {
      param_2 = 1;
    }
    *(uint *)(param_1 + 0x20) = param_2;
    if ((param_5 & 1) == 0) goto LAB_ffffff800829a6d8;
LAB_ffffff800829a77c:
    lVar5 = FUN_ffffff8008150d68(0x400,param_5 | 0x8000);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x20) = 8;
    if ((param_5 & 1) != 0) goto LAB_ffffff800829a77c;
LAB_ffffff800829a6d8:
    lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,param_5 | 0x8000,0x400);
  }
  *(long *)(param_1 + 0x28) = lVar5;
  if (lVar5 != 0) {
    lVar6 = 0;
    while( true ) {
      FUN_ffffff800806d8e8
                (lVar5 + lVar6 + 8,s__sbq_>ws_i__wait_ffffff80087a67a8,&DAT_ffffff8008abdc28);
      *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar6) = *(undefined4 *)(param_1 + 0x20);
      lVar6 = lVar6 + 0x80;
      if (lVar6 == 0x400) break;
      lVar5 = *(long *)(param_1 + 0x28);
    }
    *(byte *)(param_1 + 0x30) = param_4;
    return 0;
  }
  FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x18));
LAB_ffffff800829a790:
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  return 0xfffffff4;
}

