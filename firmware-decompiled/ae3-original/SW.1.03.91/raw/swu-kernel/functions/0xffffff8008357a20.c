// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008357a20
// address: 0xffffff8008357a20
// body: available
// range: 0xffffff8008357a20-0xffffff8008357b6b inclusive
// range: 0xffffff8008357b70-0xffffff8008357b7f inclusive
// range: 0xffffff8008357c38-0xffffff8008357d0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008357a20(long *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  if (param_2 != 0) {
    iVar4 = param_2 * 8;
    plVar10 = param_1 + 10;
    iVar2 = *(int *)(*param_1 + 0x10);
    do {
      iVar3 = (int)param_1[10];
      iVar9 = iVar4 + iVar3;
      if (-1 < iVar4) {
        iVar8 = iVar4;
        iVar9 = iVar3;
        do {
          iVar1 = iVar8;
          if (iVar2 / 2 < iVar8) {
            iVar1 = iVar2 / 2;
          }
          iVar8 = iVar8 - iVar1;
          iVar9 = ((uint)((iVar2 - iVar9) * iVar1 * 3) >> (ulong)(*(int *)*param_1 + 5U & 0x1f)) +
                  iVar9;
        } while (iVar9 < iVar2 + -2 && iVar8 != 0);
      }
      if (iVar9 < 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b5538,param_1[2]);
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008357b80);
        (*pcVar7)();
      }
      if (iVar2 < iVar9) {
        iVar9 = iVar2;
      }
      Hint_Prefetch(plVar10,2,0,1);
      do {
        iVar8 = (int)*plVar10;
        if ((int)*plVar10 != iVar3) goto LAB_ffffff8008357af8;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar6) {
          *(int *)plVar10 = iVar9;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = iVar3;
LAB_ffffff8008357af8:
    } while (iVar3 != iVar8);
    param_2 = param_2 + *(int *)((long)param_1 + 0x54);
    *(int *)((long)param_1 + 0x54) = param_2;
    if ((0x80 < param_2 & (*(byte *)(param_1 + 0xb) ^ 0xff)) != 0) {
      *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) | 1;
      *(undefined4 *)((long)param_1 + 0x54) = 0;
    }
    iVar9 = iVar9 >> 3;
    if (param_1 == &DAT_ffffff8008a46028) {
      if ((_DAT_ffffff8008acf60c < 2 && iVar9 != 0x7f) &&
          (1 < _DAT_ffffff8008acf60c || 0x7e < iVar9)) {
        FUN_ffffff8008357840(&DAT_ffffff8008a46028);
        iVar9 = DAT_ffffff8008a46078 >> 3;
      }
      if (DAT_ffffff8008a46090 <= iVar9) {
        FUN_ffffff800806db08(&DAT_ffffff8008a45ff8,1,1,0);
        FUN_ffffff800816ed80(0xffffff8008acf618,0x1d,0x20001);
      }
      if (((DAT_ffffff8008a46094 < iVar9) && ((DAT_ffffff8008a46080 & 1) != 0)) &&
         (DAT_ffffff8008a46090 * 2 <= DAT_ffffff8008a4607c)) {
        iVar4 = *(int *)(DAT_ffffff8008a460c0 + 0x10) * 3;
        iVar2 = iVar4 + 3;
        if (-1 < iVar4) {
          iVar2 = iVar4;
        }
        if (DAT_ffffff8008a46110 <= iVar2 >> 2) {
          FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,&DAT_ffffff8008a460e0);
          DAT_ffffff8008a4607c = 0;
        }
      }
    }
  }
  return;
}

