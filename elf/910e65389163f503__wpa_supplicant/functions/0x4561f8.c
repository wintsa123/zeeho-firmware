// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004561f8
// address: 0x4561f8
// body: available
// range: 0x4561f8-0x456397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004561f8(long param_1,undefined8 param_2,void *param_3)

{
  void *__s1;
  int iVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  undefined1 auStack_20 [16];
  long local_10;
  long local_8;
  
  FUN_0041af0c(auStack_20);
  FUN_004161dc(2,"WPS: Checking active PBC sessions for overlap");
  if (param_3 != (void *)0x0) {
    FUN_004161dc(2,"WPS: Add one for the requested UUID");
    FUN_004162a8(2,"WPS: Requested UUID",param_3,0x10);
  }
  uVar3 = (uint)(param_3 != (void *)0x0);
  plVar2 = *(long **)(param_1 + 0x68);
  plVar4 = (long *)0x0;
  do {
    if (plVar2 == (long *)0x0) {
LAB_004562e4:
      FUN_004161dc(2,"WPS: %u active PBC session(s) found",uVar3);
      return 1 < (int)uVar3;
    }
    __s1 = (void *)((long)plVar2 + 0xe);
    FUN_004161dc(2,"WPS: Consider PBC session with %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(plVar2 + 1),*(undefined1 *)((long)plVar2 + 9),
                 *(undefined1 *)((long)plVar2 + 10),*(undefined1 *)((long)plVar2 + 0xb),
                 *(undefined1 *)((long)plVar2 + 0xc),*(undefined1 *)((long)plVar2 + 0xd));
    FUN_004162a8(2,"WPS: UUID-E",__s1,0x10);
    FUN_0045525c(auStack_20,plVar2 + 4,&local_10);
    if ((0x78 < local_10) || ((local_10 == 0x78 && (0 < local_8)))) {
      FUN_004161dc(2,"WPS: PBC walk time has expired");
      goto LAB_004562e4;
    }
    if ((plVar4 == (long *)0x0) ||
       (iVar1 = memcmp(__s1,(void *)((long)plVar4 + 0xe),0x10), iVar1 != 0)) {
      if ((param_3 == (void *)0x0) || (iVar1 = memcmp(param_3,__s1,0x10), iVar1 != 0)) {
        uVar3 = uVar3 + 1;
        FUN_004161dc(2,"WPS: New Enrollee");
      }
      if (plVar4 == (long *)0x0) {
        plVar4 = plVar2;
      }
    }
    else {
      FUN_004161dc(2,"WPS: Same Enrollee");
    }
    plVar2 = (long *)*plVar2;
  } while( true );
}

