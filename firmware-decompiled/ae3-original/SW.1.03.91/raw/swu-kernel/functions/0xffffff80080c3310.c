// 功能：功能未能确认；函数体调用了 FUN_ffffff80080c2550。
// rea decompile_all
// name: FUN_ffffff80080c3310
// address: 0xffffff80080c3310
// body: available
// range: 0xffffff80080c3310-0xffffff80080c335b inclusive
// range: 0xffffff80080c3360-0xffffff80080c33fb inclusive
// range: 0xffffff80080c3400-0xffffff80080c34bb inclusive
// range: 0xffffff80080c34c0-0xffffff80080c34db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080c3310(ulong param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x8_00;
  long *extraout_x9;
  long *plVar8;
  long extraout_x9_00;
  long extraout_x10;
  long lVar9;
  long extraout_x10_00;
  long extraout_x11;
  long *extraout_x11_00;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  long extraout_x13;
  long extraout_x13_00;
  
  if (((param_1 ^ 0xffffffffffffffff) & 0x2001) == 0) {
    if (param_3 == 0 || param_2 == 0) {
      return 0xffffffea;
    }
    plVar8 = _DAT_ffffff8008aae488;
    if (_DAT_ffffff8008aae488 != (long *)0x0) {
      do {
        iVar3 = (int)plVar8[2];
        uVar4 = 0;
        if (0 < iVar3) {
          do {
            while( true ) {
              lVar7 = plVar8[1];
              uVar5 = -(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4;
              if (((uint)*(undefined8 *)(lVar7 + uVar5 + 8) >> 0x19 & 1) == 0) break;
LAB_ffffff80080c3360:
              uVar1 = (int)uVar4 + 1;
              uVar4 = (ulong)uVar1;
              if (iVar3 <= (int)uVar1) goto LAB_ffffff80080c33d8;
            }
            FUN_ffffff80080c2550(param_2,*(undefined8 *)(lVar7 + uVar5));
            lVar7 = FUN_ffffff80080c2550(extraout_x12,*(undefined8 *)(lVar7 + uVar5));
            plVar8 = extraout_x9;
            param_2 = extraout_x10;
            if ((extraout_x11 != 0) == (lVar7 != 0)) {
LAB_ffffff80080c33f4:
              iVar3 = (int)extraout_x9[2];
              goto LAB_ffffff80080c3360;
            }
            if (lVar7 == 0) {
              *(ulong *)(extraout_x8 + 8) = *(ulong *)(extraout_x8 + 8) & 0xfffffffffbffffff;
              goto LAB_ffffff80080c33f4;
            }
            if (((uint)*(ulong *)(extraout_x8 + 8) >> 0x1a & 1) != 0) {
              plVar8 = *(long **)(extraout_x13 + 0x488);
              lVar7 = extraout_x8;
              lVar9 = extraout_x10;
              goto joined_r0xffffff80080c3410;
            }
            *(ulong *)(extraout_x8 + 8) = *(ulong *)(extraout_x8 + 8) | 0x4000000;
            uVar1 = (int)uVar4 + 1;
            uVar4 = (ulong)uVar1;
            iVar3 = (int)extraout_x9[2];
          } while ((int)uVar1 < iVar3);
        }
LAB_ffffff80080c33d8:
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
joined_r0xffffff80080c3410:
  if (plVar8 == (long *)0x0) {
    return 0xfffffff0;
  }
  iVar3 = *(int *)(plVar8 + 2);
  uVar4 = 0;
  if (0 < iVar3) {
    do {
      while( true ) {
        uVar5 = -(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4;
        lVar6 = plVar8[1] + uVar5;
        if (((uint)*(undefined8 *)(lVar6 + 8) >> 0x19 & 1) != 0) break;
        if (lVar7 == lVar6) {
          return 0xfffffff0;
        }
        FUN_ffffff80080c2550(lVar9,*(undefined8 *)(plVar8[1] + uVar5));
        lVar2 = FUN_ffffff80080c2550(extraout_x12_00,*(undefined8 *)(extraout_x9_00 + uVar5));
        lVar7 = extraout_x8_00;
        lVar9 = extraout_x10_00;
        plVar8 = extraout_x11_00;
        if ((extraout_x13_00 != 0) == (lVar2 != 0)) {
          iVar3 = (int)extraout_x11_00[2];
        }
        else {
          if (lVar2 != 0) {
            *(ulong *)(lVar6 + 8) = *(ulong *)(lVar6 + 8) & 0xfffffffffbffffff;
            iVar3 = (int)extraout_x11_00[2];
            break;
          }
          *(ulong *)(lVar6 + 8) = *(ulong *)(lVar6 + 8) | 0x4000000;
          iVar3 = (int)extraout_x11_00[2];
        }
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulong)uVar1;
        if (iVar3 <= (int)uVar1) goto LAB_ffffff80080c34a8;
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
    } while ((int)uVar1 < iVar3);
  }
LAB_ffffff80080c34a8:
  plVar8 = (long *)*plVar8;
  goto joined_r0xffffff80080c3410;
}

