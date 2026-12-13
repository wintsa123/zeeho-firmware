// 功能：功能未能确认；检查条件 *param_3 == 4。
// rea decompile_all
// name: mDNS_AddressIsLocalSubnet
// address: 0x298ef8
// body: available
// range: 0x298ef8-0x29904b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNS_AddressIsLocalSubnet(long param_1,long param_2,int *param_3)

{
  undefined8 uVar1;
  long *plVar2;
  
  if (*param_3 == 4) {
    uVar1 = 1;
    if ((short)param_3[1] != -0x157) {
      plVar2 = *(long **)(param_1 + 0x3048);
      if (plVar2 == (long *)0x0) {
        return 0;
      }
      do {
        if (((((int)plVar2[0x315] == 4) && (plVar2[0x314] == param_2)) &&
            (*(char *)((long)plVar2 + 0x1917) != '\0')) &&
           (((*(uint *)((long)plVar2 + 0x18ac) ^ param_3[1]) & *(uint *)(plVar2 + 0x318)) == 0)) {
          return 1;
        }
        plVar2 = (long *)*plVar2;
        uVar1 = 0;
      } while (plVar2 != (long *)0x0);
    }
  }
  else {
    uVar1 = 0;
    if (*param_3 == 6) {
      if (((char)param_3[1] == -2) && ((*(byte *)((long)param_3 + 5) & 0xc0) == 0x80)) {
        return 1;
      }
      plVar2 = *(long **)(param_1 + 0x3048);
      if (plVar2 == (long *)0x0) {
        return 0;
      }
      do {
        if (((((int)plVar2[0x315] == 6) && (param_2 == plVar2[0x314])) &&
            ((*(char *)((long)plVar2 + 0x1917) != '\0' &&
             (((((*(uint *)((long)plVar2 + 0x18ac) ^ param_3[1]) & *(uint *)(plVar2 + 0x318)) == 0
               && (((*(uint *)(plVar2 + 0x316) ^ param_3[2]) & *(uint *)((long)plVar2 + 0x18c4)) ==
                   0)) &&
              (((*(uint *)((long)plVar2 + 0x18b4) ^ param_3[3]) & *(uint *)(plVar2 + 0x319)) == 0)))
             ))) && (((*(uint *)(plVar2 + 0x317) ^ param_3[4]) & *(uint *)((long)plVar2 + 0x18cc))
                     == 0)) {
          return 1;
        }
        plVar2 = (long *)*plVar2;
        uVar1 = 0;
      } while (plVar2 != (long *)0x0);
    }
  }
  return uVar1;
}

