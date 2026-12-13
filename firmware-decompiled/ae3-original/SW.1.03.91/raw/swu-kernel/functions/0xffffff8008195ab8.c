// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008195ab8
// address: 0xffffff8008195ab8
// body: available
// range: 0xffffff8008195ab8-0xffffff8008195b83 inclusive
// range: 0xffffff8008195b88-0xffffff8008195c13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008195ab8(ulong *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  
  FUN_ffffff8008014090();
  puVar10 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar10 = (ulong *)(param_1[4] - 1);
  }
  if ((*puVar10 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008195c10);
    (*pcVar5)();
  }
  if (((uint)*param_1 >> 0xd & 1) == 0) {
    return;
  }
  uVar1 = param_3 + param_2;
  if (0x1000 < uVar1 || uVar1 < param_3) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008195c00);
    (*pcVar5)();
  }
  if (((uint)*param_1 >> 0xd & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008195c14);
    (*pcVar5)();
  }
  puVar11 = (ulong *)param_1[6];
  puVar10 = puVar11;
  uVar6 = 0;
LAB_ffffff8008195b40:
  do {
    puVar12 = (ulong *)puVar10[1];
    uVar2 = uVar6 + (int)puVar10[4];
    if (uVar1 < uVar2) {
      return;
    }
    if (param_2 <= uVar6) {
      iVar7 = FUN_ffffff800826f530(2,puVar10);
      if (iVar7 != 0) {
        FUN_ffffff8008194f48(puVar10);
      }
      FUN_ffffff800826f450(1,puVar10);
      puVar10[6] = 0;
      uVar8 = *puVar10;
      do {
        Hint_Prefetch(puVar10,2,0,1);
        do {
          uVar9 = *puVar10;
          if (*puVar10 != uVar8) goto LAB_ffffff8008195bb0;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar10,0x10);
          if (bVar4) {
            *puVar10 = uVar8 & 0xffffffffffffed97;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        uVar9 = uVar8;
LAB_ffffff8008195bb0:
        if (uVar8 == uVar9) goto code_r0xffffff8008195bb8;
        uVar8 = uVar9;
      } while( true );
    }
    puVar10 = puVar12;
    uVar6 = uVar2;
  } while (puVar11 != puVar12);
  goto LAB_ffffff8008195bd0;
code_r0xffffff8008195bb8:
  FUN_ffffff8008194f98(puVar10);
  puVar10 = puVar12;
  uVar6 = uVar2;
  if (puVar11 == puVar12) {
LAB_ffffff8008195bd0:
    if (param_2 == 0) {
      FUN_ffffff8008100e20(param_1,0);
      return;
    }
    return;
  }
  goto LAB_ffffff8008195b40;
}

