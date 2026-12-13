// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085d3cdc
// address: 0xffffff80085d3cdc
// body: available
// range: 0xffffff80085d3cdc-0xffffff80085d3cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085d3cdc(long param_1,undefined4 param_2,long param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  short sVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  lVar10 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar10 = *(long *)(param_1 + 0x2a8);
  }
  if (((*(byte *)(lVar10 + 0x46) & 1) != 0) &&
     (lVar10 = FUN_ffffff80084cc840(0x28,0x2080020,0,0xffffffff), lVar10 != 0)) {
    *(undefined2 *)(lVar10 + 0xb0) = 0xdd86;
    FUN_ffffff80084cdec8(lVar10,0x28);
    lVar3 = *(long *)(lVar10 + 0xc0);
    uVar11 = *(long *)(lVar10 + 200) - lVar3;
    *(short *)(lVar10 + 0xb4) = (short)uVar11;
    uVar11 = uVar11 & 0xffff;
    lVar2 = lVar3 + uVar11;
    puVar1 = (undefined8 *)(lVar2 + 0x18);
    uVar4 = *(undefined8 *)(param_3 + 0x30);
    *puVar1 = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = uVar4;
    *(undefined4 *)(lVar3 + uVar11) = 0x60;
    *(undefined1 *)(lVar10 + 0x45) = 0;
    *(undefined1 *)(lVar10 + 0x44) = 1;
    *(undefined1 *)(lVar10 + 0x46) = 0;
    sVar6 = (short)*(undefined8 *)(lVar10 + 0xc0);
    *(undefined1 *)(lVar10 + 0x47) = 0;
    *(undefined4 *)(lVar10 + 0x40) = param_2;
    *(short *)(lVar10 + 0x50) = (short)puVar1 - (sVar6 + *(short *)(lVar10 + 0xb4));
    *(undefined4 *)(lVar10 + 0x48) = param_4;
    *(undefined4 *)(lVar10 + 0x4c) = 0;
    *(undefined2 *)(lVar10 + 0x52) = *(undefined2 *)(param_3 + 0x4c);
    uVar8 = ((int)*(undefined8 *)(lVar10 + 0xc0) + *(int *)(lVar10 + 0xb8)) -
            (int)*(long *)(lVar10 + 200);
    uVar5 = *(int *)(lVar10 + 0x78) - uVar8;
    *(uint *)(lVar10 + 0x78) = uVar5;
    if (uVar5 < *(uint *)(lVar10 + 0x7c)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80085d3e44);
      (*pcVar7)();
    }
    lVar2 = *(long *)(lVar10 + 200) + (ulong)uVar8;
    *(short *)(lVar10 + 0xb2) = (short)lVar2 - sVar6;
    *(long *)(lVar10 + 200) = lVar2;
    iVar9 = FUN_ffffff80084cb050(param_1,lVar10);
    if (iVar9 != 0) {
      FUN_ffffff80084c9b70(lVar10);
      return;
    }
  }
  return;
}

