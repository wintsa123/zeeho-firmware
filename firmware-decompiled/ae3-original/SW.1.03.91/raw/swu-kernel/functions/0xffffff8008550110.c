// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008550110
// address: 0xffffff8008550110
// body: available
// range: 0xffffff8008550110-0xffffff800855024b inclusive
// range: 0xffffff8008550250-0xffffff800855026b inclusive
// range: 0xffffff8008550270-0xffffff800855027b inclusive
// range: 0xffffff8008550280-0xffffff800855037b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008550110(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x88);
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_ffffff8008539278(param_1,0xc);
    goto LAB_ffffff8008550168;
  }
  if (*(char *)(param_1 + 0x12) == '\n') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e7368);
    goto LAB_ffffff8008550168;
  }
  if ((*(char *)(param_1 + 0x12) == '\x05') && ((*(ulong *)(param_1 + 0x60) & 1) != 0)) {
    iVar7 = *(int *)(param_1 + 0x704);
    if (-1 < iVar7) {
      if (iVar7 == 0) {
        iVar7 = *(int *)(*(long *)(param_1 + 0x30) + 0x634);
      }
      iVar4 = *(int *)(param_1 + 0x418) * 4 - (*(int *)(param_1 + 0x418) >> 1);
      if (iVar4 < iVar7) {
        iVar4 = iVar7;
      }
      if (0 < iVar4 + -15000) {
        FUN_ffffff8008556048(param_1,5);
        goto LAB_ffffff8008550168;
      }
    }
    FUN_ffffff800854f738(param_1,0x2080020);
    FUN_ffffff800853ba88(param_1);
    goto LAB_ffffff8008550168;
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 3 & 1) == 0) ||
     ((0x84 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) != 0)) goto LAB_ffffff8008550168;
  uVar8 = *(uint *)(param_1 + 0x6fc);
  lVar9 = *(long *)(param_1 + 0x30);
  uVar6 = uVar8;
  if (uVar8 == 0) {
    uVar6 = *(uint *)(lVar9 + 0x60c);
  }
  if ((*(int *)(param_1 + 0x5c0) == 0) && (*(long *)(param_1 + 0x248) == 0)) {
    uVar6 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x450);
    uVar5 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x508);
    if (uVar5 < uVar6) {
      uVar6 = uVar5;
    }
    if (uVar8 == 0) {
      uVar8 = *(uint *)(lVar9 + 0x60c);
      if (uVar8 <= uVar6) goto LAB_ffffff80085502b0;
LAB_ffffff80085502f0:
      uVar6 = uVar8 - uVar6;
    }
    else {
      if (uVar6 < uVar8) goto LAB_ffffff80085502f0;
LAB_ffffff80085502b0:
      if (*(uint *)(param_1 + 0x46c) == 0) {
        uVar6 = (uint)*(byte *)(param_1 + 0x5d3);
        if (*(byte *)(param_1 + 0x5d3) == 0) {
          uVar6 = *(uint *)(lVar9 + 0x610);
        }
        if ((int)(uint)*(byte *)(param_1 + 0x43d) < (int)uVar6) goto LAB_ffffff8008550330;
LAB_ffffff80085502c8:
        FUN_ffffff800854f738(param_1,0x2080020);
        FUN_ffffff800854ffc8(param_1);
        goto LAB_ffffff8008550168;
      }
      if ((*(uint *)(param_1 + 0x46c) <= uVar6) && (*(char *)(param_1 + 0x43d) != '\0'))
      goto LAB_ffffff80085502c8;
LAB_ffffff8008550330:
      uVar6 = 0x7d;
      iVar7 = FUN_ffffff800854fce0(param_1,0x73);
      if (iVar7 < 1) {
        uVar6 = *(uint *)(param_1 + 0x700);
        *(char *)(param_1 + 0x43d) = *(char *)(param_1 + 0x43d) + '\x01';
        if (uVar6 == 0) {
          uVar6 = *(uint *)(*(long *)(param_1 + 0x30) + 0x614);
        }
      }
    }
    if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
      FUN_ffffff80084c3ca0(param_1);
    }
  }
  FUN_ffffff8008539278(param_1,uVar6);
LAB_ffffff8008550168:
  FUN_ffffff8008683fb8(param_1 + 0x88);
  piVar1 = (int *)(param_1 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar7 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff80084c7930(param_1);
  }
  return;
}

