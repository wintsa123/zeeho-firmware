// 功能：功能未能确认；根据 param_1[0x11] 分派处理分支。
// rea decompile_all
// name: FUN_00108654
// address: 0x108654
// body: available
// range: 0x108654-0x108957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00108654(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_1 == (int *)0x0) {
    return true;
  }
  if ((((0xffff < *param_2 + 0x7fffU) || (0xffff < param_2[1] + 0x7fffU)) ||
      (0xffff < param_2[2] + 0x8001U)) || (0xffff < param_2[3] + 0x8001U)) {
    return false;
  }
  if (*param_1 == 0) {
    if (0x7ffe < param_1[0x28]) {
      return false;
    }
    if (0x7ffe < param_1[0x29]) {
      return false;
    }
    if ((((param_1[0x22] & 1U) != 0) && (-1 < *param_2)) &&
       ((-1 < param_2[1] && ((param_2[2] <= param_1[0x28] && (param_2[3] <= param_1[0x29])))))) {
      *param_3 = *param_3 | 0x800000;
      return true;
    }
    switch(param_1[0x11]) {
    case 0:
    case 3:
      iVar4 = 0;
      iVar5 = 0;
      uVar3 = 0xffffffff;
      break;
    case 1:
    case 2:
    case 4:
      iVar4 = 0x10000;
      uVar3 = 0xffff8000;
      iVar5 = 0x10000;
      break;
    case 5:
    case 6:
      iVar5 = **(int **)(param_1 + 0x12);
      iVar4 = (*(int **)(param_1 + 0x12))[1];
      uVar3 = ~(iVar5 + -0x10000 >> 1);
      uVar2 = ~(iVar4 + -0x10000 >> 1);
      goto LAB_00108788;
    default:
      goto LAB_0010871c;
    }
    uVar2 = uVar3;
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    uVar3 = 0;
    uVar2 = 0;
  }
LAB_00108788:
  uVar6 = *(undefined8 *)(param_1 + 0xe);
  iVar1 = FUN_0010853c(uVar6,param_2,&local_20);
  if (iVar1 != 0) {
    if (*param_1 == 0) {
      if ((((-1 < (int)((ulong)(local_20 + -1) >> 0x10)) &&
           (-1 < (int)((ulong)(local_18 + -1) >> 0x10))) &&
          ((int)((ulong)(local_10 + -1) >> 0x10) < param_1[0x28])) &&
         ((int)((ulong)(local_8 + -1) >> 0x10) < param_1[0x29])) {
        *param_3 = *param_3 | 0x800000;
      }
      if (((-1 < (int)((ulong)(local_20 + -0x8000) >> 0x10)) &&
          (-1 < (int)((ulong)(local_18 + -0x8000) >> 0x10))) &&
         (((int)((ulong)(local_10 + 0x8000) >> 0x10) < param_1[0x28] &&
          ((int)((ulong)(local_8 + 0x8000) >> 0x10) < param_1[0x29])))) {
        *param_3 = *param_3 | 0x1000000;
      }
    }
    local_30 = (int)*(undefined8 *)param_2 + -1;
    iStack_2c = (int)((ulong)*(undefined8 *)param_2 >> 0x20) + -1;
    local_28 = (int)*(undefined8 *)(param_2 + 2);
    iStack_24 = (int)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
    _local_28 = CONCAT44(iStack_24 + 1,local_28 + 1);
    iVar1 = FUN_0010853c(uVar6,&local_30,&local_20);
    if (((iVar1 != 0) && ((int)uVar3 + local_20 + 0x7ffffff8U < 0x100000000)) &&
       (((int)uVar2 + local_18 + 0x7ffffff8U < 0x100000000 &&
        ((int)uVar3 + local_10 + (long)iVar5 + 0x80000008U < 0x100000000)))) {
      return (int)uVar2 + local_8 + (long)iVar4 + 0x80000008U < 0x100000000;
    }
  }
LAB_0010871c:
  return false;
}

