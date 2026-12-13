// 功能：功能未能确认；检查 uVar8 与掩码 0x206 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082fd150
// address: 0xffffff80082fd150
// body: available
// range: 0xffffff80082fd150-0xffffff80082fd543 inclusive
// range: 0xffffff80082fd548-0xffffff80082fd5bb inclusive
// range: 0xffffff80082fd5c0-0xffffff80082fd5e3 inclusive
// range: 0xffffff80082fd5e8-0xffffff80082fd5fb inclusive
// range: 0xffffff80082fd600-0xffffff80082fd623 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082fd150(uint param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  FUN_ffffff8008014090();
  iVar4 = *(int *)(_DAT_ffffff8008aca448 + (ulong)param_1 * 4 + 4);
  if (0 < iVar4) {
    lVar7 = (ulong)param_1 * 3;
    uVar12 = 0;
    lVar1 = (ulong)param_1 * 0x18 + -0x7ff7535bb0;
    do {
      puVar9 = *(uint **)(lVar1 + uVar12 * 8);
      lVar10 = uVar12 * 8;
      uVar8 = *puVar9;
      uVar2 = puVar9[0x24];
      uVar3 = puVar9[0x25];
      if ((uVar8 >> 8 & 1) != 0) {
        uVar11 = uVar12 & 0xffffffff;
        if (*(int *)(_DAT_ffffff8008aca448 + (lVar7 + (uVar12 & 0xffffffff)) * 4 + 0xc) != 0) {
          FUN_ffffff80082fed08(param_1,uVar12 & 0xffffffff);
        }
        if (*(int *)(_DAT_ffffff8008aca448 + (lVar7 + uVar11) * 4 + 0x24) != 0) {
          FUN_ffffff80082fad30(param_1,uVar11);
        }
        FUN_ffffff8008300358(param_1,uVar11);
        FUN_ffffff8008301750(param_1,uVar11);
        FUN_ffffff8008301f60(param_1,uVar11);
        FUN_ffffff8008303150(param_1,uVar11);
        FUN_ffffff80083028a8(param_1,uVar11);
        puVar9 = *(uint **)(lVar1 + lVar10);
        uVar8 = *puVar9;
      }
      if ((uVar8 & 0x206) != 0) {
        uVar5 = puVar9[0x22];
        uVar11 = uVar12 & 0xffffffff;
        puVar9 = *(uint **)((ulong)param_1 * 0x18 + -0x7ff7535b80 + lVar10);
        uVar8 = puVar9[2];
        uVar6 = puVar9[3];
        uVar14 = *(undefined8 *)(puVar9 + 2);
        uVar13 = *(undefined8 *)puVar9;
        if (uVar5 != 0) {
          if (uVar6 < uVar8) {
            uVar14 = CONCAT44(uVar6,uVar8 >> 1);
            uVar13 = CONCAT44(puVar9[1],*puVar9 >> 1);
          }
          else {
            uVar14 = CONCAT44(uVar6 >> 1,uVar8);
            uVar13 = CONCAT44(puVar9[1] >> 1,*puVar9);
          }
        }
        if (*(int *)(_DAT_ffffff8008aca448 + (lVar7 + uVar11) * 4 + 0xc) != 0) {
          FUN_ffffff80082feb80(param_1,uVar11);
          FUN_ffffff80082fec28(param_1,uVar11,uVar5,0,uVar13);
        }
        FUN_ffffff80082ffe48(param_1,uVar11,uVar8,uVar6);
        FUN_ffffff80082ffee8(param_1,uVar11,uVar5,0,uVar14);
        FUN_ffffff80083015e0(param_1,uVar11,uVar8,uVar6);
        FUN_ffffff8008301670(param_1,uVar11,uVar5,0,uVar14);
        FUN_ffffff8008301d80(param_1,uVar11,uVar8,uVar6);
        FUN_ffffff8008301e28(param_1,uVar11,uVar5,0,uVar14);
        FUN_ffffff8008302738(param_1,uVar11,uVar8,uVar6);
        FUN_ffffff80083027c8(param_1,uVar11,uVar5,0,uVar14);
        FUN_ffffff8008302ed0(param_1,uVar11,uVar8,uVar6);
        FUN_ffffff8008302f98(param_1,uVar11,uVar5,0,uVar14);
        puVar9 = *(uint **)(lVar1 + lVar10);
        uVar8 = *puVar9;
      }
      if ((uVar8 & 0xe0f) != 0) {
        FUN_ffffff80082fffd0(param_1,uVar12 & 0xffffffff,uVar3,uVar2,puVar9 + 1,puVar9[0x23]);
        puVar9 = *(uint **)(lVar1 + lVar10);
        uVar8 = *puVar9;
      }
      if ((uVar8 & 0x220f) != 0) {
        if (*(int *)(_DAT_ffffff8008aca448 + (lVar7 + (int)uVar12) * 4 + 0x24) != 0) {
          FUN_ffffff80082fadd0(param_1,uVar12 & 0xffffffff,uVar3,uVar2,puVar9 + 0x1d,puVar9[0x23]);
          puVar9 = *(uint **)(lVar1 + lVar10);
        }
        FUN_ffffff80083017d8(param_1,uVar12 & 0xffffffff,uVar3,uVar2,puVar9 + 0xb,puVar9[0x23]);
        puVar9 = *(uint **)(lVar1 + lVar10);
        uVar8 = *puVar9;
      }
      if ((uVar8 & 0x120f) != 0) {
        FUN_ffffff8008302040(param_1,uVar12 & 0xffffffff,uVar3,uVar2,puVar9 + 5,puVar9[0x23]);
        puVar9 = *(uint **)(lVar1 + lVar10);
        uVar8 = *puVar9;
      }
      if ((uVar8 & 0x420d) != 0) {
        FUN_ffffff8008303218(param_1,uVar12 & 0xffffffff,uVar3,uVar2,puVar9 + 0x14,puVar9[0x23]);
        puVar9 = *(uint **)(lVar1 + lVar10);
        uVar8 = *puVar9;
        if ((uVar8 & 0x420d) != 0) {
          FUN_ffffff8008302a18(param_1,uVar12 & 0xffffffff,uVar3,uVar2,puVar9 + 0x12,puVar9[0x23]);
          puVar9 = *(uint **)(lVar1 + lVar10);
          uVar8 = *puVar9;
        }
      }
      if (((uVar8 & 0x820f) != 0) &&
         (*(int *)(_DAT_ffffff8008aca448 + (lVar7 + (int)uVar12) * 4 + 0xc) != 0)) {
        FUN_ffffff80082fee50(param_1,uVar12 & 0xffffffff,uVar3,uVar2,puVar9 + 0x15,puVar9[0x23]);
        puVar9 = *(uint **)(lVar1 + lVar10);
      }
      uVar12 = uVar12 + 1;
      *puVar9 = 0;
    } while ((int)uVar12 < iVar4);
  }
  return 0;
}

