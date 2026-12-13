// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082b2258
// address: 0xffffff80082b2258
// body: available
// range: 0xffffff80082b2258-0xffffff80082b22b3 inclusive
// range: 0xffffff80082b22b8-0xffffff80082b236b inclusive
// range: 0xffffff80082b2370-0xffffff80082b23e3 inclusive
// range: 0xffffff80082b23e8-0xffffff80082b240b inclusive
// range: 0xffffff80082b2410-0xffffff80082b246f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082b2258(long param_1,long param_2)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  undefined **ppuVar8;
  long lVar9;
  undefined **ppuVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *(long *)(param_1 + 0x50);
    if (lVar9 == 0) {
      lVar9 = *(long *)(param_1 + 0x10);
    }
    if (*(long *)(param_1 + 0x230) != 0) {
      uVar5 = FUN_ffffff80082b1ce0(*(long *)(param_1 + 0x230),param_2);
      return uVar5;
    }
  }
  FUN_ffffff8008681820(&DAT_ffffff80089f6be0);
  if ((undefined **)PTR_DAT_ffffff80089f6c08 != &PTR_DAT_ffffff80089f6c08) {
    ppuVar10 = (undefined **)0x0;
    uVar11 = 0;
    ppuVar8 = (undefined **)PTR_DAT_ffffff80089f6c08;
    do {
      if (ppuVar8[4] == (undefined *)0x0) {
        puVar6 = ppuVar8[5];
        iVar3 = 0;
        if (puVar6 != (undefined *)0x0) {
LAB_ffffff80082b2304:
          if (((param_2 != 0) && (iVar4 = FUN_ffffff8008270830(puVar6,param_2), iVar4 == 0)) &&
             (uVar2 = iVar3 + 1, uVar11 < uVar2)) {
            ppuVar10 = ppuVar8;
            if (uVar2 == 3) break;
            uVar11 = uVar2;
          }
        }
      }
      else if ((lVar9 != 0) && (iVar3 = FUN_ffffff8008270830(ppuVar8[4],lVar9), iVar3 == 0)) {
        puVar6 = ppuVar8[5];
        if (puVar6 != (undefined *)0x0) {
          iVar3 = 2;
          goto LAB_ffffff80082b2304;
        }
        if (uVar11 < 2) {
          uVar11 = 2;
          ppuVar10 = ppuVar8;
        }
      }
      ppuVar8 = (undefined **)*ppuVar8;
    } while (ppuVar8 != &PTR_DAT_ffffff80089f6c08);
    if (ppuVar10 != (undefined **)0x0) {
      puVar6 = ppuVar10[2];
      if (puVar6 != (undefined *)0x0) {
        FUN_ffffff8008681820(&DAT_ffffff80089f6b98);
        ppuVar8 = (undefined **)(PTR_DAT_ffffff80089f6bd0 + -8);
        if ((undefined **)PTR_DAT_ffffff80089f6bd0 != &PTR_DAT_ffffff80089f6bd0) {
          do {
            while( true ) {
              lVar7 = *(long *)(*ppuVar8 + 0x50);
              if ((lVar7 != 0) || (lVar7 = *(long *)(*ppuVar8 + 0x10), lVar7 != 0)) break;
              ppuVar1 = ppuVar8 + 1;
              ppuVar8 = (undefined **)((long)*ppuVar1 + -8);
              if ((undefined **)*ppuVar1 == &PTR_DAT_ffffff80089f6bd0) goto LAB_ffffff80082b23b0;
            }
            iVar3 = FUN_ffffff8008270830(lVar7,puVar6);
            if (iVar3 == 0) {
              FUN_ffffff8008681908(&DAT_ffffff80089f6b98);
              if (ppuVar8 == (undefined **)0x0) goto LAB_ffffff80082b23b8;
              if (param_2 == 0) {
                param_2 = lVar9;
              }
              uVar5 = 0xffffffffffffffea;
              if ((*(uint *)(ppuVar10 + 3) < *(uint *)((long)ppuVar8 + 0x24)) &&
                 (uVar5 = FUN_ffffff80082b20e8(ppuVar8,*(uint *)(ppuVar10 + 3),param_2),
                 uVar5 < 0xfffffffffffff001)) {
                *(undefined4 *)(uVar5 + 0x28) = *(undefined4 *)(ppuVar10 + 6);
                *(undefined4 *)(uVar5 + 0x2c) = *(undefined4 *)((long)ppuVar10 + 0x34);
              }
              goto LAB_ffffff80082b23bc;
            }
            ppuVar1 = ppuVar8 + 1;
            ppuVar8 = (undefined **)((long)*ppuVar1 + -8);
          } while ((undefined **)*ppuVar1 != &PTR_DAT_ffffff80089f6bd0);
        }
LAB_ffffff80082b23b0:
        FUN_ffffff8008681908(&DAT_ffffff80089f6b98);
      }
LAB_ffffff80082b23b8:
      uVar5 = 0xfffffffffffffdfb;
      goto LAB_ffffff80082b23bc;
    }
  }
  uVar5 = 0xffffffffffffffed;
LAB_ffffff80082b23bc:
  FUN_ffffff8008681908(&DAT_ffffff80089f6be0);
  return uVar5;
}

