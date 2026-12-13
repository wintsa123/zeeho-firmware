// 功能：功能未能确认；函数体调用了 FUN_ffffff80084cd3d0、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff8008565030
// address: 0xffffff8008565030
// body: available
// range: 0xffffff8008565030-0xffffff80085650bb inclusive
// range: 0xffffff80085650c0-0xffffff8008565133 inclusive
// range: 0xffffff8008565138-0xffffff8008565163 inclusive
// range: 0xffffff8008565168-0xffffff80085651a3 inclusive
// range: 0xffffff80085651a8-0xffffff80085651eb inclusive
// range: 0xffffff80085651f0-0xffffff800856522b inclusive
// range: 0xffffff8008565230-0xffffff800856525b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008565030(long param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  lVar7 = *(long *)(*(long *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x18) + 0x498);
  if (((uVar11 < 0x14) &&
      ((*(uint *)(param_1 + 0x78) < 0x14 ||
       (lVar5 = FUN_ffffff80084cd3d0(param_1,0x14 - uVar11), lVar5 == 0)))) ||
     (pbVar8 = *(byte **)(param_1 + 200), (*pbVar8 & 0xf) < 5)) {
    lVar5 = tpidr_el1;
    lVar7 = *(long *)(lVar7 + 0x1a8) + 0x10;
    *(long *)(lVar7 + lVar5) = *(long *)(lVar7 + lVar5) + 1;
    return 0;
  }
  uVar9 = (ulong)*(ushort *)(param_1 + 0xb2);
  lVar10 = *(long *)(param_1 + 0xc0);
  lVar5 = lVar10 + uVar9;
  cVar2 = *(char *)(lVar10 + uVar9);
  if (cVar2 == '\v') {
    lVar3 = tpidr_el1;
    lVar1 = *(long *)(lVar7 + 0x1a8) + 0x20;
    *(long *)(lVar1 + lVar3) = *(long *)(lVar1 + lVar3) + 1;
    if (*(char *)(lVar5 + 1) == '\x01') {
      return 1;
    }
  }
  else {
    if (cVar2 == '\f') {
      uVar11 = *(uint *)(lVar5 + 4) & 0xff;
      goto LAB_ffffff80085650ec;
    }
    if (cVar2 == '\x03') {
      bVar6 = *(byte *)(lVar5 + 1);
      if ((bVar6 & 0xf) == 4) {
        iVar4 = *(int *)(lVar7 + 0x5e0);
        if (iVar4 == 2) {
          return 1;
        }
        if (iVar4 == 3) {
          bVar6 = pbVar8[9];
          FUN_ffffff8008086b80();
          bVar6 = *(byte *)(*(long *)(&DAT_ffffff80089c2398 + (ulong)bVar6 * 8) + 0x18);
          FUN_ffffff8008086d88();
          if ((bVar6 >> 2 & 1) == 0) {
            return 1;
          }
          bVar6 = *(byte *)(lVar5 + 1);
        }
        else if (iVar4 != 0) goto LAB_ffffff80085651d8;
        uVar11 = (uint)(ushort)(*(ushort *)(lVar5 + 6) >> 8 | *(ushort *)(lVar5 + 6) << 8);
      }
      else {
LAB_ffffff80085651d8:
        uVar11 = 0;
      }
      if (0xf < bVar6) {
        return 1;
      }
      goto LAB_ffffff80085650ec;
    }
  }
  uVar11 = 0;
LAB_ffffff80085650ec:
  if ((*(int *)(lVar7 + 0x5b0) != 0) ||
     (iVar4 = FUN_ffffff8008572e38
                        (lVar7,*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(pbVar8 + 0x10)),
     iVar4 != 3)) {
    FUN_ffffff8008564f60(param_1,uVar11);
    return 1;
  }
  iVar4 = FUN_ffffff80084f9280();
  if (iVar4 == 0) {
    return 1;
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087e7940,
             *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0xc,
             *(undefined1 *)(lVar10 + uVar9),*(undefined1 *)(lVar5 + 1),pbVar8 + 0x10,
             *(undefined8 *)(param_1 + 0x20));
  return 1;
}

