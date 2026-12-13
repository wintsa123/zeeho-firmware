// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008527d08
// address: 0xffffff8008527d08
// body: available
// range: 0xffffff8008527d08-0xffffff8008527d93 inclusive
// range: 0xffffff8008527d98-0xffffff8008527e6b inclusive
// range: 0xffffff8008527e70-0xffffff8008527e8b inclusive
// range: 0xffffff8008527e90-0xffffff8008527ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008527d08(long param_1,long param_2,uint *param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x18);
  uVar6 = *(uint *)(param_1 + 0xb0);
  if (uVar6 == 0) {
    if (param_2 == 0) {
      uVar6 = *param_3;
    }
    else {
      lVar2 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
      param_3 = (uint *)(lVar2 + 0x10);
      uVar6 = *(uint *)(lVar2 + 0x10);
    }
  }
  else {
    param_3 = (uint *)(param_1 + 0xb0);
  }
  lVar2 = sp_el0;
  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 0x200;
  if ((*(uint *)(lVar9 + 0x230) & 0x18) != 0) {
    uVar6 = 0;
  }
  for (plVar8 = *(long **)(*DAT_ffffff8008a713b8 +
                          (ulong)((uVar6 ^ (uint)lVar9 ^ (uint)((ulong)lVar9 >> 0x20)) *
                                  *(int *)((long)DAT_ffffff8008a713b8 + 0xc) >>
                                 (ulong)(0x20U - (int)DAT_ffffff8008a713b8[1] & 0x1f)) * 8);
      plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    if ((lVar9 == plVar8[0x29]) && (*(uint *)(plVar8 + 0x2a) == uVar6)) {
      iVar3 = *(int *)((long)plVar8 + 0x2c);
      if (iVar3 != 0) {
        piVar1 = (int *)((long)plVar8 + 0x2c);
        Hint_Prefetch(piVar1,2,0,1);
        goto LAB_ffffff8008527dd4;
      }
      break;
    }
  }
LAB_ffffff8008527e38:
  FUN_ffffff8008026538(0xffffff8008527e30,0x200);
  lVar9 = FUN_ffffff80084f0880(&DAT_ffffff8008a711f0,param_3,lVar9,1);
  return lVar9;
  while( true ) {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar3 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
    if (cVar4 == '\0') break;
LAB_ffffff8008527dd4:
    iVar7 = *piVar1;
    if (*piVar1 != iVar3) goto LAB_ffffff8008527df0;
  }
  DataMemoryBarrier(2,3);
  iVar7 = iVar3;
LAB_ffffff8008527df0:
  if (iVar3 != iVar7) {
    do {
      if (iVar7 == 0) goto LAB_ffffff8008527e38;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar3 = *piVar1;
        if (*piVar1 != iVar7) goto LAB_ffffff8008527e28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar3 = iVar7;
LAB_ffffff8008527e28:
      bVar5 = iVar3 != iVar7;
      iVar7 = iVar3;
    } while (bVar5);
  }
  FUN_ffffff8008026538(0xffffff8008527e30,0x200);
  return (long)plVar8;
}

