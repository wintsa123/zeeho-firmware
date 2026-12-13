// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008179e40
// address: 0xffffff8008179e40
// body: available
// range: 0xffffff8008179e40-0xffffff8008179e93 inclusive
// range: 0xffffff8008179e98-0xffffff800817a02b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008179e40(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = param_1 + -0x78;
  FUN_ffffff8008014090();
  iVar6 = FUN_ffffff8008684498(lVar10);
  if (iVar6 == 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    lVar11 = param_1 + -0xf8;
    if ((*(ulong *)(param_1 + -0x60) & 0xfffffffffffffeff) == 0) {
      if (((uint)*(ulong *)(param_1 + -0x60) >> 8 & 1) != 0) {
        *(undefined8 *)(param_1 + -0x60) = 0;
        FUN_ffffff8008683fb8(lVar10);
        return 2;
      }
      iVar6 = FUN_ffffff8008197aa0(lVar11);
      if ((iVar6 != 0) || (*(long *)(param_1 + 0xb8) != 0)) {
        piVar1 = (int *)(param_1 + 0x48);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        FUN_ffffff8008683fb8(lVar10);
        FUN_ffffff8008683fb8(param_3);
        iVar6 = FUN_ffffff8008197b48(lVar11);
        if (iVar6 != 0) {
          lVar7 = FUN_ffffff8008112630(param_1 + 0x68,0,0xffffffffffffffff);
          lVar10 = sp_el0;
          if ((*(uint *)(lVar10 + 0x2c) >> 0x12 & 1) == 0) {
            puVar8 = &DAT_ffffff80089810b8;
          }
          else {
            puVar8 = &DAT_ffffff80089810c8;
          }
          lVar10 = tpidr_el1;
          *(long *)(puVar8 + lVar10) = *(long *)(puVar8 + lVar10) + lVar7;
          lVar10 = sp_el0;
          plVar9 = *(long **)(lVar10 + 0x6c0);
          if (plVar9 != (long *)0x0) {
            *plVar9 = *plVar9 + lVar7;
          }
        }
        FUN_ffffff8008179be0(lVar11);
        FUN_ffffff8008683b40(param_3);
        return 4;
      }
      if (((uint)*(ulong *)(param_1 + -0x60) >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800817a02c);
        (*pcVar5)();
      }
      *(ulong *)(param_1 + -0x60) = *(ulong *)(param_1 + -0x60) | 0x20;
      FUN_ffffff800812d440(param_2,param_1,param_4);
      goto LAB_ffffff8008179ebc;
    }
  }
  FUN_ffffff800812d3f8(param_2,param_1);
LAB_ffffff8008179ebc:
  FUN_ffffff8008683fb8(lVar10);
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  lVar10 = tpidr_el1;
  plVar9 = (long *)(&DAT_ffffff8008981240 + lVar10);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar3) {
      *plVar9 = *plVar9 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  iVar6 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return 0;
}

