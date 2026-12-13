// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff8008873b88
// address: 0xffffff8008873b88
// body: available
// range: 0xffffff8008873b88-0xffffff8008873e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008873b88(undefined8 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  
  iVar7 = -2;
  iVar8 = 0;
  do {
    if (param_2 <= iVar8) {
      return iVar8;
    }
    iVar10 = 0;
    iVar9 = 0;
    for (ppuVar6 = (undefined **)PTR_DAT_ffffff8008891e08; ppuVar6 != &PTR_DAT_ffffff8008891e08;
        ppuVar6 = (undefined **)*ppuVar6) {
      iVar2 = FUN_ffffff8008270830(param_1,ppuVar6[-2]);
      if (iVar2 == 0) {
        if (iVar7 == -2) {
          iVar10 = 1;
          iVar2 = *(int *)(ppuVar6 + 2);
LAB_ffffff8008873ca8:
          if (iVar2 == -3) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087b8b18,param_1,*(undefined8 *)(ppuVar6[-1] + 0x28));
          }
          else if (iVar2 != -2) {
            ppuVar5 = (undefined **)PTR_DAT_ffffff8008891e18;
            while( true ) {
              ppuVar11 = ppuVar5 + -0x4c;
              if (ppuVar5 == &PTR_DAT_ffffff8008891e18) break;
              iVar3 = FUN_ffffff8008377f38(ppuVar5 + -0x4a,ppuVar6[-1] + 0x28);
              if ((iVar3 != 0) && (iVar2 == *(int *)(ppuVar5 + -0x4b))) {
                if (ppuVar11 != (undefined **)0x0) {
                  if ((ppuVar5[-0x40] == (undefined *)0x0) &&
                     (cVar1 = FUN_ffffff8008127eb0(), cVar1 != '\0')) {
                    if (*(int *)(ppuVar5 + -0x4b) == -1) {
                      puVar4 = (undefined *)
                               FUN_ffffff800827e740
                                         (0x24000c0,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                                          *ppuVar11);
                      ppuVar5[-0x40] = puVar4;
                    }
                    else {
                      puVar4 = (undefined *)
                               FUN_ffffff800827e740(0x24000c0,s__s__d_ffffff80087b79e8,*ppuVar11);
                      ppuVar5[-0x40] = puVar4;
                    }
                    if (ppuVar5[-0x40] == (undefined *)0x0) {
                      return iVar8;
                    }
                  }
                  iVar2 = (**(code **)ppuVar6[-1])(ppuVar11);
                  if (iVar2 == 0) {
                    iVar9 = iVar9 + 1;
                  }
                  else {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087b8b40,param_1,*ppuVar11);
                  }
                }
                break;
              }
              ppuVar5 = (undefined **)*ppuVar5;
            }
          }
        }
        else {
          ppuVar5 = (undefined **)PTR_DAT_ffffff8008891e18;
          while( true ) {
            iVar2 = 0;
            if (ppuVar5 == &PTR_DAT_ffffff8008891e18) break;
            iVar2 = FUN_ffffff8008377f38(ppuVar5 + -0x4a,ppuVar6[-1] + 0x28);
            if ((iVar2 != 0) && (iVar7 <= *(int *)(ppuVar5 + -0x4b))) {
              iVar2 = 1;
              break;
            }
            ppuVar5 = (undefined **)*ppuVar5;
          }
          iVar10 = iVar10 + iVar2;
          iVar2 = iVar7;
          if ((*(int *)(ppuVar6 + 2) + 3U < 2) || (iVar7 != *(int *)(ppuVar6 + 2)))
          goto LAB_ffffff8008873ca8;
        }
        if (param_2 - iVar8 <= iVar9) break;
      }
    }
    if (iVar10 == 0) {
      return iVar8;
    }
    iVar8 = iVar8 + iVar9;
    if (param_3 != 0) {
      return iVar8;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

