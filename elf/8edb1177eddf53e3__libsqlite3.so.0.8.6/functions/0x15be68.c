// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x23 处的操作。
// rea decompile_all
// name: FUN_0015be68
// address: 0x15be68
// body: available
// range: 0x15be68-0x15c057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015be68(long param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  char local_19;
  undefined4 local_18;
  uint local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar2 = FUN_0011da88(param_1,param_3);
  if (iVar2 != param_3) {
    uVar1 = 0;
    if (*(uint *)(param_1 + 0x30) != 0) {
      uVar1 = DAT_001cb868 / *(uint *)(param_1 + 0x30);
    }
    if (uVar1 + 1 != param_3) {
      iVar2 = FUN_0011349c(*(long *)(*(long *)(param_1 + 0x18) + 0x50) + 0x24);
      if (iVar2 == 0) {
        return 0x65;
      }
      iVar2 = FUN_00142660(param_1,param_3,&local_19,&local_18);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_19 == '\x01') {
        iVar2 = FUN_00142210(0x10325);
        return iVar2;
      }
      if (local_19 == '\x02') {
        if (param_4 != 0) {
          return 0;
        }
        iVar2 = FUN_0015b0dc(param_1,&local_8,&local_10,param_3,1);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_00114910(local_8);
        goto LAB_0015bf60;
      }
      iVar2 = FUN_001148b8(param_1,param_3,&local_10,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar1 = param_2;
      if (param_4 != 0) {
        uVar1 = 0;
      }
      uVar4 = 2;
      if (param_4 != 0) {
        uVar4 = 0;
      }
      do {
        iVar2 = FUN_0015b0dc(param_1,&local_8,&local_14,uVar1,uVar4);
        if (iVar2 != 0) {
          FUN_00114910(local_10);
          return iVar2;
        }
        FUN_00114910(local_8);
      } while ((param_4 != 0) && (param_2 < local_14));
      iVar2 = FUN_0015bab0(param_1,local_10,local_19,local_18,local_14,param_4);
      FUN_00114910(local_10);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  if (param_4 != 0) {
    return 0;
  }
LAB_0015bf60:
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x30) != 0) {
    uVar1 = DAT_001cb868 / *(uint *)(param_1 + 0x30);
  }
  uVar3 = (ulong)(uVar1 + 1);
  do {
    do {
      param_3 = param_3 + -1;
    } while ((int)uVar3 == param_3);
    iVar2 = FUN_0011da88(param_1,param_3);
  } while (iVar2 == param_3);
  *(undefined1 *)(param_1 + 0x23) = 1;
  *(int *)(param_1 + 0x3c) = param_3;
  return 0;
}

