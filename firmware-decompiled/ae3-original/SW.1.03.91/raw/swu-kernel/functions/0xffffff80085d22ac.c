// 功能：功能未能确认；函数体调用了 FUN_ffffff80084cd3d0、FUN_ffffff80084c9b70。
// rea decompile_all
// name: FUN_ffffff80085d22ac
// address: 0xffffff80085d22ac
// body: available
// range: 0xffffff80085d22ac-0xffffff80085d23ab inclusive
// range: 0xffffff80085d23b0-0xffffff80085d242b inclusive
// range: 0xffffff80085d2430-0xffffff80085d2477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085d22ac(long param_1)

{
  uint uVar1;
  short sVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  uVar8 = *(ushort *)(param_1 + 0xb2);
  uVar10 = *(uint *)(param_1 + 0x78);
  lVar6 = *(long *)(param_1 + 0xc0) + (ulong)uVar8;
  iVar7 = (int)lVar6 - (int)*(undefined8 *)(param_1 + 200);
  uVar9 = uVar10 - *(int *)(param_1 + 0x7c);
  uVar1 = iVar7 + 8;
  if (uVar9 < uVar1) {
    if ((uVar10 < uVar1) || (lVar6 = FUN_ffffff80084cd3d0(param_1,uVar1 - uVar9), lVar6 == 0))
    goto LAB_ffffff80085d23c8;
    uVar8 = *(ushort *)(param_1 + 0xb2);
    uVar10 = *(uint *)(param_1 + 0x78);
    lVar6 = *(long *)(param_1 + 0xc0) + (ulong)uVar8;
    iVar7 = (int)lVar6 - (int)*(undefined8 *)(param_1 + 200);
    uVar9 = uVar10 - *(int *)(param_1 + 0x7c);
  }
  uVar1 = iVar7 + (*(byte *)(lVar6 + 1) + 1) * 8;
  if (uVar9 < uVar1) {
    if ((uVar10 < uVar1) || (lVar6 = FUN_ffffff80084cd3d0(param_1,uVar1 - uVar9), lVar6 == 0)) {
LAB_ffffff80085d23c8:
      if (*(long *)(uVar11 + 0x158) != 0) {
        lVar3 = tpidr_el1;
        lVar6 = *(long *)(*(long *)(uVar11 + 0x158) + 0x1f0) + 0x38;
        *(long *)(lVar6 + lVar3) = *(long *)(lVar6 + lVar3) + 1;
      }
      lVar3 = tpidr_el1;
      lVar6 = *(long *)(*(long *)(*(long *)(uVar11 + 0x18) + 0x498) + 0x1d0) + 0x38;
      *(long *)(lVar6 + lVar3) = *(long *)(lVar6 + lVar3) + 1;
      FUN_ffffff80084c9b70(param_1);
      return 0xffffffff;
    }
    uVar8 = *(ushort *)(param_1 + 0xb2);
  }
  sVar2 = uVar8 - *(short *)(param_1 + 0xb4);
  *(short *)(param_1 + 0x32) = sVar2;
  *(short *)(param_1 + 0x34) = sVar2;
  cVar4 = FUN_ffffff80085d2098(&DAT_ffffff800870aa38,param_1);
  if (cVar4 == '\0') {
    if (*(long *)(uVar11 + 0x158) != 0) {
      lVar3 = tpidr_el1;
      lVar6 = *(long *)(*(long *)(uVar11 + 0x158) + 0x1f0) + 0x38;
      *(long *)(lVar6 + lVar3) = *(long *)(lVar6 + lVar3) + 1;
    }
    uVar5 = 0xffffffff;
    lVar3 = tpidr_el1;
    lVar6 = *(long *)(*(long *)(*(long *)(uVar11 + 0x18) + 0x498) + 0x1d0) + 0x38;
    *(long *)(lVar6 + lVar3) = *(long *)(lVar6 + lVar3) + 1;
  }
  else {
    uVar5 = 1;
    *(ushort *)(param_1 + 0xb2) =
         *(ushort *)(param_1 + 0xb2) +
         (*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) + 1) + 1) * 8;
    *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + 0x32);
  }
  return uVar5;
}

