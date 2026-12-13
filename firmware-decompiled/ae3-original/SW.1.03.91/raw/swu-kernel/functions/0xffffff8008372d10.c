// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008372d10
// address: 0xffffff8008372d10
// body: available
// range: 0xffffff8008372d10-0xffffff8008372e6b inclusive
// range: 0xffffff8008372e70-0xffffff8008372ea3 inclusive
// range: 0xffffff8008372ea8-0xffffff8008372f07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008372d10(void)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008374de0();
  FUN_ffffff8008375550();
  FUN_ffffff8008683b40(_DAT_ffffff8008acff90 + 2);
  if (_DAT_ffffff8008acff90 != (long *)*_DAT_ffffff8008acff90) {
    do {
      plVar7 = (long *)_DAT_ffffff8008acff90[1];
      plVar8 = plVar7 + -3;
      lVar5 = 0;
      if (plVar7[-3] != 0) {
        lVar5 = FUN_ffffff8008274070(plVar7[-3] + 0x10);
        lVar5 = lVar5 + -0x10;
      }
      if (plVar8 != (long *)0x0) {
        FUN_ffffff8008274070(plVar7 + -1);
      }
      lVar1 = *plVar7;
      plVar2 = (long *)plVar7[1];
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      *plVar7 = (long)plVar7;
      plVar7[1] = (long)plVar7;
      FUN_ffffff8008683fb8(_DAT_ffffff8008acff90 + 2);
      if (lVar5 != 0) {
        FUN_ffffff8008681820(lVar5 + 0x60);
      }
      FUN_ffffff8008681820(plVar7 + 9);
      plVar2 = plVar7 + 0x2b;
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *(int *)plVar2 = (int)*plVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_ffffff80083831e0(plVar8);
      if ((plVar7[0x4d] == 0) || (pcVar6 = *(code **)(plVar7[0x4d] + 0x58), pcVar6 == (code *)0x0))
      {
        if ((plVar7[0xe] == 0) || (pcVar6 = *(code **)(plVar7[0xe] + 0x58), pcVar6 == (code *)0x0))
        {
          if ((plVar7[0xf] == 0) || (pcVar6 = *(code **)(plVar7[0xf] + 0x48), pcVar6 == (code *)0x0)
             ) goto LAB_ffffff8008372e08;
          if (DAT_ffffff8008a9f040 != '\0') {
            FUN_ffffff80083717d0(plVar8,s_shutdown_ffffff80087b86d8);
            pcVar6 = *(code **)(plVar7[0xf] + 0x48);
          }
        }
        else if (DAT_ffffff8008a9f040 != '\0') {
          FUN_ffffff80083717d0(plVar8,s_shutdown_ffffff80087b86d8);
          pcVar6 = *(code **)(plVar7[0xe] + 0x58);
        }
        (*pcVar6)(plVar8);
      }
      else {
        if (DAT_ffffff8008a9f040 != '\0') {
          FUN_ffffff80083717d0(plVar8,s_shutdown_ffffff80087b86d8);
          pcVar6 = *(code **)(plVar7[0x4d] + 0x58);
        }
        (*pcVar6)(plVar8);
      }
LAB_ffffff8008372e08:
      FUN_ffffff8008681908(plVar7 + 9);
      if (lVar5 == 0) {
        if (plVar8 != (long *)0x0) {
          FUN_ffffff8008273d80(plVar7 + -1);
        }
      }
      else {
        FUN_ffffff8008681908(lVar5 + 0x60);
        if (plVar8 != (long *)0x0) {
          FUN_ffffff8008273d80(plVar7 + -1);
        }
        FUN_ffffff8008273d80(lVar5 + 0x10);
      }
      FUN_ffffff8008683b40(_DAT_ffffff8008acff90 + 2);
    } while (_DAT_ffffff8008acff90 != (long *)*_DAT_ffffff8008acff90);
  }
  FUN_ffffff8008683fb8(_DAT_ffffff8008acff90 + 2);
  return;
}

