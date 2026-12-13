// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081e5358
// address: 0xffffff80081e5358
// body: available
// range: 0xffffff80081e5358-0xffffff80081e5547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081e5358
               (long param_1,undefined8 param_2,long *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_4;
  
  FUN_ffffff8008014090();
  if (0 < param_5) {
    lVar5 = sp_el0;
    iVar12 = 0;
    iVar13 = 0;
    local_4 = 0;
    do {
      uVar8 = *(ulong *)(*param_3 + (long)local_4 * 8);
      if (uVar8 == 0) {
        uVar8 = 0;
        if ((long)param_6 != 0) {
          uVar8 = 0x1000 / (ulong)(long)param_6;
        }
        iVar10 = iVar12;
        if (uVar8 != 0) {
          do {
            lVar9 = *(long *)(param_1 + (long)iVar10 * 8);
            if (lVar9 != 0) {
              DataMemoryBarrier(2,3);
              piVar1 = (int *)(lVar9 + 0x60);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = *piVar1 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
            }
            iVar10 = iVar10 + 1;
          } while ((ulong)(long)(iVar10 - iVar12) < uVar8);
        }
        iVar12 = iVar10;
        iVar13 = iVar13 + 0x1000;
      }
      else {
        *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
        *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
        uVar11 = 0;
        while (uVar11 < 0x1000 && iVar13 < param_5) {
          while( true ) {
            lVar9 = (long)(int)uVar11;
            iVar10 = param_6 - param_4;
            if ((int)(0x1000 - uVar11) < param_6 - param_4) {
              iVar10 = 0x1000 - uVar11;
            }
            uVar11 = uVar11 + iVar10;
            iVar13 = iVar13 + iVar10;
            FUN_ffffff8008270300
                      (((uVar8 & 0x40ffffffff) << 6 | 0xffffffc000000000) + lVar9,
                       *(long *)(*(long *)(param_1 + (long)iVar12 * 8) + 0x28) + (long)param_4,
                       (long)iVar10);
            iVar2 = 0;
            if (param_6 != 0) {
              iVar2 = (param_4 + iVar10) / param_6;
            }
            param_4 = (param_4 + iVar10) - iVar2 * param_6;
            if (param_4 != 0) break;
            DataMemoryBarrier(2,3);
            piVar1 = (int *)(*(long *)(param_1 + (long)iVar12 * 8) + 0x60);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            iVar12 = iVar12 + 1;
            if (0xfff < uVar11 || param_5 <= iVar13) goto LAB_ffffff80081e548c;
          }
        }
LAB_ffffff80081e548c:
        iVar10 = *(int *)(lVar5 + 0x7e8) + -1;
        *(int *)(lVar5 + 0x7e8) = iVar10;
        if (iVar10 < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e5548);
          (*pcVar7)();
        }
        puVar6 = (undefined8 *)sp_el0;
        iVar10 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar10 + -1;
        if ((iVar10 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      local_4 = local_4 + 1;
    } while (iVar13 < param_5);
  }
  return;
}

