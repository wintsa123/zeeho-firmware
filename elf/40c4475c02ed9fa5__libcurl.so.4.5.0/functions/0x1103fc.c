// 功能：功能未能确认；函数体调用了 FUN_0010fea4、FUN_00121f5c。
// rea decompile_all
// name: FUN_001103fc
// address: 0x1103fc
// body: available
// range: 0x1103fc-0x110557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110520 to 0x10fea4 FUN_0010fea4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001103fc(long *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  bVar1 = *(byte *)((long)param_1 + 0x39c);
  if ((((*(ushort *)((long)param_1 + 0x39c) & 0x120) == 0x120) || ((char)bVar1 < '\0')) ||
     (param_1[0x45] != 0)) {
    if ((*(long *)(lVar4 + 0x1230) != 0) && (*(long *)(lVar4 + 0x1238) == 0)) {
      *(long *)(lVar4 + 0x1238) = *(long *)(lVar4 + 0x1230);
    }
    if ((*(long *)(lVar4 + 0x1250) != 0) && (*(long *)(lVar4 + 0x1258) == 0)) {
      *(long *)(lVar4 + 0x1258) = *(long *)(lVar4 + 0x1250);
    }
    if (((bVar1 >> 5 & 1) == 0) || ((*(byte *)((long)param_1 + 0x39d) >> 6 & 1) != param_4)) {
      *(byte *)(lVar4 + 0x1268) = *(byte *)(lVar4 + 0x1268) | 1;
    }
    else {
      uVar3 = FUN_0010fea4(param_1,lVar4 + 0x1250,param_2,param_3,1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if (((((*(byte *)(lVar4 + 0x1594) >> 1 & 1) == 0) ||
         ((*(byte *)((long)param_1 + 0x39e) >> 4 & 1) != 0)) || (*(long *)(lVar4 + 0x1128) == 0)) ||
       (((*(byte *)(lVar4 + 0xf22) >> 4 & 1) != 0 ||
        (iVar2 = FUN_00121f5c(*(long *)(lVar4 + 0x1128),param_1[0x1a]), iVar2 != 0)))) {
      uVar3 = FUN_0010fea4(param_1,lVar4 + 0x1230,param_2,param_3,0);
      return uVar3;
    }
    *(byte *)(lVar4 + 0x1248) = *(byte *)(lVar4 + 0x1248) | 1;
  }
  else {
    *(byte *)(lVar4 + 0x1248) = *(byte *)(lVar4 + 0x1248) | 1;
    *(byte *)(lVar4 + 0x1268) = *(byte *)(lVar4 + 0x1268) | 1;
  }
  return 0;
}

