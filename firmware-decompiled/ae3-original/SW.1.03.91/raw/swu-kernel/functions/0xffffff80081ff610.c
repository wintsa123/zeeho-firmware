// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff80081ff610
// address: 0xffffff80081ff610
// body: available
// range: 0xffffff80081ff610-0xffffff80081ff6bb inclusive
// range: 0xffffff80081ff6c0-0xffffff80081ff7f3 inclusive
// range: 0xffffff80081ff7f8-0xffffff80081ff86b inclusive
// range: 0xffffff80081ff870-0xffffff80081ff98b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081ff610(long param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x3e0) >> 1 & 1) == 0) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_fixup_free_space_ffffff80086b95b8,0x311,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
    bVar1 = *(byte *)(param_1 + 0x9a0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x9a0);
  }
  if ((bVar1 >> 1 & 1) != 0) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_fixup_free_space_ffffff80086b95b8,0x312,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008223948(param_1,s_start_fixing_up_free_space_ffffff800879e508);
  FUN_ffffff8008681820(param_1 + 0xc80);
  uVar3 = FUN_ffffff80081fe8f8(param_1,1,*(int *)(param_1 + 0x490) + *(int *)(param_1 + 0xa4c));
  uVar9 = (ulong)uVar3;
  if (uVar3 == 0) {
    uVar3 = FUN_ffffff80081fe8f8(param_1,2,*(int *)(param_1 + 0x490) + *(int *)(param_1 + 0xa4c));
    uVar9 = (ulong)uVar3;
    if (uVar3 == 0) {
      iVar4 = *(int *)(param_1 + 0x30c) + 1;
      if (*(int *)(param_1 + 0x928) < iVar4) {
        iVar4 = 3;
      }
      while (iVar10 = iVar4 + 1, iVar4 != *(int *)(param_1 + 0x314)) {
        uVar3 = FUN_ffffff80081fe8f8(param_1,iVar4,0);
        uVar9 = (ulong)uVar3;
        if (uVar3 != 0) goto LAB_ffffff80081ff7b0;
        if (*(int *)(param_1 + 0x928) < iVar10) {
          iVar10 = 3;
        }
        iVar4 = iVar10;
      }
      uVar3 = FUN_ffffff80081fe8f8
                        (param_1,*(undefined4 *)(param_1 + 0x30c),
                         *(int *)(param_1 + 0x974) + 0x1fU & -*(int *)(param_1 + 0x974));
      uVar9 = (ulong)uVar3;
      if (uVar3 == 0) {
        iVar4 = *(int *)(param_1 + 0x930);
        iVar10 = *(int *)(param_1 + 0x934);
        if (iVar4 <= iVar10) {
          iVar7 = iVar4;
          while( true ) {
            iVar7 = *(int *)(*(long *)(param_1 + 0xd80) + (long)(iVar4 - iVar7) * 0xc);
            if (0 < iVar7) {
              uVar3 = FUN_ffffff80081fe8f8(param_1,iVar4,*(int *)(param_1 + 0x984) - iVar7);
              if (uVar3 != 0) goto LAB_ffffff80081ff7ac;
              iVar10 = *(int *)(param_1 + 0x934);
            }
            iVar4 = iVar4 + 1;
            if (iVar10 < iVar4) break;
            iVar7 = *(int *)(param_1 + 0x930);
          }
        }
        iVar4 = *(int *)(param_1 + 0x93c);
        if (*(int *)(param_1 + 0x93c) <= *(int *)(param_1 + 0x940)) {
          do {
            iVar10 = iVar4 + 1;
            uVar3 = FUN_ffffff80081fe8f8(param_1,iVar4,0);
            if (uVar3 != 0) goto LAB_ffffff80081ff7ac;
            iVar4 = iVar10;
          } while (iVar10 <= *(int *)(param_1 + 0x940));
        }
        iVar4 = *(int *)(param_1 + 0x948);
        if (*(int *)(param_1 + 0x948) < *(int *)(param_1 + 0x994)) {
          do {
            piVar6 = (int *)FUN_ffffff8008213ce8(param_1,iVar4);
            iVar10 = iVar4 + 1;
            if ((int *)0xfffffffffffff000 < piVar6) {
              uVar9 = (ulong)piVar6 & 0xffffffff;
              break;
            }
            if ((0 < *piVar6) &&
               (uVar3 = FUN_ffffff80081fe8f8(param_1,iVar4,*(int *)(param_1 + 0x984) - *piVar6),
               uVar3 != 0)) goto LAB_ffffff80081ff7ac;
            iVar4 = iVar10;
          } while (iVar10 < *(int *)(param_1 + 0x994));
        }
      }
    }
  }
LAB_ffffff80081ff7b0:
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b95d0,0x113,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b95d0,0x115,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008681908(param_1 + 0xc80);
  uVar8 = uVar9;
  if (((int)uVar9 == 0) &&
     (uVar5 = FUN_ffffff80081fea40(param_1), uVar8 = uVar5, uVar5 < 0xfffffffffffff001)) {
    *(byte *)(param_1 + 0x3e0) = *(byte *)(param_1 + 0x3e0) & 0xfd;
    *(uint *)(uVar5 + 0x1c) = *(uint *)(uVar5 + 0x1c) & 0xfffffffb;
    uVar3 = FUN_ffffff80081fead8(param_1,uVar5);
    uVar8 = (ulong)uVar3;
    FUN_ffffff8008151e68(uVar5);
    if (uVar3 == 0) {
      FUN_ffffff8008223948(param_1,s_free_space_fixup_complete_ffffff800879e528);
      return uVar9;
    }
  }
  return uVar8;
LAB_ffffff80081ff7ac:
  uVar9 = (ulong)uVar3;
  goto LAB_ffffff80081ff7b0;
}

