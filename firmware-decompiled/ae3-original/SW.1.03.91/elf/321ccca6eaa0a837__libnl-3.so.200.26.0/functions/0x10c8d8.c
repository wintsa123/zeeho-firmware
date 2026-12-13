// 功能：功能未能确认；可见对 nlmsg_get_proto、nlmsg_hdr 的调用。
// rea decompile_all
// name: FUN_0010c8d8
// address: 0x10c8d8
// body: available
// range: 0x10c8d8-0x10cacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ca14 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010c8d8(void *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  uint *puVar8;
  long lVar9;
  void *param6;
  code *local_10;
  long local_8;
  
  iVar4 = nlmsg_get_proto();
  lVar5 = nlmsg_hdr(param_1);
  uVar3 = *(ushort *)(lVar5 + 4);
  local_10 = FUN_0010cacc;
  local_8 = 0;
  if (1 < nl_debug) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Cache manager %p, handling new message %p as event\n",
            "lib/cache_mngr.c",0x56,"event_input",param_2,param_1);
    *piVar6 = iVar1;
  }
  if (3 < nl_debug) {
    nl_msg_dump(param_1,_stderr);
  }
  if (*param_2 != iVar4) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/cache_mngr.c",0x5d,"event_input");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache_mngr.c",0x5d,"event_input");
  }
  lVar5 = 0;
  do {
    if (param_2[2] <= (int)lVar5) {
      return 1;
    }
    param6 = *(void **)(*(long *)(param_2 + 8) + lVar5 * 0x20);
    if (param6 != (void *)0x0) {
      lVar9 = *(long *)((long)param6 + 0x30);
      puVar8 = (uint *)(lVar9 + 0xa8);
      while (uVar2 = *puVar8, -1 < (int)uVar2) {
        puVar8 = puVar8 + 4;
        if (uVar2 == uVar3) {
          if (1 < nl_debug) {
            piVar6 = __errno_location();
            iVar4 = *piVar6;
            fprintf(_stderr,"DBG<2>%20s:%-4u %s: Associated message %p to cache %p\n",
                    "lib/cache_mngr.c",0x6c,"event_input",param_1,param6);
            *piVar6 = iVar4;
          }
          local_8 = *(long *)(param_2 + 8) + lVar5 * 0x20;
          uVar7 = nlmsg_hdr(param_1);
          uVar7 = nl_cache_parse(lVar9,0,uVar7,&local_10);
          return uVar7;
        }
      }
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

