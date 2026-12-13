// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800858c1c8
// address: 0xffffff800858c1c8
// body: available
// range: 0xffffff800858c1c8-0xffffff800858c2fb inclusive
// range: 0xffffff800858c300-0xffffff800858c32b inclusive
// range: 0xffffff800858c330-0xffffff800858c383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800858c1c8(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  FUN_ffffff8008014090();
  cVar2 = *(char *)(param_1 + 0x368);
  if (cVar2 == '\0') {
    return 1;
  }
  uVar1 = *(uint *)(param_2 + 0x78);
  uVar5 = uVar1 - 8;
  uVar6 = uVar1 - *(int *)(param_2 + 0x7c);
  uVar8 = uVar5;
  if (8 < (int)uVar5) {
    uVar8 = 8;
  }
  uVar8 = uVar8 + 8;
  if (uVar6 < uVar8) {
    if (uVar1 < uVar8) {
      return 1;
    }
    lVar11 = FUN_ffffff80084cd3d0(param_2,uVar8 - uVar6);
    if (lVar11 == 0) {
      return 1;
    }
  }
  lVar12 = *(long *)(param_2 + 0xc0);
  lVar11 = lVar12 + (ulong)*(ushort *)(param_2 + 0xb2);
  if (cVar2 == '\x01') {
    if (uVar5 == 1) goto LAB_ffffff800858c358;
    if (uVar5 < 0x11) {
      return 1;
    }
    if (*(int *)(lVar11 + 8) != 0) {
      return 1;
    }
    if (*(int *)(lVar11 + 0xc) != 0) {
      return 1;
    }
    iVar13 = 0x10;
  }
  else {
    if (uVar5 == 1) {
LAB_ffffff800858c358:
      if (*(char *)(lVar11 + 8) != -1) {
        return 1;
      }
      goto LAB_ffffff800858c364;
    }
    if (uVar5 < 9) {
      return 1;
    }
    iVar13 = 8;
    if (*(int *)(lVar11 + 8) == 0) {
      return 1;
    }
  }
  if (((*(byte *)(param_2 + 0x86) & 1) != 0) &&
     ((*(uint *)(lVar12 + (ulong)*(uint *)(param_2 + 0xbc) + 0x20) & 0xffff) != 1)) {
    iVar9 = FUN_ffffff80084ccbc8(param_2,0,0,0x2080020);
    if (iVar9 != 0) goto LAB_ffffff800858c364;
    lVar12 = *(long *)(param_2 + 0xc0);
  }
  lVar11 = lVar12 + (ulong)*(ushort *)(param_2 + 0xb4);
  bVar3 = *(byte *)(lVar12 + (ulong)*(ushort *)(param_2 + 0xb4));
  uVar4 = *(undefined2 *)(lVar11 + 2);
  uVar8 = (uint)CONCAT21(uVar4,(char)((ushort)uVar4 >> 8)) - iVar13;
  *(ushort *)(lVar11 + 2) = (ushort)(uVar8 >> 8) & 0xff | (ushort)((uVar8 & 0xff00ff) << 8);
  if (iVar13 + (bVar3 & 0xf) * 4 <= *(uint *)(param_2 + 0x78)) {
    uVar8 = *(uint *)(param_2 + 0x78) - iVar13;
    *(uint *)(param_2 + 0x78) = uVar8;
    if (uVar8 < *(uint *)(param_2 + 0x7c)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800858c384);
      (*pcVar7)();
    }
    lVar11 = *(long *)(param_2 + 200) + (long)iVar13;
    *(long *)(param_2 + 200) = lVar11;
    *(short *)(param_2 + 0xb2) = (short)lVar11 - (short)*(undefined8 *)(param_2 + 0xc0);
    uVar10 = FUN_ffffff800858ccd8(param_2,0x32,0,cVar2);
    return uVar10;
  }
LAB_ffffff800858c364:
  FUN_ffffff80084c9b70(param_2);
  return 0;
}

