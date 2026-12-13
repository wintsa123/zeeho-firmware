// 功能：功能未能确认；可见对 _DAT_ffffff8008abe518 执行掩码为 2 的按位或操作。
// rea decompile_all
// name: FUN_ffffff80082c1eb8
// address: 0xffffff80082c1eb8
// body: available
// range: 0xffffff80082c1eb8-0xffffff80082c1f2b inclusive
// range: 0xffffff80082c1f30-0xffffff80082c2033 inclusive
// range: 0xffffff80082c2038-0xffffff80082c207b inclusive
// range: 0xffffff80082c2080-0xffffff80082c20e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c1eb8(void)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined1 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa468,s_disp_suspend_ffffff80086cae08);
  if (_DAT_ffffff8008abdec0 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab8d0);
  }
  else {
    if (*(int *)(_DAT_ffffff8008abdec0 + 0x180) != 2) {
      uVar1 = FUN_ffffff80082cb8a8();
      puVar3 = _DAT_ffffff8008abe148;
      if (_DAT_ffffff8008abe148 != (undefined8 *)&DAT_ffffff8008abe148) {
        do {
          if ((code *)puVar3[-2] != (code *)0x0) {
            (*(code *)puVar3[-2])();
            break;
          }
          puVar3 = (undefined8 *)*puVar3;
        } while (puVar3 != (undefined8 *)&DAT_ffffff8008abe148);
      }
      puVar5 = &DAT_ffffff8008abdec0;
      if (DAT_ffffff8008abe3cc == '\0') {
        if (uVar1 != 0) {
          lVar7 = 0;
          do {
            plVar6 = (long *)(puVar5 + 0x1f0);
            puVar5 = puVar5 + 8;
            if ((((*plVar6 != 0) && (lVar8 = *(long *)(*plVar6 + 0x30), lVar8 != 0)) &&
                (*(int *)(lVar7 * 4 + -0x7ff7541ae0) != 0)) &&
               (iVar2 = (**(code **)(lVar8 + 0x118))(lVar8), iVar2 != 0)) {
              (**(code **)(lVar8 + 0x110))(lVar8);
            }
            lVar7 = lVar7 + 1;
          } while ((uint)lVar7 < uVar1);
        }
      }
      else if (uVar1 != 0) {
        lVar7 = 0;
        do {
          plVar6 = (long *)(puVar5 + 0x1f0);
          puVar5 = puVar5 + 8;
          if ((*plVar6 != 0) && (lVar8 = *(long *)(*plVar6 + 0x30), lVar8 != 0)) {
            iVar2 = *(int *)(lVar7 * 4 + -0x7ff7541ae0);
            if (iVar2 == 1) {
              FUN_ffffff800803b7a0(&DAT_ffffff8008abdec0 + (lVar7 + 0x16) * 0x20);
              iVar2 = *(int *)(lVar7 * 4 + -0x7ff7541ae0);
            }
            if ((iVar2 != 0) && (iVar2 = (**(code **)(lVar8 + 0x118))(lVar8), iVar2 != 0)) {
              (**(code **)(lVar8 + 0x110))(lVar8);
            }
          }
          lVar7 = lVar7 + 1;
        } while ((uint)lVar7 < uVar1);
      }
      plVar4 = (long *)FUN_ffffff80082cc0b0();
      for (plVar6 = (long *)*plVar4; plVar4 != plVar6; plVar6 = (long *)*plVar6) {
        if ((code *)plVar6[0x37] != (code *)0x0) {
          (*(code *)plVar6[0x37])(plVar6);
        }
      }
    }
    _DAT_ffffff8008abe518 = _DAT_ffffff8008abe518 | 2;
    if (DAT_ffffff8008abe3cc != '\0') {
      FUN_ffffff8008383300(_DAT_ffffff8008abdec0,1);
      FUN_ffffff80083834e8(_DAT_ffffff8008abdec0,2);
      FUN_ffffff8008381db0(_DAT_ffffff8008abdec0);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa808,s_disp_suspend_ffffff80086cae08);
    FUN_ffffff80082c1e60(0x101,0);
  }
  return 0;
}

