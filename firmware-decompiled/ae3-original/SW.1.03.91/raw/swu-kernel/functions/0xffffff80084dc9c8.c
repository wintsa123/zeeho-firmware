// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084dc9c8
// address: 0xffffff80084dc9c8
// body: available
// range: 0xffffff80084dc9c8-0xffffff80084dcb63 inclusive
// range: 0xffffff80084dcb68-0xffffff80084dcb6b inclusive
// range: 0xffffff80084dcb70-0xffffff80084dcb77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084dc9c8(long param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x89) & 3) == 2) goto LAB_ffffff80084dcae8;
  lVar8 = *(long *)(param_1 + 0xc0);
  lVar7 = lVar8 + (ulong)*(uint *)(param_1 + 0xbc);
  if (*(short *)(lVar7 + 2) != 0) {
    FUN_ffffff80084dc8d0(param_1);
    return 0xffffffea;
  }
  iVar6 = *(int *)(param_1 + 0x7c);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else if ((*(byte *)(lVar7 + 1) >> 5 & 1) != 0) {
    lVar7 = FUN_ffffff80084cd3d0(param_1);
    if (lVar7 == 0) {
      return 0xfffffff4;
    }
    iVar6 = *(int *)(param_1 + 0x7c);
    lVar8 = *(long *)(param_1 + 0xc0);
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x8c) - ((int)*(undefined8 *)(param_1 + 200) - (int)lVar8);
  if ((uint)(*(int *)(param_1 + 0x78) - iVar6) <= uVar1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084dcb64);
    (*pcVar2)();
  }
  uVar4 = FUN_ffffff80084cbbf8(param_1,uVar1,*(int *)(param_1 + 0x78) - uVar1,0);
  iVar6 = *(ushort *)(param_1 + 0x8e) + uVar1;
  if ((ulong)(uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) < (long)iVar6 + 2U) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084dcb6c);
    (*pcVar2)();
  }
  if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
LAB_ffffff80084dcac4:
    lVar7 = *(long *)(param_1 + 200);
  }
  else {
    lVar7 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    if ((*(uint *)(lVar7 + 0x20) & 0xffff) == 1) goto LAB_ffffff80084dcac4;
    uVar1 = *(uint *)(lVar7 + 0x20);
    if (((uVar1 & 0xffff) - ((int)uVar1 >> 0x10) != 1) ||
       (lVar7 = *(long *)(param_1 + 200),
       (uint)*(ushort *)(param_1 + 0x82) <
       (uint)(((int)lVar7 - (int)*(long *)(param_1 + 0xc0)) + 2 + iVar6))) {
      uVar5 = FUN_ffffff80084ccbc8(param_1,0,0,0x2080020);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      goto LAB_ffffff80084dcac4;
    }
  }
  uVar1 = ~((uVar4 >> 0x10 | uVar4 << 0x10) + uVar4 >> 0x10);
  uVar3 = (undefined2)uVar1;
  if ((uVar1 & 0xffff) == 0) {
    uVar3 = 0xffff;
  }
  *(undefined2 *)(lVar7 + iVar6) = uVar3;
LAB_ffffff80084dcae8:
  *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
  return 0;
}

