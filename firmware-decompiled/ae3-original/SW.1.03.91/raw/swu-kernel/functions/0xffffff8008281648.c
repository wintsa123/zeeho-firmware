// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008281648
// address: 0xffffff8008281648
// body: available
// range: 0xffffff8008281648-0xffffff800828186b inclusive
// range: 0xffffff8008281870-0xffffff800828187b inclusive
// range: 0xffffff8008281880-0xffffff800828189f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008281648(uint *param_1,ulong param_2)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  
  if ((*param_1 & 6) != 0) {
    return 0;
  }
  puVar9 = *(ulong **)(param_1 + 6);
  uVar8 = puVar9[1] - *(long *)(param_1 + 2);
  if (param_2 < uVar8) {
    uVar8 = param_2;
  }
  if (uVar8 != 0) {
    uVar7 = *puVar9 + *(long *)(param_1 + 2);
    uVar3 = uVar7 + (long)(int)uVar8 + -1;
    if ((int)uVar8 != 0) {
      if (uVar3 < uVar7) {
        return 0xfffffff2;
      }
      lVar5 = sp_el0;
      do {
        bVar6 = 0xfffffffffffffffe < uVar7;
        uVar1 = uVar7 + 1;
        uVar4 = 0;
        if (!bVar6 || uVar1 == 0) {
          uVar4 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar6)) && uVar1 != uVar4 + !bVar6
           ) {
          return 0xfffffff2;
        }
        uVar7 = uVar7 + 0x1000;
      } while (uVar7 <= uVar3);
      if (((uVar7 ^ uVar3) & 0xfffffffffffff000) != 0) {
        param_2 = param_2 - uVar8;
        goto LAB_ffffff80082817c8;
      }
      bVar6 = 0xfffffffffffffffe < uVar3;
      uVar3 = uVar3 + 1;
      uVar7 = 0;
      if (!bVar6 || uVar3 == 0) {
        uVar7 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        uVar3 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar3,~uVar7) || CARRY8(uVar3 + ~uVar7,(ulong)bVar6)) && uVar3 != uVar7 + !bVar6)
      {
        return 0xfffffff2;
      }
    }
    param_2 = param_2 - uVar8;
  }
LAB_ffffff80082817c8:
  if (param_2 != 0) {
    lVar5 = sp_el0;
    do {
      do {
        puVar2 = puVar9 + 2;
        uVar8 = puVar9[3];
        if (param_2 < puVar9[3]) {
          uVar8 = param_2;
        }
        puVar9 = puVar2;
      } while (uVar8 == 0);
      uVar7 = *puVar2;
      uVar3 = uVar7 + (long)(int)uVar8 + -1;
      if ((int)uVar8 != 0) {
        if (uVar3 < uVar7) {
          return 0xfffffff2;
        }
        do {
          bVar6 = 0xfffffffffffffffe < uVar7;
          uVar1 = uVar7 + 1;
          uVar4 = 0;
          if (!bVar6 || uVar1 == 0) {
            uVar4 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar6)) &&
              uVar1 != uVar4 + !bVar6) {
            return 0xfffffff2;
          }
          uVar7 = uVar7 + 0x1000;
        } while (uVar7 <= uVar3);
        if (((uVar7 ^ uVar3) & 0xfffffffffffff000) == 0) {
          bVar6 = 0xfffffffffffffffe < uVar3;
          uVar3 = uVar3 + 1;
          uVar7 = 0;
          if (!bVar6 || uVar3 == 0) {
            uVar7 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            uVar3 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar3,~uVar7) || CARRY8(uVar3 + ~uVar7,(ulong)bVar6)) &&
              uVar3 != uVar7 + !bVar6) {
            return 0xfffffff2;
          }
        }
      }
      param_2 = param_2 - uVar8;
    } while (param_2 != 0);
  }
  return 0;
}

