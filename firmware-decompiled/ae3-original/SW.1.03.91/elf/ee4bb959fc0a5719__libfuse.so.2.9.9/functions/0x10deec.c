// 功能：功能未能确认；可见对 fuse_req_userdata、fuse_reply_lock 的调用。
// rea decompile_all
// name: FUN_0010deec
// address: 0x10deec
// body: available
// range: 0x10deec-0x10e017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010deec(undefined8 param_1,undefined8 param_2,long param_3,undefined2 *param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  int local_30 [2];
  long local_28;
  long lStack_20;
  long local_10;
  
  lVar3 = fuse_req_userdata();
  FUN_00108cfc(param_4,local_30);
  local_10 = *(long *)(param_3 + 0x20);
  pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x68));
  lVar4 = FUN_0010970c(lVar3,param_2);
  piVar6 = *(int **)(lVar4 + 0x68);
  do {
    if (piVar6 == (int *)0x0) {
LAB_0010df58:
      pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x68));
      if ((piVar6 == (int *)0x0) &&
         (iVar2 = FUN_0010dd84(param_1,param_2,param_3,param_4,5), iVar2 != 0)) {
        FUN_0010940c(param_1,iVar2);
      }
      else {
        fuse_reply_lock(param_1,param_4);
      }
      return;
    }
    if ((((*(long *)(piVar6 + 8) != local_10) && (lVar4 = *(long *)(piVar6 + 4), local_28 <= lVar4))
        && (lVar5 = *(long *)(piVar6 + 2), lVar5 <= lStack_20)) &&
       ((*piVar6 == 1 || (local_30[0] == 1)))) {
      *param_4 = (short)*piVar6;
      *(long *)(param_4 + 4) = lVar5;
      lVar1 = 0;
      if (lVar4 != 0x7fffffffffffffff) {
        lVar1 = (lVar4 - lVar5) + 1;
      }
      *(long *)(param_4 + 8) = lVar1;
      *(int *)(param_4 + 0xc) = piVar6[6];
      goto LAB_0010df58;
    }
    piVar6 = *(int **)(piVar6 + 10);
  } while( true );
}

