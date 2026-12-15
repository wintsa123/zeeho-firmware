// 功能：功能未能确认；函数体调用了 FUN_00418690、FUN_00427ff0。
// rea decompile_all
// name: FUN_004251dc
// address: 0x4251dc
// body: available
// range: 0x4251dc-0x42538f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004251dc(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  char cVar4;
  
  lVar2 = FUN_00418690();
  if ((lVar2 == 0) || ((*(uint *)(lVar2 + 0x34) >> 5 & 1) == 0)) {
    pcVar3 = "Request LCI: Destination address is not connected";
  }
  else {
    if ((*(byte *)(lVar2 + 0x1c9) >> 4 & 1) != 0) {
      if ((*(byte *)((long)param_1 + 0xb73) & 1) != 0) {
        FUN_00427ff0(2,"Request LCI: LCI request is already in process, overriding");
        *(byte *)((long)param_1 + 0xb73) = *(byte *)((long)param_1 + 0xb73) & 0xfe;
        FUN_00426024(FUN_00424a1c,param_1,0);
      }
      lVar2 = FUN_00428cc0(0xf);
      if (lVar2 == 0) {
        return -1;
      }
      cVar4 = *(char *)((long)param_1 + 0xb71) + '\x01';
      if (cVar4 == '\0') {
        cVar4 = '\x01';
      }
      *(char *)((long)param_1 + 0xb71) = cVar4;
      FUN_00424a94(lVar2,5);
      FUN_00424a94(lVar2,0);
      FUN_00424a94(lVar2,*(undefined1 *)((long)param_1 + 0xb71));
      FUN_00424afc(lVar2,0);
      FUN_00424a94(lVar2,0x26);
      FUN_00424a94(lVar2,8);
      FUN_00424a94(lVar2,1);
      FUN_00424a94(lVar2,0);
      FUN_00424a94(lVar2,8);
      FUN_00424a94(lVar2,1);
      FUN_00424a94(lVar2,4);
      FUN_00424a94(lVar2,2);
      FUN_00424afc(lVar2,0xffffffff);
      iVar1 = FUN_00414624(param_1,*(undefined4 *)(*param_1 + 0x8b0),0,param_2,
                           *(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 8));
      FUN_00428e10(lVar2);
      if (iVar1 == 0) {
        *(byte *)((long)param_1 + 0xb73) = *(byte *)((long)param_1 + 0xb73) | 1;
        FUN_00425ee4(5,0,FUN_00424a1c,param_1,0);
        return 0;
      }
      return iVar1;
    }
    pcVar3 = "Request LCI: Station does not support LCI in RRM";
  }
  FUN_00427ff0(3,pcVar3);
  return -1;
}

