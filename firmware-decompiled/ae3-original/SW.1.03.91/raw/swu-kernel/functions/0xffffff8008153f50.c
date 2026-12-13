// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008153f50
// address: 0xffffff8008153f50
// body: available
// range: 0xffffff8008153f50-0xffffff8008154143 inclusive
// range: 0xffffff8008154148-0xffffff8008154153 inclusive
// range: 0xffffff8008154158-0xffffff8008154197 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008153f50(long param_1,long param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  
  FUN_ffffff8008014090();
  puVar7 = (ulong *)FUN_ffffff800813c8e8(*(undefined8 *)(param_2 + 0x40),param_3);
  if (puVar7 != (ulong *)0x0) {
    puVar12 = (ulong *)(((param_3 >> 0xc & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                        (*puVar7 & 0xfffffffff000) | 0xffffffc000000000);
    lVar2 = ((*puVar7 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x40ffffffd0;
    FUN_ffffff8008683b40(lVar2);
    uVar8 = *puVar12;
    if ((uVar8 != 0) && ((uVar8 & 0x400000000000001) == 0)) {
      uVar9 = uVar8 >> 2 & 0x3f;
      if ((int)uVar9 == 0x1f || uVar9 == 0x1e) {
        lVar1 = ((uVar8 >> 8 & 0x3ffffffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
        puVar7 = (ulong *)(lVar1 + -0x4100000000);
        uVar8 = *(ulong *)(lVar1 + -0x40ffffffe0);
        if ((uVar8 & 1) == 0) {
          puVar10 = puVar7;
        }
        else {
          puVar10 = (ulong *)(uVar8 - 1);
        }
        if ((*puVar10 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008154154);
          (*pcVar6)();
        }
        if (param_4 == puVar7) {
          lVar1 = param_1;
          if ((*(ulong *)(param_1 + 0x20) & 1) != 0) {
            lVar1 = *(ulong *)(param_1 + 0x20) - 1;
          }
          piVar3 = (int *)(lVar1 + 0x1c);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = *piVar3 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          uVar11 = *(ulong *)(param_2 + 0x48) & 0xfffffffffffffbff |
                   (param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 >> 6) << 0xc;
          uVar8 = uVar11;
          if ((uVar9 == 0x1f) &&
             (uVar8 = uVar11 | 0x8000000000000, (*(ulong *)(param_2 + 0x50) & 2) == 0)) {
            uVar8 = uVar11;
          }
          FUN_ffffff800801a8c8(param_1);
          if ((uVar8 & 0x400000000000001) != 0) {
            uVar11 = uVar8 & 0xffffffffffffff7f;
            uVar9 = uVar8 ^ 0xffffffffffffffff;
            uVar8 = uVar8 | 0x80;
            if ((uVar9 & 0x88000000000000) == 0) {
              uVar8 = uVar11;
            }
            if ((uVar8 & 0x140000000000000) == 0) {
              FUN_ffffff800801a9f8(uVar8,param_3);
            }
          }
          *puVar12 = uVar8;
          if ((uVar8 & 0x40000000000041) == 0x40000000000001) {
            DataSynchronizationBarrier(2,2,0);
            InstructionSynchronizationBarrier();
          }
          lVar1 = param_1;
          if ((*(ulong *)(param_1 + 0x20) & 1) != 0) {
            lVar1 = *(ulong *)(param_1 + 0x20) - 1;
          }
          if ((*(ulong *)(lVar1 + 8) & 1) == 0) {
            FUN_ffffff800813cf30(param_1,0);
          }
          else {
            FUN_ffffff800813ce38(param_1,param_2,param_3,0);
          }
          if (((uint)*(undefined8 *)(param_2 + 0x50) >> 0xd & 1) != 0) {
            FUN_ffffff80081355c8(param_1);
          }
        }
      }
    }
    FUN_ffffff8008683fb8(lVar2);
  }
  return 1;
}

