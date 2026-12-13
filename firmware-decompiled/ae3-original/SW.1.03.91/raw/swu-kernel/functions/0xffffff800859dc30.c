// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800859dc30
// address: 0xffffff800859dc30
// body: available
// range: 0xffffff800859dc30-0xffffff800859dcfb inclusive
// range: 0xffffff800859dd00-0xffffff800859dd5b inclusive
// range: 0xffffff800859dd60-0xffffff800859dddb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800859dc30(undefined8 *param_1,long param_2,byte param_3)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  long lVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)0x0) {
    Hint_Prefetch(piVar5,2,0,1);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = *piVar5 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  *(int **)(param_2 + 0x28) = piVar5;
  uVar9 = 0;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)((long)param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 3);
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  psVar7 = (short *)param_1[1];
  if ((param_3 & psVar7 != (short *)0x0) == 0) goto LAB_ffffff800859dca8;
  lVar6 = sp_el0;
  if (*(ulong *)(*(long *)(lVar6 + 0x610) + 0x2c8) <
      *(ulong *)(*(long *)(*(long *)(lVar6 + 0x5c0) + 0x50) + 0x28)) {
    cVar4 = FUN_ffffff800802b418(0x18);
    if ((cVar4 != '\0') || (cVar4 = FUN_ffffff800802b418(0x15), cVar4 != '\0')) {
      psVar7 = (short *)param_1[1];
      goto LAB_ffffff800859dce8;
    }
LAB_ffffff800859ddc4:
    uVar9 = 0xffffff93;
  }
  else {
LAB_ffffff800859dce8:
    uVar9 = 0;
    iVar8 = *psVar7 + -1;
    if (-1 < iVar8) {
      while( true ) {
        lVar6 = (long)iVar8;
        iVar8 = iVar8 + -1;
        lVar6 = FUN_ffffff800859f140(*(undefined8 *)(psVar7 + lVar6 * 4 + 8));
        if (lVar6 != 0) {
          uVar1 = (uint)*(byte *)(lVar6 + 0x334);
          if (*(byte *)(lVar6 + 0x334) < uVar9) {
            uVar1 = uVar9;
          }
          uVar9 = uVar1;
        }
        if (iVar8 == -1) break;
        psVar7 = (short *)param_1[1];
      }
      if (4 < uVar9) goto LAB_ffffff800859ddc4;
      psVar7 = (short *)param_1[1];
    }
    lVar6 = FUN_ffffff80084d3f00(psVar7);
    *(long *)(param_2 + 0x38) = lVar6;
    if (lVar6 != 0) {
      psVar7 = (short *)param_1[1];
      iVar8 = *psVar7 + -1;
      if (-1 < iVar8) {
        while( true ) {
          lVar6 = (long)iVar8;
          iVar8 = iVar8 + -1;
          FUN_ffffff800859f1b0(*(undefined8 *)(psVar7 + 4),*(undefined8 *)(psVar7 + lVar6 * 4 + 8));
          if (iVar8 == -1) break;
          psVar7 = (short *)param_1[1];
        }
      }
      *(code **)(param_2 + 0x60) = FUN_ffffff800859c920;
      return uVar9;
    }
    uVar9 = 0xfffffff4;
  }
LAB_ffffff800859dca8:
  *(code **)(param_2 + 0x60) = FUN_ffffff800859c920;
  return uVar9;
}

