// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800853aa60
// address: 0xffffff800853aa60
// body: available
// range: 0xffffff800853aa60-0xffffff800853ab33 inclusive
// range: 0xffffff800853ab38-0xffffff800853abab inclusive
// range: 0xffffff800853abb0-0xffffff800853ac1b inclusive
// range: 0xffffff800853ac20-0xffffff800853ac4b inclusive
// range: 0xffffff800853ac50-0xffffff800853ac57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800853aa60(long param_1,int param_2,uint *param_3)

{
  ulong uVar1;
  uint *puVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  if (param_2 != 0x541b) {
    if (param_2 < 0x541c) {
      if (param_2 != 0x5411) {
        return 0xfffffdfd;
      }
      if (*(char *)(param_1 + 0x12) == '\n') {
        return 0xffffffea;
      }
      uVar9 = 0;
      if ((0xc >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0) {
        uVar9 = *(int *)(param_1 + 0x64c) - *(int *)(param_1 + 0x500);
      }
    }
    else if (param_2 == 0x8905) {
      uVar9 = 0;
      if (*(short *)(param_1 + 0x5d0) != 0) {
        uVar9 = (uint)(*(int *)(param_1 + 0x6f8) == *(int *)(param_1 + 0x4e4));
      }
    }
    else {
      if (param_2 != 0x894b) {
        return 0xfffffdfd;
      }
      if (*(char *)(param_1 + 0x12) == '\n') {
        return 0xffffffea;
      }
      uVar9 = 0;
      if ((0xc >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0) {
        uVar9 = *(int *)(param_1 + 0x64c) - *(int *)(param_1 + 0x4ec);
      }
    }
    goto LAB_ffffff800853aadc;
  }
  if (*(char *)(param_1 + 0x12) == '\n') {
    return 0xffffffea;
  }
  uVar9 = 0;
  cVar5 = FUN_ffffff80084c6a30(param_1);
  if ((0xc >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0) {
    if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 2 & 1) == 0) &&
       (*(short *)(param_1 + 0x5d0) != 0)) {
      iVar7 = *(int *)(param_1 + 0x4e4);
      iVar8 = *(int *)(param_1 + 0x4e0);
      uVar9 = *(int *)(param_1 + 0x6f8) - iVar7;
      if ((-1 < (int)uVar9) && (*(int *)(param_1 + 0x6f8) - iVar8 < 0)) goto LAB_ffffff800853ac0c;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x4e0);
      iVar7 = *(int *)(param_1 + 0x4e4);
    }
    uVar9 = iVar8 - iVar7;
    if (uVar9 != 0) {
      uVar9 = uVar9 - ((uint)(*(ulong *)(param_1 + 0x60) >> 1) & 1);
    }
  }
LAB_ffffff800853ac0c:
  if (cVar5 == '\0') {
    FUN_ffffff80086842b0(param_1 + 0x88);
  }
  else {
    FUN_ffffff80084c63a8(param_1);
  }
LAB_ffffff800853aadc:
  lVar3 = sp_el0;
  bVar4 = (uint *)0xfffffffffffffffb < param_3;
  puVar2 = param_3 + 1;
  uVar1 = 0;
  if (!bVar4 || puVar2 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar3 + 8);
  }
  if (bVar4) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  uVar6 = 0xfffffff2;
  if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4) ||
      puVar2 == (uint *)(uVar1 + !bVar4)) {
    if (((ulong)param_3 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_3 = (uint *)0x0;
    }
    uVar6 = 0;
    *param_3 = uVar9;
  }
  return uVar6;
}

