// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008192080
// address: 0xffffff8008192080
// body: available
// range: 0xffffff8008192080-0xffffff800819210b inclusive
// range: 0xffffff8008192110-0xffffff800819227f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008192080(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  ulong uVar1;
  uint *puVar2;
  uint *puVar3;
  ulong *puVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  ulong *puVar9;
  undefined8 uVar10;
  uint *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  
  FUN_ffffff8008014090();
  if (param_3 < 0x401) {
    puVar9 = (ulong *)FUN_ffffff80080b3400((ulong)param_3 << 4);
    if (param_3 == 0) {
LAB_ffffff8008192250:
      uVar10 = FUN_ffffff8008191f70(param_1,puVar9,(ulong)param_3,param_4);
      return uVar10;
    }
    lVar7 = sp_el0;
    bVar8 = (uint *)0xfffffffffffffffb < param_2;
    puVar3 = param_2 + 1;
    uVar1 = 0;
    if (!bVar8 || puVar3 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar8) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar8) ||
        puVar3 == (uint *)(uVar1 + !bVar8)) {
      puVar11 = param_2 + 1;
      puVar13 = puVar9 + 1;
      puVar3 = puVar11 + (ulong)(param_3 - 1) * 2;
      puVar12 = puVar9;
      do {
        puVar2 = param_2;
        if (((ulong)param_2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (uint *)0x0;
        }
        bVar8 = (uint *)0xfffffffffffffffb < puVar11;
        puVar5 = puVar11 + 1;
        uVar1 = 0;
        if (!bVar8 || puVar5 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar5 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar1) || CARRY8((long)puVar5 + ~uVar1,(ulong)bVar8)) &&
            puVar5 != (uint *)(uVar1 + !bVar8)) break;
        puVar5 = puVar11;
        if (((ulong)puVar11 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (uint *)0x0;
        }
        uVar6 = *puVar5;
        bVar8 = (ulong *)0xfffffffffffffff7 < puVar12;
        puVar4 = puVar12 + 1;
        uVar1 = 0;
        if (!bVar8 || puVar4 == (ulong *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar4 = (ulong *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8)) &&
            puVar4 != (ulong *)(uVar1 + !bVar8)) break;
        puVar4 = puVar12;
        if (((ulong)puVar12 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (ulong *)0x0;
        }
        *puVar4 = (ulong)*puVar2;
        bVar8 = (ulong *)0xfffffffffffffff7 < puVar13;
        puVar4 = puVar13 + 1;
        uVar1 = 0;
        if (!bVar8 || puVar4 == (ulong *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar4 = (ulong *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8)) &&
            puVar4 != (ulong *)(uVar1 + !bVar8)) break;
        puVar4 = puVar13;
        if (((ulong)puVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (ulong *)0x0;
        }
        *puVar4 = (ulong)uVar6;
        param_2 = param_2 + 2;
        if (puVar11 == puVar3) goto LAB_ffffff8008192250;
        bVar8 = (uint *)0xfffffffffffffffb < puVar11 + 1;
        puVar2 = puVar11 + 2;
        uVar1 = 0;
        if (!bVar8 || puVar2 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar2 = (uint *)0xffffffffffffffff;
        }
        puVar13 = puVar13 + 2;
        puVar12 = puVar12 + 2;
        puVar11 = puVar11 + 2;
      } while (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar8) ||
               puVar2 == (uint *)(uVar1 + !bVar8));
    }
    uVar10 = 0xfffffffffffffff2;
  }
  else {
    uVar10 = 0xffffffffffffffea;
  }
  return uVar10;
}

