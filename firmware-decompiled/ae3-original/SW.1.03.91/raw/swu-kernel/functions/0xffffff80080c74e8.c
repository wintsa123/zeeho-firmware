// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff80080c2550。
// rea decompile_all
// name: FUN_ffffff80080c74e8
// address: 0xffffff80080c74e8
// body: available
// range: 0xffffff80080c74e8-0xffffff80080c75eb inclusive
// range: 0xffffff80080c75f0-0xffffff80080c7603 inclusive
// range: 0xffffff80080c7608-0xffffff80080c76ab inclusive
// range: 0xffffff80080c76b0-0xffffff80080c76f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080c74e8(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined **ppuVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
  if (DAT_ffffff80089bdadc != 0) goto LAB_ffffff80080c75c4;
  if (_DAT_ffffff8008aae4d8 == 0) {
    plVar10 = _DAT_ffffff8008aae488;
    iVar7 = _DAT_ffffff8008aae4d8;
    if (_DAT_ffffff8008aae488 == (long *)0x0) goto LAB_ffffff80080c75c4;
LAB_ffffff80080c754c:
    do {
      if (0 < (int)plVar10[2]) {
        puVar9 = (ulong *)plVar10[1];
        if ((*(ulong *)(param_1 + 0x180) <= *puVar9) &&
           (*puVar9 < (ulong)*(uint *)(param_1 + 0x188) + *(ulong *)(param_1 + 0x180))) {
          uVar8 = 0;
          if (iVar7 != 0) goto LAB_ffffff80080c75f0;
          do {
            puVar9[1] = 0;
            while( true ) {
              uVar6 = (int)uVar8 + 1;
              uVar8 = (ulong)uVar6;
              if ((int)plVar10[2] <= (int)uVar6) goto LAB_ffffff80080c75b4;
              uVar1 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
              puVar9 = (ulong *)(plVar10[1] + uVar1);
              uVar1 = *(ulong *)(plVar10[1] + uVar1);
              if ((uVar1 < *(ulong *)(param_1 + 0x180)) ||
                 ((ulong)*(uint *)(param_1 + 0x188) + *(ulong *)(param_1 + 0x180) <= uVar1))
              goto LAB_ffffff80080c75b4;
              if (iVar7 == 0) break;
LAB_ffffff80080c75f0:
              if ((undefined **)PTR_DAT_ffffff80089bda10 == &PTR_FUN_ffffff80089bda18) break;
              uVar1 = 0;
              ppuVar5 = (undefined **)PTR_DAT_ffffff80089bda10;
LAB_ffffff80080c7638:
              do {
                iVar7 = (int)uVar1;
                if (((ulong)ppuVar5[2] & 1) != 0) {
                  lVar4 = *(long *)((long)ppuVar5[0xd] + 8);
                  if ((lVar4 == 0) || (*(long *)(lVar4 + 0x10) == 0)) {
                    lVar2 = *(long *)ppuVar5[0xd];
                    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x10) != 0)) {
                      if ((lVar4 != 0) && (*(long *)(lVar4 + 0x10) != 0)) goto LAB_ffffff80080c7608;
                      goto LAB_ffffff80080c7620;
                    }
LAB_ffffff80080c7664:
                    ppuVar5 = (undefined **)ppuVar5[1];
                    uVar6 = iVar7 + 1;
                    uVar1 = (ulong)uVar6;
                    if (ppuVar5 == &PTR_FUN_ffffff80089bda18) break;
                    goto LAB_ffffff80080c7638;
                  }
LAB_ffffff80080c7608:
                  lVar4 = FUN_ffffff80080c2550(lVar4,*puVar9);
                  if (lVar4 != 0) {
                    lVar2 = *(long *)ppuVar5[0xd];
LAB_ffffff80080c7620:
                    lVar4 = FUN_ffffff80080c2550(lVar2,*puVar9);
                    iVar7 = (int)uVar1;
                    if (lVar4 == 0) goto LAB_ffffff80080c7664;
                  }
                }
                uVar6 = (uint)uVar1;
                ppuVar5 = (undefined **)ppuVar5[1];
              } while (ppuVar5 != &PTR_FUN_ffffff80089bda18);
              puVar9[1] = (long)(int)uVar6;
              if ((uVar6 != 0) && (uVar3 = FUN_ffffff80080c51c8(puVar9,1), (int)uVar3 != 0)) {
                FUN_ffffff80080c4aa0(uVar3,puVar9);
                iVar7 = _DAT_ffffff8008aae4d8;
                goto LAB_ffffff80080c75bc;
              }
              iVar7 = _DAT_ffffff8008aae4d8;
            }
          } while( true );
        }
      }
LAB_ffffff80080c75b4:
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
  else {
    FUN_ffffff80080c5458();
    plVar10 = _DAT_ffffff8008aae488;
    iVar7 = _DAT_ffffff8008aae4d8;
    if (_DAT_ffffff8008aae488 != (long *)0x0) goto LAB_ffffff80080c754c;
  }
LAB_ffffff80080c75bc:
  if (iVar7 != 0) {
    FUN_ffffff80080c5460();
  }
LAB_ffffff80080c75c4:
  FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  return;
}

