// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080add9c
// address: 0xffffff80080add9c
// body: available
// range: 0xffffff80080add9c-0xffffff80080adfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080add9c(undefined8 param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_38 [55];
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  cVar5 = FUN_ffffff800802b418(0x10);
  if ((cVar5 == '\0') || (_DAT_ffffff8008aacc38 != 0)) {
    return 0xffffffffffffffff;
  }
  lVar7 = FUN_ffffff8008299688(auStack_38,param_1,0x37);
  if (lVar7 < 0) {
    return 0xfffffffffffffff2;
  }
  local_1 = 0;
  iVar6 = FUN_ffffff8008680de8(&DAT_ffffff80089d6af0);
  if (iVar6 != 0) {
    return 0xfffffffffffffffc;
  }
  piVar8 = (int *)FUN_ffffff80080abcc0(auStack_38);
  if (piVar8 == (int *)0x0) {
    uVar10 = 0xfffffffffffffffe;
  }
  else {
    if (piVar8 + 0xb4 == *(int **)(piVar8 + 0xb4)) {
      if ((*piVar8 != 0) || ((*(long *)(piVar8 + 0x56) != 0 && (*(long *)(piVar8 + 0xbc) == 0)))) {
        uVar10 = 0xfffffffffffffff0;
        goto LAB_ffffff80080ade28;
      }
      piVar1 = piVar8 + 0xbe;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar6 = *piVar1 + -1;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar6;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080adfa4);
        (*pcVar4)();
      }
      if ((iVar6 == 0) || (iVar6 = piVar8[0xbe], iVar6 == 0)) {
LAB_ffffff80080adf40:
        *piVar8 = 2;
        FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
        if (*(code **)(piVar8 + 0xbc) != (code *)0x0) {
          (**(code **)(piVar8 + 0xbc))();
        }
        FUN_ffffff8008045050(&DAT_ffffff80089d6ab0,2,piVar8);
        FUN_ffffff80080c73a8(piVar8);
        FUN_ffffff8008046f88();
        FUN_ffffff8008278a58(&DAT_ffffff8008aacc40,piVar8 + 6,0x39);
        FUN_ffffff80080adad8(piVar8);
        return 0;
      }
      piVar2 = piVar8 + 0xbe;
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar9 = *piVar2;
        if (*piVar2 != iVar6) goto LAB_ffffff80080adec0;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar6 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      iVar9 = iVar6;
LAB_ffffff80080adec0:
      if (iVar9 != iVar6) {
        while (iVar9 != 0) {
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar6 = *piVar1;
            if (*piVar1 != iVar9) goto LAB_ffffff80080adef8;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar9 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          iVar6 = iVar9;
LAB_ffffff80080adef8:
          if (iVar9 == iVar6) goto LAB_ffffff80080ade24;
          iVar9 = iVar6;
        }
        goto LAB_ffffff80080adf40;
      }
    }
LAB_ffffff80080ade24:
    uVar10 = 0xfffffffffffffff5;
  }
LAB_ffffff80080ade28:
  FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
  return uVar10;
}

