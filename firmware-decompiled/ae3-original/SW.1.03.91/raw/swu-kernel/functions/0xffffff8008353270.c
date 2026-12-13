// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008353270
// address: 0xffffff8008353270
// body: available
// range: 0xffffff8008353270-0xffffff80083532c3 inclusive
// range: 0xffffff80083532c8-0xffffff8008353443 inclusive
// range: 0xffffff8008353448-0xffffff8008353453 inclusive
// range: 0xffffff8008353458-0xffffff8008353497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008353270(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  ulong uVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if (5 < *(ushort *)(param_1 + 0x42)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008353498);
    (*pcVar6)();
  }
  lVar11 = 0;
  lVar10 = -0x7ff7531770;
  piVar8 = (int *)&DAT_ffffff8008acf4c0;
  while ((*piVar8 != 1 || (*(int *)(lVar10 + 0x114) != (int)(short)*(ushort *)(param_1 + 0x42)))) {
    iVar7 = (int)lVar11 + 1;
    piVar8 = piVar8 + 10;
    lVar10 = lVar10 + 0x208;
    if (iVar7 == 6) break;
    lVar11 = (long)iVar7;
  }
  lVar10 = lVar11 * 0x208;
  lVar1 = lVar10 + -0x7ff7531770;
  if ((*(long *)(lVar10 + -0x7ff7531688) == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
    bVar5 = true;
    uVar9 = FUN_ffffff8008683c10(lVar1);
  }
  else {
    uVar9 = daif;
    uVar4 = daif;
    daif = uVar4 | 0x80;
    bVar5 = true;
    iVar7 = FUN_ffffff8008684498(lVar1);
    if (iVar7 == 0) {
      daif = uVar9;
      bVar5 = false;
    }
  }
  uVar2 = *(undefined1 *)(*(long *)(&DAT_ffffff8008ace8a0 + lVar11 * 0x208) + 4);
  *(undefined1 *)(*(long *)(&DAT_ffffff8008ace8a0 + lVar11 * 0x208) + 4) = 0;
  iVar7 = 10000;
  FUN_ffffff800834cea8(lVar1,param_2,param_3,FUN_ffffff8008353190);
  do {
    bVar3 = *(byte *)(*(long *)(&DAT_ffffff8008ace8a0 + lVar11 * 0x208) + 0x14);
    if ((*(byte *)(*(long *)(&DAT_ffffff8008ace8a0 + lVar11 * 0x208) + 0x14) >> 4 & 1) != 0) {
      *(undefined4 *)(lVar10 + -0x7ff75315c4) = 0x10;
    }
    iVar7 = iVar7 + -1;
  } while ((iVar7 != 0) && (FUN_ffffff800826ffd8(0x10c7), (bVar3 & 0x60) != 0x60));
  if ((*(int *)(*(long *)(lVar10 + -0x7ff75315c0) + 4) != 2) &&
     ((*(uint *)(lVar10 + -0x7ff7531680) >> 0x17 & 1) != 0)) {
    iVar7 = 1000000;
    do {
      bVar3 = *(byte *)(*(long *)(&DAT_ffffff8008ace8a0 + lVar11 * 0x208) + 0x18);
      *(byte *)(lVar10 + -0x7ff75315c8) = bVar3 & 0xf | *(byte *)(lVar10 + -0x7ff75315c8);
      if ((bVar3 >> 4 & 1) != 0) break;
      FUN_ffffff800826ffd8(0x10c7);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(undefined1 *)(*(long *)(&DAT_ffffff8008ace8a0 + lVar11 * 0x208) + 4) = uVar2;
  if (bVar5) {
    FUN_ffffff8008684008(lVar1,uVar9);
    return;
  }
  return;
}

