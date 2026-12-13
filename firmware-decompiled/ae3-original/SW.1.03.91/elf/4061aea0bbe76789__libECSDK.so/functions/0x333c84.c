// 功能：功能未能确认；函数体调用了 FUN_00345ee0、FUN_003331e0。
// rea decompile_all
// name: FUN_00333c84
// address: 0x333c84
// body: available
// range: 0x333c84-0x333c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00333c84(long *param_1,undefined8 param_2,undefined4 param_3,char param_4,long *param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iStack_c;
  long lStack_8;
  
  lVar5 = *param_1;
  lVar4 = *(long *)(lVar5 + 0xd0);
  *param_5 = 0;
  lStack_8 = 0;
  lVar3 = lVar5;
  if (lVar4 != 0) {
    FUN_00345ee0(lVar5,3,2);
    lVar3 = *param_1;
  }
  lStack_8 = FUN_003331e0(lVar3,param_2,param_3);
  if (lStack_8 == 0) {
    uVar6 = 0xffffffff;
    if (*(long *)(lVar5 + 0xd0) != 0) goto LAB_00333d4c;
  }
  else {
    FUN_0033cca8(lVar5,"Hostname %s was found in DNS cache\n",param_2);
    uVar6 = 0;
    lVar3 = *(long *)(lVar5 + 0xd0);
    *(long *)(lStack_8 + 0x10) = *(long *)(lStack_8 + 0x10) + 1;
    if (lVar3 == 0) goto LAB_00333d20;
LAB_00333d4c:
    FUN_00345f40(lVar5,3);
    if (lStack_8 != 0) goto LAB_00333d20;
  }
  iStack_c = 0;
  cVar1 = FUN_00347048(param_1);
  if (cVar1 == '\0') {
    return 0xffffffff;
  }
  if (*(long *)(lVar5 + 0xea8) != 0) {
    FUN_00327468(lVar5,1);
    iVar2 = (**(code **)(lVar5 + 0xea8))
                      (*(undefined8 *)(lVar5 + 0x1238),0,*(undefined8 *)(lVar5 + 0xeb0));
    FUN_00327468(lVar5,0);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  if ((param_4 == '\0') || ((*(byte *)(lVar5 + 0xeee) >> 2 & 1) == 0)) {
    lVar3 = thunk_FUN_0032ae80(param_1,param_2,param_3,&iStack_c);
  }
  else {
    lVar3 = FUN_003496e0(param_1,param_2,param_3,&iStack_c);
  }
  if (lVar3 == 0) {
    if (iStack_c != 0) {
      iVar2 = FUN_00333c70(param_1,&lStack_8);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      uVar6 = (ulong)(lStack_8 == 0);
    }
  }
  else {
    if (*(long *)(lVar5 + 0xd0) != 0) {
      FUN_00345ee0(lVar5,3,2);
    }
    lStack_8 = FUN_00333448(lVar5,lVar3,param_2,param_3);
    if (*(long *)(lVar5 + 0xd0) != 0) {
      FUN_00345f40(lVar5,3);
    }
    if (lStack_8 == 0) {
      FUN_00347820(lVar3);
    }
    else {
      uVar6 = 0;
    }
  }
LAB_00333d20:
  *param_5 = lStack_8;
  return uVar6;
}

