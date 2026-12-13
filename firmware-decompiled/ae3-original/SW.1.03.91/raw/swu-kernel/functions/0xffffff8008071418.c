// 功能：功能未能确认；可见发出让步提示、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008071418
// address: 0xffffff8008071418
// body: available
// range: 0xffffff8008071418-0xffffff800807149b inclusive
// range: 0xffffff80080714a0-0xffffff8008071563 inclusive
// range: 0xffffff8008071568-0xffffff800807159b inclusive
// range: 0xffffff80080715a0-0xffffff80080715e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff8008071418(int *param_1,long param_2,char param_3)

{
  int *piVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  
  puVar3 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  if (((uint)*puVar3 >> 1 & 1) == 0) {
    FUN_ffffff8008086b80();
    if (*(long *)(param_1 + 6) == 0) {
      FUN_ffffff8008086d88();
    }
    else {
      iVar8 = *(int *)(*(long *)(param_1 + 6) + 0x40);
      FUN_ffffff8008086d88();
      if (iVar8 == 0) goto LAB_ffffff800807146c;
    }
    piVar1 = param_1 + 8;
    cVar6 = FUN_ffffff8008071fc0(piVar1);
    if (cVar6 != '\0') {
      puVar4 = (undefined8 *)sp_el0;
      while (((param_3 == '\0' || (*(int *)(param_2 + 0x10) == 0)) || (*(long *)(param_1 + 10) == 0)
             )) {
        lVar9 = *(long *)(param_1 + 6);
        if (lVar9 == 0) {
          if (*param_1 == 1) goto LAB_ffffff8008071508;
LAB_ffffff8008071544:
          if ((((uint)*puVar4 >> 1 & 1) != 0) || (*(int *)(puVar3 + 0xd) < 100)) break;
LAB_ffffff8008071500:
          Yield();
        }
        else {
          cVar7 = FUN_ffffff8008071388(param_1 + 6,lVar9);
          if (cVar7 == '\0') break;
          if (*param_1 != 1) goto LAB_ffffff8008071500;
LAB_ffffff8008071508:
          Hint_Prefetch(param_1,2,0,1);
          do {
            iVar8 = *param_1;
            if (iVar8 != 1) goto LAB_ffffff8008071524;
            cVar7 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar2) {
              *param_1 = 0;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          iVar8 = 1;
LAB_ffffff8008071524:
          if (iVar8 == 1) {
            if (param_3 != '\0') {
              *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
              *(long *)(param_1 + 10) = param_2;
              DataMemoryBarrier(2,3);
              if (*param_1 != 0) {
                FUN_ffffff8008683b40(param_1 + 1);
                for (piVar10 = *(int **)(param_1 + 2); piVar10 != param_1 + 2;
                    piVar10 = *(int **)piVar10) {
                  FUN_ffffff8008050330(*(undefined8 *)(piVar10 + 4));
                }
                FUN_ffffff8008683fb8(param_1 + 1);
              }
            }
            uVar5 = sp_el0;
            *(undefined8 *)(param_1 + 6) = uVar5;
            FUN_ffffff8008072170(piVar1);
            return cVar6;
          }
          if (lVar9 == 0) goto LAB_ffffff8008071544;
          Yield();
        }
      }
      FUN_ffffff8008072170(piVar1);
    }
  }
LAB_ffffff800807146c:
  puVar3 = (undefined8 *)sp_el0;
  if (((uint)*puVar3 >> 1 & 1) != 0) {
    puVar3[3] = 0;
    FUN_ffffff8008680070();
  }
  return '\0';
}

