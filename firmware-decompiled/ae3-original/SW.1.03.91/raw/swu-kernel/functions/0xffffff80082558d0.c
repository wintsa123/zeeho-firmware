// 功能：功能未能确认；可见将 param_2 写入 lVar11 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80082558d0
// address: 0xffffff80082558d0
// body: available
// range: 0xffffff80082558d0-0xffffff8008255a83 inclusive
// range: 0xffffff8008255a88-0xffffff8008255aa3 inclusive
// range: 0xffffff8008255aa8-0xffffff8008255aeb inclusive
// range: 0xffffff8008255af0-0xffffff8008255b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082558d0
          (long param_1,ulong param_2,ulong param_3,undefined4 param_4,uint param_5,long *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *param_6;
  lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
  if (lVar7 == 0) {
    return 0xfffffffa;
  }
  if ((param_5 & 1) == 0) {
    if (((uint)*(undefined8 *)(lVar7 + 0x440) >> 0xe & 1) == 0) {
      return 0xffffffa1;
    }
    if (((param_5 >> 1 & 1) != 0) && (*(char *)(lVar7 + 0x611) == '\0')) {
      return 0xffffffa1;
    }
    iVar8 = 2;
  }
  else {
    if (((param_5 >> 1 & 1) != 0) || (((uint)*(undefined8 *)(lVar7 + 0x440) >> 0x11 & 1) == 0)) {
      return 0xffffffa1;
    }
    iVar8 = 3;
  }
  if ((*(ushort *)(lVar7 + 0x608) == 0) ||
     (((long)(int)((*(ushort *)(lVar7 + 0x608) >> 9) - 1) & (param_2 | param_3)) == 0)) {
    uVar1 = *(uint *)(lVar7 + 0x600) >> 9;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    if (param_1 == *(long *)(param_1 + 0x68)) {
      iVar3 = *(int *)(lVar7 + 0x604);
    }
    else {
      iVar3 = *(int *)(*(long *)(param_1 + 0x78) + 0x20);
    }
    uVar10 = 0;
    if (uVar1 != 0) {
      uVar10 = (uint)(iVar3 >> 9) / uVar1;
    }
    iVar3 = (iVar3 >> 9) - uVar10 * uVar1;
    if (param_3 != 0) {
      uVar5 = (ulong)*(uint *)(lVar7 + 0x5f4);
      if (param_3 < *(uint *)(lVar7 + 0x5f4)) {
        uVar5 = param_3;
      }
      if (uVar5 != 0) {
        uVar6 = (ulong)uVar1;
        do {
          uVar10 = (uint)uVar5;
          if (0x7fffff < uVar10) {
            uVar10 = 0x7fffff;
          }
          uVar5 = (ulong)uVar10;
          uVar9 = uVar5 + param_2;
          if (uVar5 < param_3) {
            iVar2 = 0;
            if (uVar6 != 0) {
              iVar2 = (int)(uVar9 / uVar6);
            }
            if (iVar3 != (int)uVar9 - iVar2 * uVar1) {
              uVar5 = 0;
              if (uVar6 != 0) {
                uVar5 = (uVar9 - (long)iVar3) / uVar6;
              }
              uVar9 = (long)iVar3 + uVar5 * uVar6;
              uVar10 = (int)uVar9 - (int)param_2;
              uVar5 = (ulong)uVar10;
            }
          }
          lVar11 = FUN_ffffff8008255868(lVar11,1,param_4);
          param_3 = param_3 - uVar5;
          *(ulong *)(lVar11 + 0x20) = param_2;
          *(long *)(lVar11 + 8) = param_1;
          *(uint *)(lVar11 + 0x18) = *(uint *)(lVar11 + 0x18) & 0x1fffffff | iVar8 << 0x1d;
          *(uint *)(lVar11 + 0x28) = uVar10 << 9;
          if (param_3 == 0) goto LAB_ffffff8008255a5c;
          uVar5 = (ulong)*(uint *)(lVar7 + 0x5f4);
          if (param_3 < *(uint *)(lVar7 + 0x5f4)) {
            uVar5 = param_3;
          }
          param_2 = uVar9;
        } while (uVar5 != 0);
      }
      if (lVar11 != 0) {
        FUN_ffffff8008242490(lVar11);
        FUN_ffffff8008243718(lVar11);
      }
      *param_6 = 0;
      return 0xffffffa1;
    }
LAB_ffffff8008255a5c:
    *param_6 = lVar11;
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

