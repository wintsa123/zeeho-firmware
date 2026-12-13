// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008264478
// address: 0xffffff8008264478
// body: available
// range: 0xffffff8008264478-0xffffff8008264603 inclusive
// range: 0xffffff8008264608-0xffffff8008264633 inclusive
// range: 0xffffff8008264638-0xffffff800826463f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008264478
               (long *param_1,undefined1 *param_2,ulong param_3,long param_4,ulong param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *param_1;
  lVar8 = *(long *)(*(long *)(lVar6 + 0x88) + 0x3a0);
  if (lVar8 == 0) {
    uVar7 = 1;
  }
  else {
    uVar7 = (ulong)(*(ushort *)(lVar8 + 0x608) >> 9);
    if (*(ushort *)(lVar8 + 0x608) == 0) {
      uVar7 = 1;
    }
  }
  if (param_4 == 0) {
    return 0;
  }
  if ((lVar6 == 0) || (*(long *)(lVar6 + 8) == 0)) {
    uVar5 = 0;
  }
  else {
    if (lVar8 == 0) {
      uVar9 = 0x200;
    }
    else {
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x608);
      if (*(ushort *)(lVar8 + 0x608) == 0) {
        uVar9 = 0x200;
      }
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = *(ulong *)(*(long *)(lVar6 + 8) + 0x48) / uVar9;
    }
    uVar5 = uVar5 - 1;
  }
  lVar8 = 0;
  if ((param_3 <= uVar5) && (param_5 != 0)) {
    lVar8 = 0;
    if (param_3 * uVar7 < *(ulong *)(*(long *)(lVar6 + 0x88) + 0x50)) {
      lVar10 = lVar8;
      uVar7 = param_3 * uVar7;
      do {
        uVar5 = uVar7 + 1;
        lVar6 = FUN_ffffff80082617a8(lVar6,uVar7,&local_8);
        uVar7 = param_5;
        if (0x1ff < param_5) {
          uVar7 = 0x200;
        }
        lVar8 = lVar10;
        if (lVar6 == 0) goto LAB_ffffff80082645e0;
        FUN_ffffff8008270300(param_4,lVar6,uVar7);
        lVar6 = local_8;
        if ((*(ulong *)(local_8 + 0x20) & 1) != 0) {
          lVar6 = *(ulong *)(local_8 + 0x20) - 1;
        }
        piVar1 = (int *)(lVar6 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar2 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        param_5 = param_5 - uVar7;
        lVar8 = lVar10 + uVar7;
        if (param_5 == 0) goto LAB_ffffff80082645e0;
        lVar8 = lVar10 + uVar7;
        param_4 = param_4 + uVar7;
        lVar6 = *param_1;
        lVar10 = lVar8;
        uVar7 = uVar5;
      } while (uVar5 < *(ulong *)(*(long *)(lVar6 + 0x88) + 0x50));
    }
    *param_2 = 1;
  }
LAB_ffffff80082645e0:
  return lVar8;
}

