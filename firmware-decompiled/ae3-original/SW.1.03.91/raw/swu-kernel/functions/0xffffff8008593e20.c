// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008593e20
// address: 0xffffff8008593e20
// body: available
// range: 0xffffff8008593e20-0xffffff8008593e8b inclusive
// range: 0xffffff8008593e90-0xffffff8008593f33 inclusive
// range: 0xffffff8008593f38-0xffffff8008593fa3 inclusive
// range: 0xffffff8008593fa8-0xffffff8008593fd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008593e20
               (long param_1,uint param_2,uint *param_3,uint param_4,byte param_5,short param_6)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  uVar6 = param_5 ^ param_4;
  if (param_6 == 2) {
    uVar2 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
    uVar6 = uVar6 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  }
  else if (param_6 == 10) {
    uVar2 = ((param_3[2] ^ param_3[3]) & 0xff00ff00) >> 8 |
            ((param_3[2] ^ param_3[3]) & 0xff00ff) << 8;
    uVar6 = uVar6 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  }
  plVar7 = *(long **)(*(long *)(param_1 + 0x1220) +
                     (ulong)((uVar6 >> 0x14 ^ uVar6 >> 10 ^ uVar6) & *(uint *)(param_1 + 0x1228)) *
                     8);
  do {
    if ((plVar7 == (long *)0x0) || (lVar4 = (long)(plVar7 + -5), lVar4 == 0)) {
      return 0;
    }
    if ((*(short *)((long)plVar7 + 0xaa) == param_6) &&
       ((param_4 == *(uint *)(plVar7 + 5) && ((uint)*(byte *)((long)plVar7 + 0x2c) == (uint)param_5)
        ))) {
      if (param_6 == 10) {
        bVar5 = plVar7[3] == *(long *)param_3 && plVar7[4] == *(long *)(param_3 + 2);
      }
      else {
        bVar5 = *(uint *)(plVar7 + 3) == *param_3;
      }
      if (((bVar5) && ((param_2 & *(uint *)((long)plVar7 + 0x6c)) == *(uint *)(plVar7 + 0xd))) &&
         (iVar9 = *(int *)(plVar7 + 2), iVar9 != 0)) {
        piVar1 = (int *)(plVar7 + 2);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          if (*piVar1 != iVar9) goto LAB_ffffff8008593f28;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar9 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar9;
LAB_ffffff8008593f28:
        if (iVar9 == iVar8) {
          return lVar4;
        }
        while (iVar8 != 0) {
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar9 = *piVar1;
            if (*piVar1 != iVar8) goto LAB_ffffff8008593f5c;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar8 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar9 = iVar8;
LAB_ffffff8008593f5c:
          bVar5 = iVar9 == iVar8;
          iVar8 = iVar9;
          if (bVar5) {
            return lVar4;
          }
        }
      }
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

