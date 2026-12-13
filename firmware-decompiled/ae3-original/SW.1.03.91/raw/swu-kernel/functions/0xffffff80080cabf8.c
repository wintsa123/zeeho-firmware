// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080cabf8
// address: 0xffffff80080cabf8
// body: available
// range: 0xffffff80080cabf8-0xffffff80080cacfb inclusive
// range: 0xffffff80080cad08-0xffffff80080cad1b inclusive
// range: 0xffffff80080cad20-0xffffff80080cad3b inclusive
// range: 0xffffff80080cad40-0xffffff80080cad4b inclusive
// range: 0xffffff80080cad50-0xffffff80080cad6b inclusive
// range: 0xffffff80080cad70-0xffffff80080cad8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080cabf8(long *param_1)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  
  lVar10 = param_1[2];
  lVar5 = *param_1;
  uVar6 = param_1[1];
  lVar11 = *(long *)(lVar10 + 0x30);
  if ((*(ulong *)(lVar11 + 8) & 0xffffffff) <= uVar6) goto LAB_ffffff80080cac78;
  lVar1 = lVar11 + 0x10;
  lVar3 = lVar1 + uVar6;
  uVar4 = *(byte *)(lVar1 + uVar6) & 0x1f;
  switch(uVar4) {
  default:
    if ((*(byte *)(lVar1 + uVar6) & 0x1f) == 0) {
      uVar12 = (ulong)(*(int *)(lVar3 + 4) + 4);
    }
    else {
      uVar12 = (ulong)(uVar4 * 4 + 4);
    }
    break;
  case 0x1d:
    if (*(int *)(lVar1 + uVar6) == 0x1d) {
      uVar12 = 0xffffffff;
    }
    else {
      uVar12 = (ulong)(*(int *)(lVar3 + 4) + 4);
    }
    goto LAB_ffffff80080cacc0;
  case 0x1e:
    uVar12 = 8;
    break;
  case 0x1f:
    uVar12 = 0x10;
LAB_ffffff80080cacc0:
    if (lVar10 == *(long *)(lVar5 + 0x40)) goto LAB_ffffff80080caccc;
    goto LAB_ffffff80080cac60;
  }
  if (lVar10 == *(long *)(lVar5 + 0x40)) {
LAB_ffffff80080caccc:
    if ((*(ulong *)(lVar11 + 8) & 0xffffffff) < uVar6 + uVar12) {
      piVar2 = (int *)(*(long *)(lVar5 + 8) + 8);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cacfc);
      (*pcVar9)();
    }
  }
  switch(uVar4) {
  default:
    param_1[5] = param_1[5] + (ulong)(*(uint *)(lVar1 + uVar6) >> 5);
    break;
  case 0x1d:
  case 0x1f:
    break;
  case 0x1e:
    param_1[5] = param_1[5] +
                 (ulong)(*(uint *)(lVar1 + uVar6) >> 5) + (ulong)*(uint *)(lVar3 + 4) * 0x8000000;
  }
LAB_ffffff80080cac60:
  param_1[1] = uVar6 + uVar12;
  if ((*(ulong *)(*(long *)(lVar10 + 0x30) + 8) & 0xffffffff) <= uVar6 + uVar12) {
LAB_ffffff80080cac78:
    if (lVar10 != *(long *)(lVar5 + 0x40)) {
      FUN_ffffff80080c8d78();
    }
  }
  return;
}

