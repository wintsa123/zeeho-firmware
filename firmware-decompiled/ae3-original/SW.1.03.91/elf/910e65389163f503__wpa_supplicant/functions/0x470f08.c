// 功能：功能未能确认；函数体调用了 FUN_00465d5c、FUN_004161dc。
// rea decompile_all
// name: FUN_00470f08
// address: 0x470f08
// body: available
// range: 0x470f08-0x4710bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00470f08(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  char cVar4;
  
  lVar2 = FUN_00465d5c();
  if ((lVar2 == 0) || ((*(uint *)(lVar2 + 0x34) >> 5 & 1) == 0)) {
    pcVar3 = "Request LCI: Destination address is not connected";
  }
  else {
    if ((*(byte *)(lVar2 + 0x199) >> 4 & 1) != 0) {
      if ((*(byte *)((long)param_1 + 0xb6b) & 1) != 0) {
        FUN_004161dc(2,"Request LCI: LCI request is already in process, overriding");
        *(byte *)((long)param_1 + 0xb6b) = *(byte *)((long)param_1 + 0xb6b) & 0xfe;
        FUN_0041bce8(FUN_00470748,param_1,0);
      }
      lVar2 = FUN_00416fcc(0xf);
      if (lVar2 == 0) {
        return -1;
      }
      cVar4 = *(char *)((long)param_1 + 0xb69) + '\x01';
      if (cVar4 == '\0') {
        cVar4 = '\x01';
      }
      *(char *)((long)param_1 + 0xb69) = cVar4;
      FUN_004707c0(lVar2,5);
      FUN_004707c0(lVar2,0);
      FUN_004707c0(lVar2,*(undefined1 *)((long)param_1 + 0xb69));
      FUN_00470828(lVar2,0);
      FUN_004707c0(lVar2,0x26);
      FUN_004707c0(lVar2,8);
      FUN_004707c0(lVar2,1);
      FUN_004707c0(lVar2,0);
      FUN_004707c0(lVar2,8);
      FUN_004707c0(lVar2,1);
      FUN_004707c0(lVar2,4);
      FUN_004707c0(lVar2,2);
      FUN_00470828(lVar2,0xffffffff);
      iVar1 = FUN_0046df60(param_1,*(undefined4 *)(*param_1 + 0x8b0),0,param_2,
                           *(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 8));
      FUN_0041711c(lVar2);
      if (iVar1 == 0) {
        *(byte *)((long)param_1 + 0xb6b) = *(byte *)((long)param_1 + 0xb6b) | 1;
        FUN_0041bba8(5,0,FUN_00470748,param_1,0);
        return 0;
      }
      return iVar1;
    }
    pcVar3 = "Request LCI: Station does not support LCI in RRM";
  }
  FUN_004161dc(3,pcVar3);
  return -1;
}

