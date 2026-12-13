// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_ffffff80084ee558
// address: 0xffffff80084ee558
// body: available
// range: 0xffffff80084ee558-0xffffff80084ee593 inclusive
// range: 0xffffff80084ee598-0xffffff80084ee66b inclusive
// range: 0xffffff80084ee670-0xffffff80084ee683 inclusive
// range: 0xffffff80084ee688-0xffffff80084ee697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ee558(long param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (param_2 != 0) {
    lVar7 = *(long *)(param_1 + 0x30);
    plVar3 = *(long **)(param_1 + 0x38);
    lVar9 = *plVar3;
    uVar8 = *(long *)(param_1 + 8) - ((long)plVar3 + 0x5c) >> 2;
    iVar5 = (int)uVar8;
    FUN_ffffff800826f480(uVar8 & 0xffffffff,plVar3 + 0x12);
    if (iVar5 == 6) {
      FUN_ffffff80084ecdc0(3,plVar3);
    }
    if (lVar7 == 0) {
      iVar4 = *(int *)plVar3[6];
      FUN_ffffff8008086b80();
      plVar6 = *(long **)(lVar9 + 0x120);
      plVar1 = (long *)(lVar9 + 0x120);
      if (plVar1 != plVar6) {
        iVar2 = iVar5 + 0x3f;
        if (-1 < iVar5) {
          iVar2 = iVar5;
        }
        lVar7 = ((long)iVar5 + 0x14) * 4;
        do {
          if (iVar4 == 2) {
            if (plVar6[0x52] != 0) {
              lVar9 = *(long *)(plVar6[0x52] + 0xb8);
              goto LAB_ffffff80084ee634;
            }
          }
          else if ((iVar4 == 10) && (plVar6[0x54] != 0)) {
            lVar9 = *(long *)(plVar6[0x54] + 0x128);
LAB_ffffff80084ee634:
            if ((lVar9 != 0) &&
               ((*(ulong *)(lVar9 + 0x90 +
                           (-(ulong)((uint)(iVar2 >> 6) >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(uint)(iVar2 >> 6) << 3)) & 1L << (uVar8 & 0x3f)) == 0)) {
              *(undefined4 *)(lVar9 + lVar7 + 0xc) = *(undefined4 *)((long)plVar3 + lVar7 + 0xc);
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar1 != plVar6);
      }
      FUN_ffffff8008086d88();
    }
  }
  return;
}

