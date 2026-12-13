// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085942c8
// address: 0xffffff80085942c8
// body: available
// range: 0xffffff80085942c8-0xffffff8008594403 inclusive
// range: 0xffffff8008594408-0xffffff80085944d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085942c8
                 (long param_1,uint param_2,int param_3,long *param_4,long *param_5,ushort param_6,
                 char param_7,char param_8,uint param_9)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683ea0(param_1 + 0x1580);
  uVar4 = param_6 ^ param_9;
  if (param_6 == 2) {
    uVar1 = (int)*param_4 + (int)*param_5;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar4 = uVar4 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else if (param_6 == 10) {
    uVar1 = *(uint *)(param_5 + 1) ^ *(uint *)((long)param_5 + 0xc) ^
            *(uint *)(param_4 + 1) ^ *(uint *)((long)param_4 + 0xc);
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar4 = uVar4 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  }
  plVar5 = *(long **)(*(long *)(param_1 + 0x1210) +
                     (ulong)((uVar4 ^ uVar4 >> 0x10) & *(uint *)(param_1 + 0x1228)) * 8);
joined_r0xffffff8008594348:
  if (plVar5 == (long *)0x0) {
    plVar6 = (long *)0x0;
LAB_ffffff80085943b8:
    FUN_ffffff80086842b0(param_1 + 0x1580);
    return plVar6;
  }
  do {
    plVar6 = plVar5 + -1;
    if (plVar6 == (long *)0x0) goto LAB_ffffff80085943b8;
    if ((((*(ushort *)((long)plVar5 + 0xca) == param_6) && (param_9 == *(uint *)(plVar5 + 0x18))) &&
        ((param_2 & *(uint *)((long)plVar5 + 0x8c)) == *(uint *)(plVar5 + 0x11))) &&
       (((int)plVar5[0x12] == param_3 && ((*(byte *)((long)plVar5 + 0xc9) >> 3 & 1) == 0)))) {
      if (param_6 == 2) {
        if (((int)*param_4 == (int)plVar5[7]) &&
           (((int)*param_5 == *(int *)((long)plVar5 + 0xcc) || (int)*param_5 == 0) ||
            *(int *)((long)plVar5 + 0xcc) == 0)) {
LAB_ffffff8008594448:
          if (((*(char *)((long)plVar5 + 0xc4) == param_7) &&
              (*(char *)((long)plVar5 + 0x4c) == param_8)) && ((char)plVar5[0x16] == '\x02')) {
            plVar5 = plVar5 + 6;
            Hint_Prefetch(plVar5,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
              if (bVar3) {
                *(int *)plVar5 = (int)*plVar5 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            goto LAB_ffffff80085943b8;
          }
        }
      }
      else {
        if (param_6 != 10) break;
        if (*param_4 == plVar5[7] && param_4[1] == plVar5[8]) {
          if (((*param_5 == *(long *)((long)plVar5 + 0xcc) &&
                param_5[1] == *(long *)((long)plVar5 + 0xd4)) || (*param_5 == 0 && param_5[1] == 0))
             || (*(long *)((long)plVar5 + 0xcc) == 0 && *(long *)((long)plVar5 + 0xd4) == 0))
          goto LAB_ffffff8008594448;
        }
      }
    }
    plVar5 = (long *)*plVar5;
    plVar6 = (long *)0x0;
    if (plVar5 == (long *)0x0) goto LAB_ffffff80085943b8;
  } while( true );
  plVar5 = (long *)*plVar5;
  goto joined_r0xffffff8008594348;
}

