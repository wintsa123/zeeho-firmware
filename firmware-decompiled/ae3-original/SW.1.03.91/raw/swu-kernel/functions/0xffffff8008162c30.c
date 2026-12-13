// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008162c30
// address: 0xffffff8008162c30
// body: available
// range: 0xffffff8008162c30-0xffffff8008162db3 inclusive
// range: 0xffffff8008162db8-0xffffff8008162dcb inclusive
// range: 0xffffff8008162dd0-0xffffff8008162ddb inclusive
// range: 0xffffff8008162de0-0xffffff8008162e03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008162c30(long param_1,long *param_2,long *param_3,long param_4,int param_5)

{
  ushort *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  bVar4 = (**(ushort **)(param_1 + 0x20) & 0xf000) != 0x8000;
  if ((!bVar4 && param_4 < 0) != bVar4) {
    return 0xffffffea;
  }
  puVar1 = *(ushort **)(param_1 + 0x20) + 0xa4;
  iVar5 = 0;
  do {
    Hint_Prefetch(puVar1,2,0,1);
    do {
      iVar7 = *(int *)puVar1;
      if (*(int *)puVar1 != iVar5) goto LAB_ffffff8008162cb0;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar4) {
        *(int *)puVar1 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar7 = iVar5;
LAB_ffffff8008162cb0:
    if (iVar7 == iVar5) {
      uVar9 = 0xffffffe5;
      lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x48);
      if (0 < param_4 && param_4 < lVar10) goto joined_r0xffffff8008162df4;
      if (lVar10 < 1) {
        uVar9 = 0xffffffea;
        goto joined_r0xffffff8008162df4;
      }
      if (param_5 == 2) {
        lVar6 = *param_2;
      }
      else {
        lVar6 = FUN_ffffff8008141790(lVar10);
        *param_2 = lVar6;
      }
      if (lVar6 != 0) {
        lVar8 = 0;
        break;
      }
      uVar9 = 0xfffffff4;
      goto joined_r0xffffff8008162df4;
    }
    iVar5 = iVar7;
    if (0 < iVar7) {
      return 0xffffffe6;
    }
  } while( true );
LAB_ffffff8008162d34:
  iVar5 = FUN_ffffff80081620f0(param_1,lVar8,lVar6 + lVar8,lVar10 - lVar8);
  uVar9 = (ulong)iVar5;
  if ((long)uVar9 < 0) {
    if (iVar5 < 0) {
LAB_ffffff8008162d74:
      if (param_5 != 2) {
        FUN_ffffff8008140e08(*param_2);
        *param_2 = 0;
      }
    }
joined_r0xffffff8008162df4:
    if (param_1 != 0) {
      piVar2 = (int *)(*(long *)(param_1 + 0x20) + 0x148);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = *piVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    return uVar9 & 0xffffffff;
  }
  if ((uVar9 == 0) || (lVar8 = lVar8 + uVar9, lVar10 <= lVar8)) {
    uVar9 = 0xfffffffb;
    if (lVar8 != lVar10) goto LAB_ffffff8008162d74;
    *param_3 = lVar8;
    uVar9 = 0;
    goto joined_r0xffffff8008162df4;
  }
  lVar6 = *param_2;
  goto LAB_ffffff8008162d34;
}

