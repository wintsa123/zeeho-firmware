// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b8a30
// address: 0xffffff80081b8a30
// body: available
// range: 0xffffff80081b8a30-0xffffff80081b8d23 inclusive
// range: 0xffffff80081b8d28-0xffffff80081b8d4b inclusive
// range: 0xffffff80081b8d50-0xffffff80081b8d73 inclusive
// range: 0xffffff80081b8d78-0xffffff80081b8d9b inclusive
// range: 0xffffff80081b8da0-0xffffff80081b8da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081b8a30(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  bool bVar7;
  byte bVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  
  FUN_ffffff8008014090();
  puVar9 = (undefined4 *)FUN_ffffff80080b3400(0x20);
  if (puVar9 == (undefined4 *)0x0) {
    return 0xfffffff2;
  }
  uVar10 = FUN_ffffff800816f790(param_1,param_2,puVar9);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  lVar6 = sp_el0;
  bVar7 = (undefined4 *)0xfffffffffffffffb < puVar9;
  puVar3 = puVar9 + 1;
  uVar2 = 0;
  if (!bVar7 || puVar3 == (undefined4 *)0x0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    puVar3 = (undefined4 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar7)) &&
      puVar3 != (undefined4 *)(uVar2 + !bVar7)) {
LAB_ffffff80081b8aa4:
    bVar12 = 1;
  }
  else {
    puVar3 = puVar9;
    if (((ulong)puVar9 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    bVar7 = (undefined4 *)0xfffffffffffffffb < param_3;
    puVar4 = param_3 + 1;
    uVar2 = 0;
    if (!bVar7 || puVar4 == (undefined4 *)0x0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar2) || CARRY8((long)puVar4 + ~uVar2,(ulong)bVar7)) &&
        puVar4 != (undefined4 *)(uVar2 + !bVar7)) goto LAB_ffffff80081b8aa4;
    puVar4 = param_3;
    if (((ulong)param_3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined4 *)0x0;
    }
    *puVar4 = *puVar3;
    bVar12 = 0;
  }
  lVar6 = sp_el0;
  puVar1 = (undefined8 *)(puVar9 + 2);
  bVar7 = (undefined8 *)0xfffffffffffffff7 < puVar1;
  puVar3 = puVar9 + 4;
  uVar2 = 0;
  if (!bVar7 || puVar3 == (undefined4 *)0x0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    puVar3 = (undefined4 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar7)) &&
      puVar3 != (undefined4 *)(uVar2 + !bVar7)) {
LAB_ffffff80081b8b1c:
    bVar8 = 1;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined8 *)0x0;
    }
    puVar3 = param_3 + 1;
    bVar7 = (undefined4 *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 2;
    uVar2 = 0;
    if (!bVar7 || puVar4 == (undefined4 *)0x0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar2) || CARRY8((long)puVar4 + ~uVar2,(ulong)bVar7)) &&
        puVar4 != (undefined4 *)(uVar2 + !bVar7)) goto LAB_ffffff80081b8b1c;
    if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = (int)*puVar1;
    bVar8 = 0;
  }
  lVar6 = sp_el0;
  puVar3 = puVar9 + 4;
  bVar7 = (undefined4 *)0xfffffffffffffffb < puVar3;
  puVar4 = puVar9 + 5;
  uVar2 = 0;
  if (!bVar7 || puVar4 == (undefined4 *)0x0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    puVar4 = (undefined4 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar4,~uVar2) || CARRY8((long)puVar4 + ~uVar2,(ulong)bVar7)) &&
      puVar4 != (undefined4 *)(uVar2 + !bVar7)) {
LAB_ffffff80081b8b98:
    bVar13 = 1;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    puVar4 = param_3 + 2;
    bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
    puVar5 = param_3 + 3;
    uVar2 = 0;
    if (!bVar7 || puVar5 == (undefined4 *)0x0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar5,~uVar2) || CARRY8((long)puVar5 + ~uVar2,(ulong)bVar7)) &&
        puVar5 != (undefined4 *)(uVar2 + !bVar7)) goto LAB_ffffff80081b8b98;
    if (((ulong)puVar4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined4 *)0x0;
    }
    *puVar4 = *puVar3;
    bVar13 = 0;
  }
  lVar6 = sp_el0;
  puVar3 = puVar9 + 5;
  bVar7 = (undefined4 *)0xfffffffffffffffb < puVar3;
  puVar4 = puVar9 + 6;
  uVar2 = 0;
  if (!bVar7 || puVar4 == (undefined4 *)0x0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    puVar4 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar7) ||
      puVar4 == (undefined4 *)(uVar2 + !bVar7)) {
    if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    puVar4 = param_3 + 3;
    bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
    puVar5 = param_3 + 4;
    uVar2 = 0;
    if (!bVar7 || puVar5 == (undefined4 *)0x0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar5,~uVar2) && !CARRY8((long)puVar5 + ~uVar2,(ulong)bVar7) ||
        puVar5 == (undefined4 *)(uVar2 + !bVar7)) {
      if (((ulong)puVar4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (undefined4 *)0x0;
      }
      *puVar4 = *puVar3;
      bVar11 = 0;
      goto LAB_ffffff80081b8c14;
    }
  }
  bVar11 = 1;
LAB_ffffff80081b8c14:
  lVar6 = sp_el0;
  puVar3 = puVar9 + 6;
  bVar7 = (undefined4 *)0xfffffffffffffffb < puVar3;
  puVar9 = puVar9 + 7;
  uVar2 = 0;
  if (!bVar7 || puVar9 == (undefined4 *)0x0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    puVar9 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar9,~uVar2) && !CARRY8((long)puVar9 + ~uVar2,(ulong)bVar7) ||
      puVar9 == (undefined4 *)(uVar2 + !bVar7)) {
    if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    puVar9 = param_3 + 4;
    bVar7 = (undefined4 *)0xfffffffffffffffb < puVar9;
    param_3 = param_3 + 5;
    uVar2 = 0;
    if (!bVar7 || param_3 == (undefined4 *)0x0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      param_3 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)param_3,~uVar2) && !CARRY8((long)param_3 + ~uVar2,(ulong)bVar7) ||
        param_3 == (undefined4 *)(uVar2 + !bVar7)) {
      if (((ulong)puVar9 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar9 = (undefined4 *)0x0;
      }
      *puVar9 = *puVar3;
      if (!(bool)(bVar13 | bVar11) && !(bool)(bVar12 | bVar8)) {
        return 0;
      }
    }
  }
  return 0xfffffff2;
}

