// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081acae0
// address: 0xffffff80081acae0
// body: available
// range: 0xffffff80081acae0-0xffffff80081acb7b inclusive
// range: 0xffffff80081acb80-0xffffff80081acc93 inclusive
// range: 0xffffff80081acc98-0xffffff80081acc9b inclusive
// range: 0xffffff80081acca0-0xffffff80081accb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081acae0(long param_1,long param_2,undefined8 *param_3,undefined4 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x78);
  lVar9 = *(long *)(param_1 + 0x90);
  if (lVar9 == 0) {
    iVar7 = -0x16;
  }
  else {
    iVar7 = FUN_ffffff8008680bd0(lVar9 + 0x200);
    if (iVar7 == 0) {
      iVar7 = -0xb;
    }
    else {
      uVar10 = param_3[2];
      if (uVar10 < *(ulong *)(lVar9 + 0xb0)) {
        iVar7 = -0xb;
        if (param_3 == *(undefined8 **)(*(long *)(lVar9 + 0xa8) + uVar10 * 8)) {
          if (((uint)*param_3 >> 0xf & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081acc9c);
            (*pcVar6)();
          }
          lVar2 = param_2;
          if ((*(ulong *)(param_2 + 0x20) & 1) != 0) {
            lVar2 = *(ulong *)(param_2 + 0x20) - 1;
          }
          piVar1 = (int *)(lVar2 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar7 = FUN_ffffff80081545a8(param_1,param_2,param_3,0,param_4,1);
          if (iVar7 == 0) {
            uVar8 = FUN_ffffff8008683c10(lVar9 + 0x288);
            FUN_ffffff8008154198(param_2,param_3);
            if (param_3 != *(undefined8 **)(*(long *)(lVar9 + 0xa8) + uVar10 * 8)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081accac);
              (*pcVar6)();
            }
            *(long *)(*(long *)(lVar9 + 0xa8) + uVar10 * 8) = param_2;
            FUN_ffffff8008684008(lVar9 + 0x288,uVar8);
            if ((param_3[4] & 1) != 0) {
              param_3 = (undefined8 *)(param_3[4] - 1);
            }
            piVar1 = (int *)((long)param_3 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar3 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar3 + -1 == 0) {
              FUN_ffffff8008110880();
            }
          }
          else {
            if ((*(ulong *)(param_2 + 0x20) & 1) != 0) {
              param_2 = *(ulong *)(param_2 + 0x20) - 1;
            }
            piVar1 = (int *)(param_2 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar3 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar3 + -1 == 0) {
              FUN_ffffff8008110880();
            }
          }
        }
      }
      else {
        iVar7 = -0x16;
      }
      FUN_ffffff8008681908(lVar9 + 0x200);
    }
  }
  FUN_ffffff8008683fb8(param_1 + 0x78);
  return iVar7;
}

