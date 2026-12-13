// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008594050
// address: 0xffffff8008594050
// body: available
// range: 0xffffff8008594050-0xffffff80085940b3 inclusive
// range: 0xffffff80085940b8-0xffffff80085941f3 inclusive
// range: 0xffffff80085941f8-0xffffff800859421b inclusive
// range: 0xffffff8008594220-0xffffff8008594237 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008594050
               (long param_1,uint param_2,long *param_3,long *param_4,char param_5,ushort param_6)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  uVar8 = (uint)param_6;
  if (uVar8 == 2) {
    uVar8 = (int)*param_3 + (int)*param_4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar8 = (uVar8 >> 0x10 | uVar8 << 0x10) ^ 2;
  }
  else if (param_6 == 10) {
    uVar8 = *(uint *)(param_4 + 1) ^ *(uint *)((long)param_4 + 0xc) ^
            *(uint *)(param_3 + 1) ^ *(uint *)((long)param_3 + 0xc);
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar8 = (uVar8 >> 0x10 | uVar8 << 0x10) ^ 10;
  }
  plVar5 = *(long **)(*(long *)(param_1 + 0x1218) +
                     (ulong)((uVar8 ^ uVar8 >> 0x10) & *(uint *)(param_1 + 0x1228)) * 8);
  do {
    if ((plVar5 == (long *)0x0) || (lVar3 = (long)(plVar5 + -3), lVar3 == 0)) {
      return 0;
    }
    if ((*(ushort *)((long)plVar5 + 0xba) == param_6) && (*(char *)((long)plVar5 + 0x3c) == param_5)
       ) {
      if (param_6 == 10) {
        if (plVar5[5] == *param_3 && plVar5[6] == param_3[1]) {
          bVar4 = *(long *)((long)plVar5 + 0xbc) == *param_4 &&
                  *(long *)((long)plVar5 + 0xc4) == param_4[1];
          goto LAB_ffffff8008594108;
        }
      }
      else if (*(int *)(plVar5 + 5) == (int)*param_3) {
        bVar4 = *(int *)((long)plVar5 + 0xbc) == (int)*param_4;
LAB_ffffff8008594108:
        if (((bVar4) && ((param_2 & *(uint *)((long)plVar5 + 0x7c)) == *(uint *)(plVar5 + 0xf))) &&
           (iVar7 = *(int *)(plVar5 + 4), iVar7 != 0)) {
          piVar1 = (int *)(plVar5 + 4);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar6 = *piVar1;
            if (*piVar1 != iVar7) goto LAB_ffffff8008594154;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar7 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          iVar6 = iVar7;
LAB_ffffff8008594154:
          if (iVar7 == iVar6) {
            return lVar3;
          }
          while (iVar6 != 0) {
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar7 = *piVar1;
              if (*piVar1 != iVar6) goto LAB_ffffff8008594184;
              cVar2 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar6 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            iVar7 = iVar6;
LAB_ffffff8008594184:
            bVar4 = iVar7 == iVar6;
            iVar6 = iVar7;
            if (bVar4) {
              return lVar3;
            }
          }
        }
      }
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

