// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c9cc8
// address: 0xffffff80084c9cc8
// body: available
// range: 0xffffff80084c9cc8-0xffffff80084c9d33 inclusive
// range: 0xffffff80084c9d38-0xffffff80084c9dbb inclusive
// range: 0xffffff80084c9dc0-0xffffff80084c9dd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084c9cc8(long param_1)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  
  FUN_ffffff8008014090();
  uVar4 = *(uint *)(param_1 + 0xbc);
  lVar10 = *(long *)(param_1 + 0xc0);
  pbVar3 = (byte *)(lVar10 + (ulong)uVar4);
  if ((*(byte *)(param_1 + 0x86) & 1) != 0) {
    iVar8 = 0x10001;
    if ((*(byte *)(param_1 + 0x86) & 2) == 0) {
      iVar8 = 1;
    }
    pbVar1 = pbVar3 + 0x20;
    Hint_Prefetch(pbVar1,2,0,1);
    do {
      iVar5 = *(int *)pbVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pbVar1,0x10);
      if (bVar7) {
        *(int *)pbVar1 = iVar5 - iVar8;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 - iVar8 != 0) {
      return;
    }
  }
  iVar8 = 0;
  if (*(char *)(lVar10 + (ulong)uVar4) != '\0') {
    do {
      while( true ) {
        uVar9 = *(ulong *)(*(long *)(pbVar3 + (long)iVar8 * 0x10 + 0x30) + 0x20);
        lVar10 = *(long *)(pbVar3 + (long)iVar8 * 0x10 + 0x30);
        if ((uVar9 & 1) != 0) {
          lVar10 = uVar9 - 1;
        }
        piVar2 = (int *)(lVar10 + 0x1c);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar5 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar5 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar8 + 1;
        if (iVar5 + -1 != 0) break;
        FUN_ffffff8008110880();
        if ((int)(uint)*pbVar3 <= iVar8) goto LAB_ffffff80084c9d90;
      }
    } while (iVar8 < (int)(uint)*pbVar3);
  }
LAB_ffffff80084c9d90:
  if ((pbVar3[1] >> 3 & 1) != 0) {
    pcVar11 = (code *)**(undefined8 **)(pbVar3 + 0x28);
    if (pcVar11 != (code *)0x0) {
      (*pcVar11)(*(undefined8 **)(pbVar3 + 0x28),1);
    }
  }
  if (*(long *)(pbVar3 + 8) != 0) {
    FUN_ffffff80084c9c88();
  }
  FUN_ffffff80084c9b28(param_1);
  return;
}

