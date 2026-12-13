// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008168600
// address: 0xffffff8008168600
// body: available
// range: 0xffffff8008168600-0xffffff8008168703 inclusive
// range: 0xffffff8008168708-0xffffff800816875b inclusive
// range: 0xffffff8008168760-0xffffff8008168823 inclusive
// range: 0xffffff8008168828-0xffffff8008168863 inclusive
// range: 0xffffff8008168868-0xffffff80081688a3 inclusive
// range: 0xffffff80081688a8-0xffffff80081688c3 inclusive
// range: 0xffffff80081688c8-0xffffff8008168933 inclusive
// range: 0xffffff8008168938-0xffffff800816893f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_ffffff8008168600(undefined8 *param_1,uint param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  pcVar9 = *(char **)param_1[0x17];
  cVar4 = *pcVar9;
  *(undefined4 *)((long)param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 9) = 0;
  uVar2 = param_2 & 0xffffffbf;
  if (cVar4 != '\0') {
    uVar2 = param_2;
  }
  *(uint *)(param_1 + 7) = uVar2 | 0x1010;
  if ((uVar2 >> 0xd & 1) != 0) {
    uVar10 = *(undefined8 *)((uint *)param_1[5] + 0xc);
    if (*pcVar9 != '\0') {
      if ((*(uint *)param_1[5] & 0x700000) != 0x200000) {
        return (char *)0xffffffffffffffec;
      }
      iVar5 = FUN_ffffff8008167998(param_1[4],uVar10);
      if (iVar5 != 0) {
        return (char *)(long)iVar5;
      }
    }
    param_1[6] = uVar10;
    *param_1 = param_1[4];
    param_1[1] = param_1[5];
    if ((uVar2 >> 6 & 1) == 0) {
      FUN_ffffff8008166888(param_1);
      return pcVar9;
    }
    FUN_ffffff8008086b80();
    uVar2 = *(uint *)(param_1[1] + 4);
    while ((uVar2 & 1) != 0) {
      Yield();
      uVar2 = *(uint *)(param_1[1] + 4);
    }
    *(uint *)((long)param_1 + 0x3c) = uVar2;
    *(uint *)(param_1 + 0x1a) = uVar2;
    while ((DAT_ffffff80089b8700 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    *(uint *)(param_1 + 8) = DAT_ffffff80089b8700;
    return pcVar9;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  while ((DAT_ffffff80089b8700 & 1) != 0) {
    Yield();
  }
  DataMemoryBarrier(2,1);
  *(uint *)(param_1 + 8) = DAT_ffffff80089b8700;
  if (*pcVar9 == '/') {
    if ((uVar2 >> 6 & 1) != 0) {
      FUN_ffffff8008086b80();
    }
    FUN_ffffff80081668c8(param_1);
    iVar5 = FUN_ffffff80081669c8(param_1);
    if (iVar5 == 0) {
      return pcVar9;
    }
    param_1[4] = 0;
    FUN_ffffff8008086d88();
    return (char *)0xfffffffffffffff6;
  }
  if (*(int *)((long)param_1 + 0xd4) == -100) {
    lVar7 = sp_el0;
    if ((uVar2 >> 6 & 1) == 0) {
      lVar7 = *(long *)(lVar7 + 0x5f8);
      FUN_ffffff8008683b40(lVar7 + 4);
      uVar10 = *(undefined8 *)(lVar7 + 0x30);
      *param_1 = *(undefined8 *)(lVar7 + 0x28);
      param_1[1] = uVar10;
      FUN_ffffff8008166888(param_1);
      FUN_ffffff8008683fb8(lVar7 + 4);
      param_1[6] = *(undefined8 *)(param_1[1] + 0x30);
      return pcVar9;
    }
    lVar7 = *(long *)(lVar7 + 0x5f8);
    FUN_ffffff8008086b80();
    do {
      while (uVar2 = *(uint *)(lVar7 + 8), (uVar2 & 1) != 0) {
        Yield();
      }
      DataMemoryBarrier(2,1);
      uVar10 = *(undefined8 *)(lVar7 + 0x30);
      *param_1 = *(undefined8 *)(lVar7 + 0x28);
      param_1[1] = uVar10;
      lVar8 = param_1[1];
      param_1[6] = *(undefined8 *)(lVar8 + 0x30);
      uVar3 = *(uint *)(lVar8 + 4);
      while ((uVar3 & 1) != 0) {
        Yield();
        uVar3 = *(uint *)(lVar8 + 4);
      }
      *(uint *)((long)param_1 + 0x3c) = uVar3;
      DataMemoryBarrier(2,1);
    } while (*(uint *)(lVar7 + 8) != uVar2);
    return pcVar9;
  }
  uVar6 = FUN_ffffff800817d298();
  uVar1 = uVar6 & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    return (char *)0xfffffffffffffff7;
  }
  if ((*pcVar9 != '\0') && ((**(uint **)(uVar1 + 0x18) & 0x700000) != 0x200000)) {
    if ((uVar6 & 1) == 0) {
      return (char *)0xffffffffffffffec;
    }
    FUN_ffffff800815d7d8(uVar1);
    return (char *)0xffffffffffffffec;
  }
  uVar10 = *(undefined8 *)(uVar1 + 0x18);
  *param_1 = *(undefined8 *)(uVar1 + 0x10);
  param_1[1] = uVar10;
  if ((uVar2 >> 6 & 1) == 0) {
    FUN_ffffff8008166888(param_1);
    param_1[6] = *(undefined8 *)(param_1[1] + 0x30);
  }
  else {
    FUN_ffffff8008086b80();
    lVar7 = param_1[1];
    param_1[6] = *(undefined8 *)(lVar7 + 0x30);
    uVar2 = *(uint *)(lVar7 + 4);
    while ((uVar2 & 1) != 0) {
      Yield();
      uVar2 = *(uint *)(lVar7 + 4);
    }
    DataMemoryBarrier(2,1);
    *(uint *)((long)param_1 + 0x3c) = uVar2;
  }
  if ((uVar6 & 1) == 0) {
    return pcVar9;
  }
  FUN_ffffff800815d7d8(uVar1);
  return pcVar9;
}

