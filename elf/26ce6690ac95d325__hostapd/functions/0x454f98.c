// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00454f98
// address: 0x454f98
// body: available
// range: 0x454f98-0x4550cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00454f98(long *param_1)

{
  int iVar1;
  long *plVar2;
  uint *__s1;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  
  lVar3 = *param_1;
  plVar2 = (long *)FUN_004541c4(lVar3);
  if (plVar2 != (long *)0x0) {
    for (uVar5 = 0; uVar5 < (ulong)plVar2[1]; uVar5 = uVar5 + 1) {
      puVar4 = *(uint **)(*plVar2 + uVar5 * 8);
      if ((*puVar4 >> 5 & 1) != 0) {
        FUN_00427ff0(2,
                     "nl80211: Scan results indicate BSS status with %02x:%02x:%02x:%02x:%02x:%02x as associated"
                     ,(char)puVar4[1],*(undefined1 *)((long)puVar4 + 5),
                     *(undefined1 *)((long)puVar4 + 6),*(undefined1 *)((long)puVar4 + 7),
                     (char)puVar4[2],*(undefined1 *)((long)puVar4 + 9));
        iVar1 = FUN_004447fc(*(undefined4 *)(lVar3 + 0x2e8));
        if ((iVar1 == 0) || (*(int *)(lVar3 + 700) != 0)) {
          iVar1 = FUN_004447fc(*(undefined4 *)(lVar3 + 0x2e8));
          if (iVar1 != 0) {
            __s1 = (uint *)(lVar3 + 0x2b0);
            iVar1 = memcmp(__s1,puVar4 + 1,6);
            if (iVar1 != 0) {
              FUN_00427ff0(2,
                           "nl80211: Local state (associated with %02x:%02x:%02x:%02x:%02x:%02x) does not match with BSS state"
                           ,*(undefined1 *)(lVar3 + 0x2b0),*(undefined1 *)(lVar3 + 0x2b1),
                           *(undefined1 *)(lVar3 + 0x2b2),*(undefined1 *)(lVar3 + 0x2b3),
                           *(undefined1 *)(lVar3 + 0x2b4),*(undefined1 *)(lVar3 + 0x2b5));
              FUN_00454808(lVar3,puVar4 + 1);
              goto LAB_0045503c;
            }
          }
        }
        else {
          FUN_00427ff0(2,"nl80211: Local state (not associated) does not match with BSS state");
          __s1 = puVar4 + 1;
LAB_0045503c:
          FUN_00454808(lVar3,__s1);
        }
      }
    }
  }
  return plVar2;
}

