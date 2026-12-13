// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083349e4
// address: 0xffffff80083349e4
// body: available
// range: 0xffffff80083349e4-0xffffff8008334b63 inclusive
// range: 0xffffff8008334b68-0xffffff8008334bd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083349e4(long param_1,undefined8 param_2,int param_3,int *param_4)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  if (param_3 == 0x5411) {
    lVar10 = sp_el0;
    bVar4 = (int *)0xfffffffffffffffb < param_4;
    piVar1 = param_4 + 1;
    uVar7 = 0;
    if (!bVar4 || piVar1 == (int *)0x0) {
      uVar7 = *(ulong *)(lVar10 + 8);
    }
    if (bVar4) {
      piVar1 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar1,~uVar7) && !CARRY8((long)piVar1 + ~uVar7,(ulong)bVar4) ||
        piVar1 == (int *)(uVar7 + !bVar4)) {
      if (((ulong)param_4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (int *)0x0;
      }
      iVar5 = FUN_ffffff8008337e98(param_1);
      *param_4 = iVar5;
      return 0;
    }
  }
  else {
    if (param_3 != 0x541b) {
      uVar6 = FUN_ffffff80083396c8(param_1,param_2,param_3,param_4);
      return uVar6;
    }
    puVar11 = *(undefined8 **)(param_1 + 0x280);
    FUN_ffffff8008681dc8(param_1 + 0xd8);
    if ((*(uint *)(param_1 + 0x13c) & 0x10002) == 2) {
      uVar9 = puVar11[2];
      uVar7 = puVar11[0x88c];
      if (uVar9 == uVar7) {
        iVar5 = 0;
      }
      else {
        lVar10 = uVar9 - uVar7;
        iVar5 = (int)lVar10;
        while (((uVar9 ^ uVar7) & 0x1fff) != 0) {
          uVar3 = uVar7 >> 6;
          uVar8 = uVar7 & 0x1fff;
          uVar2 = uVar7 & 0x3f;
          uVar7 = uVar7 + 1;
          if (((ulong)puVar11[(uVar3 & 0x7f) + 0x40c] >> uVar2 & 1) != 0) {
            lVar10 = lVar10 - (ulong)(*(char *)((long)puVar11 + uVar8 + 0x5e) == '\0');
          }
          iVar5 = (int)lVar10;
        }
      }
    }
    else {
      iVar5 = (int)*puVar11 - (int)puVar11[0x88c];
    }
    FUN_ffffff8008071a58(param_1 + 0xd8);
    lVar10 = sp_el0;
    bVar4 = (int *)0xfffffffffffffffb < param_4;
    piVar1 = param_4 + 1;
    uVar7 = 0;
    if (!bVar4 || piVar1 == (int *)0x0) {
      uVar7 = *(ulong *)(lVar10 + 8);
    }
    if (bVar4) {
      piVar1 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar1,~uVar7) && !CARRY8((long)piVar1 + ~uVar7,(ulong)bVar4) ||
        piVar1 == (int *)(uVar7 + !bVar4)) {
      if (((ulong)param_4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (int *)0x0;
      }
      *param_4 = iVar5;
      return 0;
    }
  }
  return 0xfffffff2;
}

