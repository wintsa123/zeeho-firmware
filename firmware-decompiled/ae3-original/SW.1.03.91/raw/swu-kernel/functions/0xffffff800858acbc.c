// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800858acbc
// address: 0xffffff800858acbc
// body: available
// range: 0xffffff800858acbc-0xffffff800858aed3 inclusive
// range: 0xffffff800858aed8-0xffffff800858af9b inclusive
// range: 0xffffff800858afa0-0xffffff800858afab inclusive
// range: 0xffffff800858afb0-0xffffff800858afe3 inclusive
// range: 0xffffff800858afe8-0xffffff800858b043 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858acbc(long param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  uVar12 = *(uint *)(param_1 + 0x604);
  if (uVar12 < *(uint *)(param_1 + 0x600)) {
    if ((uint)(*(int *)(param_1 + 0x5c8) << 1) <= uVar12) {
      return;
    }
    if ((DAT_ffffff80089c3550 != 0) && (*(int *)(param_1 + 0x4a4) - param_2 < 0)) {
      lVar7 = FUN_ffffff8008099c60(0);
      *(undefined1 *)(param_1 + 0x49e) = 0;
      *(undefined4 *)(param_1 + 0x4ac) = 0;
      uVar4 = (undefined4)(lVar7 / 1000000);
      *(undefined4 *)(param_1 + 0x4a0) = uVar4;
      *(undefined4 *)(param_1 + 0x4a8) = uVar4;
      *(undefined4 *)(param_1 + 0x4a4) = *(undefined4 *)(param_1 + 0x4ec);
    }
    param_3 = FUN_ffffff80085562f8(param_1,param_3);
    if (param_3 == 0) {
      return;
    }
    uVar12 = *(uint *)(param_1 + 0x604);
    *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + param_3;
    if (*(uint *)(param_1 + 0x47c) == uVar12) goto LAB_ffffff800858aeb8;
  }
  else {
    if ((*(byte *)(param_1 + 0x58d) >> 6 & 1) == 0) {
      return;
    }
    *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + param_3;
    if (*(uint *)(param_1 + 0x47c) == uVar12) {
LAB_ffffff800858aeb8:
      if ((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x480) < 8) {
        uVar9 = *(uint *)(param_1 + 0x470);
        goto LAB_ffffff800858ae70;
      }
    }
  }
  iVar5 = (int)DAT_ffffff80089b6a80;
  if (*(int *)(param_1 + 0x490) == 0) {
    uVar6 = *(uint *)(param_1 + 0x474);
    *(uint *)(param_1 + 0x47c) = uVar12;
    *(int *)(param_1 + 0x480) = iVar5;
    *(int *)(param_1 + 0x490) = iVar5;
    *(int *)(param_1 + 0x494) = param_3;
    *(uint *)(param_1 + 0x498) = uVar12;
    if (uVar12 < uVar6) {
      uVar8 = (ulong)(uVar6 - uVar12) * DAT_ffffff80089c3560;
      if ((uVar8 == 0) || (uVar9 = 0x40 - (int)LZCOUNT(uVar8), uVar9 < 7)) {
        bVar1 = (&DAT_ffffff8008708198)[uVar8 & 0xffffffff];
        *(uint *)(param_1 + 0x484) = uVar6;
        *(uint *)(param_1 + 0x488) = bVar1 + 0x23 >> 6;
      }
      else {
        uVar9 = (uVar9 * 0x54 >> 8) - 1;
        uVar9 = ((byte)(&DAT_ffffff8008708198)[uVar8 >> ((ulong)(uVar9 * 3) & 0x3f) & 0xffffffff] +
                 10 << (ulong)(uVar9 & 0x1f)) >> 6;
        uVar11 = (ulong)uVar9 * (ulong)(uVar9 - 1);
        iVar3 = 0;
        if (uVar11 != 0) {
          iVar3 = (int)(uVar8 / uVar11);
        }
        *(uint *)(param_1 + 0x484) = uVar6;
        *(uint *)(param_1 + 0x488) = (iVar3 + uVar9 * 2) * 0x155 >> 10;
      }
    }
    else {
      *(uint *)(param_1 + 0x484) = uVar12;
      *(undefined4 *)(param_1 + 0x488) = 0;
    }
    uVar6 = *(uint *)(param_1 + 0x48c);
    iVar3 = (int)DAT_ffffff80089b6a80 - iVar5;
LAB_ffffff800858ad8c:
    lVar7 = FUN_ffffff800808f218(uVar6 >> 3);
    uVar11 = (ulong)*(uint *)(param_1 + 0x488);
    uVar8 = ((lVar7 + iVar3) * 0x200 & 0x7ffffffffffffe00U) / 0x7d;
    if (uVar8 < uVar11) {
      lVar7 = uVar11 - uVar8;
      uVar6 = *(int *)(param_1 + 0x484) -
              (uint)((ulong)DAT_ffffff80089c3568 * lVar7 * lVar7 * lVar7 >> 0x28);
    }
    else {
      lVar7 = uVar8 - uVar11;
      uVar6 = *(int *)(param_1 + 0x484) +
              (uint)((ulong)DAT_ffffff80089c3568 * lVar7 * lVar7 * lVar7 >> 0x28);
    }
    if (uVar12 < uVar6) {
      uVar9 = 0;
      if (uVar6 - uVar12 != 0) {
        uVar9 = uVar12 / (uVar6 - uVar12);
      }
      *(uint *)(param_1 + 0x470) = uVar9;
    }
    else {
      uVar9 = uVar12 * 100;
      *(uint *)(param_1 + 0x470) = uVar9;
    }
    if ((*(int *)(param_1 + 0x474) == 0) && (0x14 < uVar9)) {
      uVar9 = 0x14;
      *(undefined4 *)(param_1 + 0x470) = 0x14;
    }
  }
  else {
    if (*(int *)(param_1 + 0x480) != iVar5) {
      uVar6 = *(uint *)(param_1 + 0x48c);
      iVar3 = iVar5 - *(int *)(param_1 + 0x490);
      *(uint *)(param_1 + 0x47c) = uVar12;
      *(int *)(param_1 + 0x480) = iVar5;
      goto LAB_ffffff800858ad8c;
    }
    uVar9 = *(uint *)(param_1 + 0x470);
  }
  if (DAT_ffffff80089c356c != 0) {
    uVar10 = *(uint *)(param_1 + 0x494);
    uVar6 = *(uint *)(param_1 + 0x498);
    uVar2 = uVar12 * DAT_ffffff80089c3570 >> 3;
    if (uVar2 < uVar10) {
      do {
        uVar10 = uVar10 - uVar2;
        uVar6 = uVar6 + 1;
      } while (uVar2 < uVar10);
      *(uint *)(param_1 + 0x494) = uVar10;
      *(uint *)(param_1 + 0x498) = uVar6;
    }
    if (uVar12 < uVar6) {
      uVar10 = 0;
      if (uVar6 - uVar12 != 0) {
        uVar10 = uVar12 / (uVar6 - uVar12);
      }
      if (uVar10 < uVar9) {
        uVar9 = uVar10;
      }
    }
  }
  if (uVar9 < 2) {
    uVar9 = 2;
  }
  *(uint *)(param_1 + 0x470) = uVar9;
LAB_ffffff800858ae70:
  FUN_ffffff8008556348(param_1,uVar9,param_3);
  return;
}

