// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800857a588
// address: 0xffffff800857a588
// body: available
// range: 0xffffff800857a588-0xffffff800857a5e3 inclusive
// range: 0xffffff800857a5e8-0xffffff800857a6db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff800857a588(long param_1,long param_2,ushort param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  ulong *puVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(*(long *)(param_2 + 0x20) + 0x128);
  FUN_ffffff8008683f08(&DAT_ffffff8008ada350);
  puVar7 = *(ulong **)((ulong)((uint)param_3 + iVar3 & 0x3f) * 8 + -0x7ff7525eb0);
joined_r0xffffff800857a5dc:
  do {
    if (((ulong)puVar7 & 1) != 0) {
      lVar8 = 0;
LAB_ffffff800857a6b8:
      FUN_ffffff80086842f0(&DAT_ffffff8008ada350);
      return lVar8;
    }
    lVar8 = (long)(puVar7 + -0xd);
    if ((uint)*(ushort *)((long)puVar7 - 0x5a) != (uint)param_3) {
LAB_ffffff800857a5e8:
      puVar7 = (ulong *)*puVar7;
      goto joined_r0xffffff800857a5dc;
    }
    if (*(short *)(param_2 + 0xb0) != 8) {
      if ((*(short *)(param_2 + 0xb0) == -0x227a) && (*(short *)(puVar7 + -0xb) == 10)) {
        if ((puVar7[-4] == 0 && puVar7[-3] == 0) ||
           (lVar2 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4),
           puVar7[-4] == *(long *)(lVar2 + 0x18) && puVar7[-3] == *(long *)(lVar2 + 0x20)))
        goto LAB_ffffff800857a650;
      }
      goto LAB_ffffff800857a5e8;
    }
    if (*(short *)(puVar7 + -0xb) != 2) goto LAB_ffffff800857a5e8;
    if ((*(int *)((long)puVar7 - 100) == 0) ||
       (*(int *)((long)puVar7 - 100) ==
        *(int *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0x10))) {
LAB_ffffff800857a650:
      if (iVar4 == *(int *)((long)puVar7 - 0x54) || *(int *)((long)puVar7 - 0x54) == 0) {
        piVar1 = (int *)(puVar7 + 3);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        goto LAB_ffffff800857a6b8;
      }
      goto LAB_ffffff800857a5e8;
    }
    puVar7 = (ulong *)*puVar7;
  } while( true );
}

