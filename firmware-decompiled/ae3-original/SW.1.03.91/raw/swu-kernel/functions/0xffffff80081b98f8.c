// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b98f8
// address: 0xffffff80081b98f8
// body: available
// range: 0xffffff80081b98f8-0xffffff80081b99d3 inclusive
// range: 0xffffff80081b99d8-0xffffff80081b9b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081b98f8(undefined8 param_1,undefined4 param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  
  FUN_ffffff8008014090();
  uVar10 = FUN_ffffff80080b3400(0x180);
  iVar9 = FUN_ffffff800816f790(param_1,param_2,uVar10);
  if (-1 < iVar9) {
    puVar14 = (undefined4 *)(uVar10 + 0x10);
    lVar7 = sp_el0;
    puVar13 = (undefined4 *)(param_3 + 0xc);
    puVar15 = (undefined4 *)(param_3 + 8);
    uVar1 = uVar10 + 0x180;
    while( true ) {
      uVar12 = *(ulong *)(lVar7 + 8);
      bVar8 = 0xfffffffffffffff7 < uVar10;
      uVar2 = uVar10 + 8;
      uVar4 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar4 = uVar12;
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar4) || CARRY8(uVar2 + ~uVar4,(ulong)bVar8)) && uVar2 != uVar4 + !bVar8)
      break;
      bVar8 = 0xfffffffffffffff7 < param_3;
      uVar2 = param_3 + 8;
      uVar4 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar4 = uVar12;
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar4) || CARRY8(uVar2 + ~uVar4,(ulong)bVar8)) && uVar2 != uVar4 + !bVar8)
      break;
      uVar2 = param_3;
      if ((param_3 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
        uVar2 = 0;
      }
      uVar4 = uVar10;
      if ((uVar10 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        uVar4 = 0;
      }
      lVar11 = FUN_ffffff800826f900(uVar2,uVar4,8);
      if (lVar11 != 0) break;
      puVar3 = (undefined8 *)(uVar10 + 8);
      bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar3;
      uVar2 = uVar10 + 0x10;
      uVar4 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar4 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar4) || CARRY8(uVar2 + ~uVar4,(ulong)bVar8)) && uVar2 != uVar4 + !bVar8)
      break;
      if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined8 *)0x0;
      }
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar14;
      puVar5 = puVar14 + 1;
      uVar2 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar2) || CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar2 + !bVar8)) break;
      puVar5 = puVar14;
      if (((ulong)puVar14 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (undefined4 *)0x0;
      }
      uVar6 = *puVar5;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar15;
      puVar5 = puVar15 + 1;
      uVar2 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar2) || CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar2 + !bVar8)) break;
      puVar5 = puVar15;
      if (((ulong)puVar15 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (undefined4 *)0x0;
      }
      *puVar5 = (int)*puVar3;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar13;
      puVar5 = puVar13 + 1;
      uVar2 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar2) || CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar2 + !bVar8)) break;
      puVar5 = puVar13;
      if (((ulong)puVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (undefined4 *)0x0;
      }
      *puVar5 = uVar6;
      uVar10 = uVar10 + 0x18;
      puVar13 = puVar13 + 5;
      param_3 = param_3 + 0x14;
      puVar15 = puVar15 + 5;
      puVar14 = puVar14 + 6;
      if (uVar10 == uVar1) {
        return iVar9;
      }
    }
    iVar9 = -0xe;
  }
  return iVar9;
}

