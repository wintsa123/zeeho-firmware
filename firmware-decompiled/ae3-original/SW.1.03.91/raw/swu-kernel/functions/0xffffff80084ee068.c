// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084ee068
// address: 0xffffff80084ee068
// body: available
// range: 0xffffff80084ee068-0xffffff80084ee1cb inclusive
// range: 0xffffff80084ee1d0-0xffffff80084ee1f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ee068(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar6 = DAT_ffffff80089b6a80;
  FUN_ffffff8008683b40(param_1 + 0x1ac);
  plVar10 = *(long **)(param_1 + 0x198);
  if (plVar10 != (long *)(param_1 + 0x198)) {
    lVar11 = 0;
    puVar5 = (undefined8 *)sp_el0;
    plVar7 = (long *)*plVar10;
    do {
      plVar9 = plVar7;
      lVar8 = plVar10[5] - lVar6;
      if (lVar8 < 1) {
        lVar12 = plVar10[4];
        *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
        lVar8 = *plVar10;
        plVar7 = (long *)plVar10[1];
        *plVar10 = 0;
        plVar10[1] = 0;
        *(long **)(lVar8 + 8) = plVar7;
        *plVar7 = lVar8;
        if ((*(long *)(param_1 + 0x38) == 0) || ((*(ulong *)(lVar12 + 0x48) & 1) == 0)) {
          FUN_ffffff80084c9b70(plVar10);
        }
        else {
          FUN_ffffff8008086b80();
          (**(code **)(param_1 + 0x38))(plVar10);
          FUN_ffffff8008086d88();
        }
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar8 = tpidr_el1;
        piVar1 = (int *)(*(long *)(lVar12 + 0x460) + lVar8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar2 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar2 + -1;
        if ((iVar2 + -1 != 0) || (((uint)*puVar5 >> 1 & 1) == 0)) goto LAB_ffffff80084ee0d4;
        FUN_ffffff800867ff68();
        plVar7 = (long *)*plVar9;
      }
      else {
        if (lVar11 == 0 || lVar8 < lVar11) {
          lVar11 = lVar8;
        }
LAB_ffffff80084ee0d4:
        plVar7 = (long *)*plVar9;
      }
      if ((long *)(param_1 + 0x198) == plVar9) goto LAB_ffffff80084ee184;
      plVar10 = plVar9;
    } while( true );
  }
  FUN_ffffff80080919a8(param_1 + 0x168);
LAB_ffffff80084ee1a8:
  FUN_ffffff8008683fb8(param_1 + 0x1ac);
  return;
LAB_ffffff80084ee184:
  FUN_ffffff80080919a8(param_1 + 0x168);
  if (lVar11 != 0) {
    FUN_ffffff8008092968(param_1 + 0x168,lVar11 + DAT_ffffff80089b6a80);
  }
  goto LAB_ffffff80084ee1a8;
}

