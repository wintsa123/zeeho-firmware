// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008615878
// address: 0xffffff8008615878
// body: available
// range: 0xffffff8008615878-0xffffff80086159c3 inclusive
// range: 0xffffff80086159c8-0xffffff8008615a03 inclusive
// range: 0xffffff8008615a08-0xffffff8008615a37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008615878(long *param_1,long *param_2)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  long lVar6;
  long *plVar7;
  ushort uVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  *(undefined1 *)(param_1 + 0x22) = 0x13;
  *param_2 = (long)param_1;
  cVar2 = *(char *)((long)param_2 + 0x3f);
  if (cVar2 == '\x03') {
    plVar9 = (long *)param_1[0x24];
    uVar8 = 0x40;
    uVar5 = 0xffff;
    if (*(char *)(*param_1 + 0x35) == -0x80) {
      uVar5 = 0x7f;
    }
    do {
      if (plVar9 == param_1 + 0x24) {
LAB_ffffff80086159e4:
        *(ushort *)((long)param_2 + 0x36) = uVar8;
        cVar2 = *(char *)(*param_1 + 0x35);
        goto joined_r0xffffff80086159f4;
      }
      uVar3 = *(ushort *)((long)plVar9 + -0x2b2);
      plVar7 = plVar9;
      while (uVar3 != uVar8) {
        plVar7 = (long *)(plVar7 + -0x5d)[0x5d];
        if (param_1 + 0x24 == plVar7) goto LAB_ffffff80086159e4;
        uVar3 = *(ushort *)((long)plVar7 + -0x2b2);
      }
      if (plVar7 + -0x5d == (long *)0x0) goto LAB_ffffff80086159e4;
      uVar8 = uVar8 + 1;
    } while (uVar8 <= uVar5);
    *(undefined2 *)((long)param_2 + 0x36) = 0;
    cVar2 = *(char *)(*param_1 + 0x35);
joined_r0xffffff80086159f4:
    if (cVar2 == '\x01') {
      *(undefined2 *)((long)param_2 + 0x3a) = 0x2a0;
    }
  }
  else if (cVar2 != '\x04') {
    if (cVar2 == '\x02') {
      *(undefined2 *)((long)param_2 + 0x36) = 2;
      *(undefined2 *)((long)param_2 + 0x34) = 2;
      *(undefined2 *)((long)param_2 + 0x3a) = 0x2a0;
    }
    else {
      *(undefined2 *)((long)param_2 + 0x36) = 1;
      *(undefined2 *)((long)param_2 + 0x34) = 1;
      *(undefined2 *)((long)param_2 + 0x3a) = 0x2a0;
    }
  }
  *(undefined1 *)((long)param_2 + 0xee) = 1;
  *(undefined1 *)((long)param_2 + 0xef) = 1;
  *(undefined2 *)(param_2 + 0x1e) = 0xffff;
  *(undefined4 *)((long)param_2 + 0xf4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1f) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0xfc) = 0xffffffff;
  FUN_ffffff8008612960(param_2);
  if ((*(char *)((long)param_2 + 0x3f) != '\x04') || (((uint)param_2[0x16] >> 9 & 1) != 0)) {
    lVar6 = *param_1;
    piVar1 = (int *)(lVar6 + 0x10);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    FUN_ffffff800803d568(lVar6 + 0xe8);
  }
  lVar6 = param_1[0x24];
  *(long **)(lVar6 + 8) = param_2 + 0x5d;
  param_2[0x5d] = lVar6;
  param_2[0x5e] = (long)(param_1 + 0x24);
  param_1[0x24] = (long)(param_2 + 0x5d);
  return;
}

