// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008069b48
// address: 0xffffff8008069b48
// body: available
// range: 0xffffff8008069b48-0xffffff8008069c83 inclusive
// range: 0xffffff8008069c88-0xffffff8008069d13 inclusive
// range: 0xffffff8008069d18-0xffffff8008069d7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008069b48(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  if ((*(int *)(param_1 + 0x7c8) == 0) || (*(int *)(param_1 + 0x91c) == 0)) {
    lVar13 = *(long *)(param_1 + 0x8b0);
  }
  else {
    piVar4 = (int *)(*(long *)(param_1 + 0x8b0) + 4);
    Hint_Prefetch(piVar4,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar7) {
        *piVar4 = *piVar4 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    FUN_ffffff800826f450(*(undefined4 *)(param_1 + 0x918),*(long *)(param_1 + 0x8b0) + 0xa0);
    lVar13 = *(long *)(param_1 + 0x8b0);
  }
  if ((DAT_ffffff80089bd934 != 0) &&
     (puVar1 = (undefined *)(param_1 + 0x158), puVar1 != (undefined *)0x0)) {
    lVar2 = param_1 + 0x7f8;
    FUN_ffffff8008683b40(0xffffff8008aa3400);
    FUN_ffffff8008683b40(lVar2);
    if ((*(long *)(param_1 + 0x7f0) != -1) && (*(long *)(param_1 + 0x7f0) != _DAT_ffffff8008aa3410))
    {
      iVar9 = -1;
      FUN_ffffff8008683fb8(lVar2);
      lVar12 = _DAT_ffffff8008aa3410 - *(long *)(param_1 + 0x7f0);
      do {
        do {
          iVar9 = FUN_ffffff80082858d0(lVar13 + 0x18,4,(long)(iVar9 + 1));
          if (DAT_ffffff80089bda00 <= iVar9) {
            FUN_ffffff8008683b40(lVar2);
            if (lVar12 != 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008069d28);
              (*pcVar8)();
            }
            goto LAB_ffffff8008069ca4;
          }
          lVar10 = (&DAT_ffffff80089be8c8)[iVar9];
        } while ((puVar1 == &DAT_ffffff8008983858 + lVar10) ||
                (*(long *)(&DAT_ffffff8008983ef0 + lVar10) == -1));
        lVar3 = lVar10 + -0x7ff767c108;
        FUN_ffffff8008683b40(lVar3);
        if (lVar12 < 1) {
          *(long *)(&DAT_ffffff8008983ef0 + lVar10) =
               *(long *)(&DAT_ffffff8008983ef0 + lVar10) - lVar12;
          FUN_ffffff8008683fb8(lVar3);
          break;
        }
        lVar11 = *(long *)(&DAT_ffffff8008983ef0 + lVar10);
        lVar5 = lVar11;
        if (lVar12 < lVar11) {
          lVar5 = lVar12;
        }
        lVar12 = lVar12 - lVar5;
        *(long *)(&DAT_ffffff8008983ef0 + lVar10) = lVar11 - lVar5;
        FUN_ffffff8008683fb8(lVar3);
      } while (lVar12 != 0);
      FUN_ffffff8008683b40(lVar2);
    }
LAB_ffffff8008069ca4:
    *(undefined4 *)(param_1 + 0x7e4) = 0;
    *(undefined8 *)(param_1 + 0x7f0) = 0xffffffffffffffff;
    FUN_ffffff8008683fb8(lVar2);
    FUN_ffffff8008683fb8(0xffffff8008aa3400);
    if (*(int *)(param_1 + 0x7a8) == 0) {
      lVar13 = *(long *)(param_1 + 0x8b0);
    }
    else {
      FUN_ffffff8008069ad0(puVar1);
      FUN_ffffff800804da30(param_1);
      lVar13 = *(long *)(param_1 + 0x8b0);
    }
  }
  FUN_ffffff800806eef8(lVar13 + 0xa8,*(undefined4 *)(param_1 + 0x918),0xffffffff);
  return;
}

