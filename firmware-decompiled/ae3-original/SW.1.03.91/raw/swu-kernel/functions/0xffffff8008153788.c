// 功能：功能未能确认；可见计算前导零位数、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008153788
// address: 0xffffff8008153788
// body: available
// range: 0xffffff8008153788-0xffffff80081538c7 inclusive
// range: 0xffffff8008153978-0xffffff8008153a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008153788(ulong param_1,uint param_2,undefined8 param_3)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  if (0x2000 < param_1) {
    plVar9 = (long *)FUN_ffffff80081273f8(param_1,param_2,0x40 - (int)LZCOUNT(param_1 - 1 >> 0xc));
    return plVar9;
  }
  plVar9 = (long *)FUN_ffffff8008127ed8(param_1,param_2);
  if (plVar9 < (long *)0x11) {
    plVar10 = plVar9;
  }
  else if (plVar9 == (long *)0x0) {
LAB_ffffff80081539a4:
    plVar10 = (long *)0x0;
  }
  else {
    puVar7 = (undefined8 *)sp_el0;
    do {
      do {
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
        lVar8 = tpidr_el1;
        uVar11 = *(ulong *)(*plVar9 + 8 + lVar8);
        iVar2 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff8008680010();
        }
        lVar8 = tpidr_el1;
      } while (uVar11 != *(ulong *)(*plVar9 + lVar8 + 8));
      plVar10 = *(long **)(*plVar9 + lVar8);
      if (plVar10 == (long *)0x0) {
        plVar10 = (long *)FUN_ffffff8008150810(plVar9,param_2,param_3);
        if ((param_2 >> 0xf & 1) == 0) {
          return plVar10;
        }
        if (plVar10 != (long *)0x0) goto LAB_ffffff8008153a00;
        goto LAB_ffffff80081539a4;
      }
      uVar12 = *(ulong *)((long)plVar10 + (long)(int)plVar9[4]);
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar8 = tpidr_el1;
      puVar1 = (ulong *)(*plVar9 + lVar8);
      Hint_Prefetch(puVar1,2,0,1);
      do {
        uVar3 = *puVar1;
        uVar4 = puVar1[1];
        if ((uVar3 ^ (ulong)plVar10) != 0 || (uVar4 ^ uVar11) != 0) break;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar6) {
          *puVar1 = uVar12;
          puVar1[1] = uVar11 + 4;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar2 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    } while ((uVar3 ^ (ulong)plVar10) != 0 || (uVar4 ^ uVar11) != 0);
    Hint_Prefetch(uVar12 + (long)(int)plVar9[4],0,0,0);
    if ((param_2 >> 0xf & 1) != 0) {
LAB_ffffff8008153a00:
      FUN_ffffff8008270600(plVar10,0,(long)*(int *)((long)plVar9 + 0x1c));
    }
  }
  return plVar10;
}

