// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008179be0
// address: 0xffffff8008179be0
// body: available
// range: 0xffffff8008179be0-0xffffff8008179c93 inclusive
// range: 0xffffff8008179d20-0xffffff8008179ddb inclusive
// range: 0xffffff8008179de0-0xffffff8008179e1f inclusive
// range: 0xffffff8008179e28-0xffffff8008179e3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008179be0(long param_1)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    if (((uint)*(undefined8 *)(param_1 + 0x98) >> 6 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008179e1c);
      (*pcVar7)();
    }
    piVar1 = (int *)(param_1 + 0x140);
    lVar2 = param_1 + 0x80;
    while (iVar5 = FUN_ffffff8008271728(piVar1,lVar2), iVar5 != 0) {
      uVar6 = *(ulong *)(param_1 + 0x98);
      if ((*(int *)(param_1 + 0x40) == 0) || (((uint)uVar6 >> 0xb & 1) == 0)) {
        lVar8 = *(long *)(param_1 + 0x28);
        if (((uint)uVar6 >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008179ddc);
          (*pcVar7)();
        }
        pcVar7 = *(code **)(*(long *)(lVar8 + 0x30) + 0x20);
        if (pcVar7 == (code *)0x0) {
          if ((*(int *)(param_1 + 0x40) == 0) || (*(long *)(param_1 + 0xe0) == 0))
          goto LAB_ffffff8008179d84;
        }
        else {
          iVar5 = (*pcVar7)(param_1);
          if (iVar5 != 0) {
            uVar6 = *(ulong *)(param_1 + 0x98);
            goto LAB_ffffff8008179d84;
          }
          uVar6 = *(ulong *)(param_1 + 0x98);
        }
        if (((uint)*(undefined8 *)(lVar8 + 0x50) >> 0x1e & 1) != 0) {
          *(ulong *)(param_1 + 0x98) = uVar6 | 0x100;
          if ((((uVar6 & 0x8b7) == 0) && (*(int *)(param_1 + 0x140) == 0)) &&
             (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x50) >> 0x1e & 1) != 0)) {
            FUN_ffffff8008178b20(param_1);
          }
          FUN_ffffff8008683fb8(lVar2);
          return;
        }
        *(ulong *)(param_1 + 0x98) = uVar6 | 0x10;
        FUN_ffffff8008683fb8(lVar2);
        FUN_ffffff800818e568(param_1,1);
        FUN_ffffff8008683b40(lVar2);
        if (((uint)*(ulong *)(param_1 + 0x98) >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008179e20);
          (*pcVar7)();
        }
        uVar6 = *(ulong *)(param_1 + 0x98) & 0xffffffffffffffef;
LAB_ffffff8008179d84:
        *(ulong *)(param_1 + 0x98) = uVar6 | 0x20;
        if ((long *)(param_1 + 0xf8) != *(long **)(param_1 + 0xf8)) {
          FUN_ffffff8008179670(param_1);
        }
        FUN_ffffff8008683fb8(lVar2);
        FUN_ffffff8008179780(param_1);
        return;
      }
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      *(ulong *)(param_1 + 0x98) = *(ulong *)(param_1 + 0x98) & 0xfffffffffffff7ff;
      FUN_ffffff8008683fb8(lVar2);
      FUN_ffffff800818ccc0(param_1,1);
    }
  }
  return;
}

