// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800826a338
// address: 0xffffff800826a338
// body: available
// range: 0xffffff800826a338-0xffffff800826a3f3 inclusive
// range: 0xffffff800826a3f8-0xffffff800826a40b inclusive
// range: 0xffffff800826a410-0xffffff800826a493 inclusive
// range: 0xffffff800826a498-0xffffff800826a4b3 inclusive
// range: 0xffffff800826a4b8-0xffffff800826a4fb inclusive
// range: 0xffffff800826a500-0xffffff800826a50b inclusive
// range: 0xffffff800826a510-0xffffff800826a517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_ffffff800826a338(long param_1,char param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  undefined8 *puVar8;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_3 + 0x68);
  FUN_ffffff8008086b80();
  lVar7 = *(long *)(param_1 + 0x48);
  if (lVar7 != 0) {
    if (param_2 == '\0') {
      if (*(int *)(param_3 + 0x68) >> 0xd == 0) {
        lVar3 = sp_el0;
        if (*(int *)(lVar3 + 0x2d8) == 5) {
switchD_ffffff800826a4cc_caseD_3:
          puVar8 = (undefined8 *)(lVar7 + 0x2d0);
          piVar6 = *(int **)(lVar7 + 0x2d0);
        }
        else {
          uVar5 = (*(int *)(lVar3 + 0x6c) + -100) / 5;
          if (*(int *)(lVar3 + 0x2d8) - 1U < 2) goto switchD_ffffff800826a4cc_caseD_1;
switchD_ffffff800826a4cc_caseD_2:
          puVar8 = (undefined8 *)(lVar7 + ((long)(int)uVar5 + 0x52) * 8);
          piVar6 = *(int **)(lVar7 + ((long)(int)uVar5 + 0x52) * 8);
        }
      }
      else {
        uVar5 = uVar1 & 0x1fff;
        switch((int)uVar1 >> 0xd) {
        case 0:
          puVar8 = (undefined8 *)(lVar7 + 0x2b0);
          piVar6 = *(int **)(lVar7 + 0x2b0);
          break;
        case 1:
switchD_ffffff800826a4cc_caseD_1:
          puVar8 = (undefined8 *)(lVar7 + ((long)(int)uVar5 + 0x4a) * 8);
          piVar6 = *(int **)(lVar7 + ((long)(int)uVar5 + 0x4a) * 8);
          break;
        case 2:
          goto switchD_ffffff800826a4cc_caseD_2;
        case 3:
          goto switchD_ffffff800826a4cc_caseD_3;
        default:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800826a40c);
          (*pcVar4)();
        }
      }
      if (piVar6 != (int *)0x0) goto LAB_ffffff800826a3cc;
    }
    else {
      puVar8 = (undefined8 *)0x0;
    }
    piVar6 = (int *)FUN_ffffff8008150870(_DAT_ffffff8008abd280,0x2008200);
    if (piVar6 != (int *)0x0) {
      uVar1 = piVar6[1];
      lVar3 = sp_el0;
      iVar2 = *(int *)(lVar3 + 0x408);
      *(int **)(piVar6 + 0xc) = piVar6 + 0xc;
      uVar5 = uVar1 | 0x40;
      *piVar6 = 0;
      *(long *)(piVar6 + 2) = param_1;
      *(int **)(piVar6 + 4) = piVar6 + 4;
      *(int **)(piVar6 + 0x1c) = piVar6 + 0x1c;
      *(int **)(piVar6 + 0x1e) = piVar6 + 0x1c;
      piVar6[1] = uVar5;
      if (param_2 != '\0') {
        uVar1 = uVar1 | 0x60;
        if ((short)piVar6[0x2f] == 3) {
          uVar1 = uVar5;
        }
        piVar6[1] = uVar1 | 0x100;
      }
      piVar6[0x30] = iVar2;
      FUN_ffffff800826a118(piVar6,param_3 + 0x68);
      *(long *)(piVar6 + 0x38) = lVar7;
      if (puVar8 != (undefined8 *)0x0) {
        *piVar6 = *piVar6 + 1;
        *puVar8 = piVar6;
      }
      goto LAB_ffffff800826a3cc;
    }
  }
  piVar6 = (int *)(param_1 + 0x198);
LAB_ffffff800826a3cc:
  *piVar6 = *piVar6 + 1;
  FUN_ffffff8008086d88();
  return piVar6;
}

