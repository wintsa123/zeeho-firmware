// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fb258、FUN_ffffff80082858d0。
// rea decompile_all
// name: FUN_ffffff80080fb528
// address: 0xffffff80080fb528
// body: available
// range: 0xffffff80080fb528-0xffffff80080fb68b inclusive
// range: 0xffffff80080fb690-0xffffff80080fb69b inclusive
// range: 0xffffff80080fb6a0-0xffffff80080fb727 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080fb528(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008ab0fe0 == 0) {
    uVar9 = 0xfffffff4;
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x104);
    if (uVar12 == 0 || uVar12 == 7) {
      uVar9 = 0xffffffea;
    }
    else {
      bVar4 = (uVar12 & 3) != 0;
      uVar10 = (uint)bVar4;
      iVar5 = FUN_ffffff80080fb258(param_1);
      uVar12 = *(uint *)(param_1 + 0x26c);
      if ((int)uVar12 < 0) {
        puVar14 = &DAT_ffffff80089bd8d8;
      }
      else {
        puVar14 = (undefined8 *)
                  (&DAT_ffffff80086987a0 + (ulong)(uVar12 >> 6) * -8 + ((ulong)uVar12 & 0x3f) * 8);
      }
      uVar13 = 0;
      uVar12 = 0;
      iVar8 = -1;
      while( true ) {
        uVar9 = FUN_ffffff80082858d0(puVar14,4,(long)(iVar8 + 1));
        iVar8 = (int)uVar9;
        if (DAT_ffffff80089bda00 <= iVar8) break;
        lVar3 = (&DAT_ffffff80089be8c8)[iVar8] + (ulong)bVar4 * 0x18;
        uVar7 = *(uint *)(&DAT_ffffff8008980cc8 +
                         (&DAT_ffffff80089be8c8)[iVar8] + (ulong)bVar4 * 0x18);
        if (*(long *)(param_1 + 0x1a8) == 0) {
          lVar11 = *(long *)(&DAT_ffffff8008980cc8 + lVar3 + 8);
          iVar6 = *(int *)(&DAT_ffffff8008ab0fd8 + (ulong)uVar10 * 4) + -1;
          if (-1 < iVar6) {
            iVar2 = *(int *)(lVar11 + (long)iVar6 * 4);
            while (iVar2 == 0) {
              iVar6 = iVar6 + -1;
              if (iVar6 == -1) goto LAB_ffffff80080fb5fc;
              iVar2 = *(int *)(lVar11 + (long)iVar6 * 4);
            }
            uVar7 = uVar7 + iVar6 + 1;
          }
        }
        else {
          iVar6 = FUN_ffffff80080fb278(uVar9,*(long *)(param_1 + 0x1a8),uVar10);
          uVar7 = uVar7 + iVar6;
        }
LAB_ffffff80080fb5fc:
        uVar1 = *(uint *)(&DAT_ffffff8008980cc8 + lVar3 + 0x10);
        if (uVar12 < uVar7) {
          uVar12 = uVar7;
        }
        if (uVar13 < uVar1) {
          uVar13 = uVar1;
        }
      }
      uVar12 = iVar5 + uVar12;
      if (uVar13 != 0) {
        uVar12 = uVar12 + 1;
      }
      if (*(uint *)(&DAT_ffffff8008ab0fd8 + (ulong)uVar10 * 4) < uVar12) {
        uVar9 = 0xffffffe4;
      }
      else {
        FUN_ffffff80080fb340(param_1,1,uVar10);
        uVar9 = 0;
      }
    }
  }
  return uVar9;
}

