// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800853a7c0
// address: 0xffffff800853a7c0
// body: available
// range: 0xffffff800853a7c0-0xffffff800853a983 inclusive
// range: 0xffffff800853a988-0xffffff800853aa3b inclusive
// range: 0xffffff800853aa40-0xffffff800853aa53 inclusive
// range: 0xffffff800853aa58-0xffffff800853aa5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800853a7c0(undefined8 param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  long lVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_2 + 0x20);
  uVar8 = *(uint *)(lVar6 + 0x84);
  FUN_ffffff8008086b80();
  if (DAT_ffffff80089bfa30 != (uint *)0x0 && uVar8 != 0) {
    lVar2 = tpidr_el1;
    uVar7 = uVar8 & (DAT_ffffff80089bfa38 ^ 0xffffffff) | *(uint *)(&DAT_ffffff8008978018 + lVar2);
    if (uVar7 != DAT_ffffff80089bfa30[(ulong)(uVar8 & *DAT_ffffff80089bfa30) + 0x20]) {
      DAT_ffffff80089bfa30[(ulong)(uVar8 & *DAT_ffffff80089bfa30) + 0x20] = uVar7;
    }
  }
  FUN_ffffff8008086d88();
  if ((param_3 != (undefined8 *)0x0) &&
     ((code *)*param_3 != (code *)0x0 && *(long *)(lVar6 + 0xf8) != 0)) {
    (*(code *)*param_3)(param_1,*(long *)(lVar6 + 0xf8),param_3);
    DataMemoryBarrier(2,3);
  }
  cVar3 = *(char *)(lVar6 + 0x12);
  if (cVar3 == '\n') {
    uVar8 = 0x41;
    if (*(long *)(lVar6 + 0x378) == 0) {
      uVar8 = 0;
    }
    return uVar8;
  }
  bVar1 = *(byte *)(lVar6 + 0x222);
  uVar8 = (uint)(cVar3 == '\a' || bVar1 == 3) << 4;
  if ((bVar1 & 1) != 0) {
    uVar8 = uVar8 | 0x2041;
  }
  if (cVar3 == '\x02') {
    if ((*(byte *)(lVar6 + 0x2d1) >> 1 & 1) != 0) {
      uVar8 = uVar8 | 0x104;
    }
    goto LAB_ffffff800853a930;
  }
  if (cVar3 == '\x03') {
    if (*(long *)(lVar6 + 0x738) == 0) goto LAB_ffffff800853a930;
    uVar7 = *(uint *)(lVar6 + 0x17c);
    iVar5 = *(int *)(lVar6 + 0x4e4);
    if (uVar7 == 0) {
      uVar7 = 1;
    }
    if (*(int *)(lVar6 + 0x6f8) == iVar5) goto LAB_ffffff800853aa24;
  }
  else {
    uVar7 = *(uint *)(lVar6 + 0x17c);
    iVar5 = *(int *)(lVar6 + 0x4e4);
    if (uVar7 == 0) {
      uVar7 = 1;
    }
    if (*(int *)(lVar6 + 0x6f8) == iVar5) {
LAB_ffffff800853aa24:
      if ((((uint)*(undefined8 *)(lVar6 + 0x60) >> 2 & 1) == 0) && (*(short *)(lVar6 + 0x5d0) != 0))
      {
        uVar7 = uVar7 + 1;
      }
    }
  }
  if (uVar7 <= (uint)(*(int *)(lVar6 + 0x4e0) - iVar5)) {
    uVar8 = uVar8 | 0x41;
  }
  if ((bVar1 >> 1 & 1) == 0) {
    iVar5 = *(int *)(lVar6 + 0x14c);
    if (((iVar5 >> 1 <= *(int *)(lVar6 + 0x128) - iVar5) && (iVar5 < *(int *)(lVar6 + 0x128))) &&
       ((pcVar4 = *(code **)(*(long *)(lVar6 + 0x28) + 0xc0), pcVar4 == (code *)0x0 ||
        (cVar3 = (*pcVar4)(lVar6), cVar3 != '\0')))) goto LAB_ffffff800853a918;
    if (((uint)*(undefined8 *)(lVar6 + 0x60) >> 0x11 & 1) != 0) {
      FUN_ffffff800826f480(0,*(long *)(lVar6 + 0xf8) + 0x20);
    }
    FUN_ffffff800826f480(2,*(long *)(lVar6 + 0x228) + 8);
    DataMemoryBarrier(2,3);
    iVar5 = *(int *)(lVar6 + 0x14c);
    uVar7 = uVar8;
    if (((iVar5 >> 1 <= *(int *)(lVar6 + 0x128) - iVar5) && (iVar5 < *(int *)(lVar6 + 0x128))) &&
       ((pcVar4 = *(code **)(*(long *)(lVar6 + 0x28) + 0xc0), pcVar4 == (code *)0x0 ||
        (cVar3 = (*pcVar4)(lVar6), cVar3 != '\0')))) goto LAB_ffffff800853a918;
  }
  else {
LAB_ffffff800853a918:
    uVar7 = uVar8 | 0x104;
  }
  uVar8 = uVar7 | 2;
  if ((*(ushort *)(lVar6 + 0x5d0) & 0x100) == 0) {
    uVar8 = uVar7;
  }
LAB_ffffff800853a930:
  DataMemoryBarrier(2,1);
  if ((*(int *)(lVar6 + 0x1ac) != 0) || (*(long *)(lVar6 + 0x188) != lVar6 + 0x188)) {
    uVar8 = uVar8 | 8;
  }
  return uVar8;
}

