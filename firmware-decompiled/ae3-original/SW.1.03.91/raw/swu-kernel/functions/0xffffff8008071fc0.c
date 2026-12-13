// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008071fc0
// address: 0xffffff8008071fc0
// body: available
// range: 0xffffff8008071fc0-0xffffff800807206b inclusive
// range: 0xffffff8008072070-0xffffff8008072143 inclusive
// range: 0xffffff8008072148-0xffffff800807216f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008071fc0(int *param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
  FUN_ffffff8008014090();
  lVar10 = tpidr_el1;
  plVar1 = (long *)(&DAT_ffffff8008984100 + lVar10);
  iVar2 = *(int *)(&DAT_ffffff8008978018 + lVar10);
  *(undefined4 *)(&DAT_ffffff8008984110 + lVar10) = 0;
  *(undefined8 *)(&DAT_ffffff8008984100 + lVar10) = 0;
  *(int *)(&DAT_ffffff8008984114 + lVar10) = iVar2 + 1;
  Hint_Prefetch(param_1,2,0,1);
  do {
    iVar11 = *param_1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar11 != 0) {
    lVar9 = (&DAT_ffffff80089be8c8)[iVar11 + -1];
    plVar6 = (long *)(&DAT_ffffff8008984100 + lVar9);
    *(long **)(&DAT_ffffff8008984108 + lVar10) = plVar6;
    DataMemoryBarrier(2,2);
    *(long **)(&DAT_ffffff8008984100 + lVar9) = plVar1;
    if (*(int *)(&DAT_ffffff8008984110 + lVar10) == 0) {
      puVar5 = (undefined8 *)sp_el0;
      do {
        if (((uint)*puVar5 >> 1 & 1) != 0) {
          do {
            if (plVar1 == (long *)*plVar6) {
              Hint_Prefetch(plVar6,2,0,1);
              do {
                plVar7 = (long *)*plVar6;
                if ((long *)*plVar6 != plVar1) goto LAB_ffffff80080720b0;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
                if (bVar4) {
                  *plVar6 = 0;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              plVar7 = plVar1;
LAB_ffffff80080720b0:
              if (plVar1 == plVar7) {
                lVar10 = tpidr_el1;
                iVar2 = *(int *)(&DAT_ffffff8008978018 + lVar10) + 1;
                if (plVar6 == (long *)0x0) {
                  iVar11 = 0;
                }
                else {
                  iVar11 = *(int *)((long)plVar6 + 0x14);
                }
                if (iVar2 == *param_1) goto LAB_ffffff8008072118;
                do {
                  do {
                    if (*plVar1 != 0) {
                      Hint_Prefetch(plVar1,2,0,1);
                      do {
                        lVar10 = *plVar1;
                        cVar3 = '\x01';
                        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                        if (bVar4) {
                          *plVar1 = 0;
                          cVar3 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar3 != '\0');
                      DataMemoryBarrier(2,3);
                      if (lVar10 != 0) {
                        *(long **)(lVar10 + 8) = plVar6;
                        *plVar6 = lVar10;
                        return 0;
                      }
                    }
                    Yield();
                  } while (iVar2 != *param_1);
LAB_ffffff8008072118:
                  Hint_Prefetch(param_1,2,0,1);
                  do {
                    iVar8 = *param_1;
                    if (*param_1 != iVar2) goto LAB_ffffff8008072134;
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
                    if (bVar4) {
                      *param_1 = iVar11;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  iVar8 = iVar2;
LAB_ffffff8008072134:
                  if (iVar2 == iVar8) {
                    return 0;
                  }
                } while( true );
              }
            }
            if (*(int *)(&DAT_ffffff8008984110 + lVar10) != 0) {
              return 1;
            }
            Yield();
            plVar6 = *(long **)(&DAT_ffffff8008984108 + lVar10);
          } while( true );
        }
        Yield();
      } while (*(int *)(&DAT_ffffff8008984110 + lVar10) == 0);
    }
  }
  return 1;
}

