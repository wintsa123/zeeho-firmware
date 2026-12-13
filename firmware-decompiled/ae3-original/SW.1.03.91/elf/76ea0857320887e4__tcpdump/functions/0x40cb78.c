// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0040cb78
// address: 0x40cb78
// body: available
// range: 0x40cb78-0x40cd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040cb78(long param_1,ushort param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  int local_18 [2];
  long local_10;
  char local_4;
  
  uVar2 = FUN_00462230(param_1,param_3,param_4,local_18);
  if (-1 < (int)uVar2) {
    if (local_4 == '\a') {
      if (uVar2 < param_4) {
        (**(code **)(param_1 + 0x98))(param_1,"[%d extra after SEQ of varbind]",param_4 - uVar2);
      }
      lVar9 = local_10;
      iVar8 = local_18[0];
LAB_0040cc38:
      do {
        if (iVar8 == 0) {
          return;
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
        iVar3 = FUN_00462230(param_1,lVar9,iVar8,local_18);
        lVar1 = local_10;
        iVar5 = local_18[0];
        if (iVar3 < 0) {
          return;
        }
        if (local_4 != '\a') {
          pcVar6 = "[!varbind]";
          pcVar7 = *(code **)(param_1 + 0x98);
          goto LAB_0040cbcc;
        }
        lVar9 = lVar9 + iVar3;
        iVar8 = iVar8 - iVar3;
        iVar3 = FUN_00462230(param_1,local_10,local_18[0],local_18);
        if (iVar3 < 0) {
          return;
        }
        if (local_4 != '\x03') {
          pcVar6 = "[objName!=OID]";
          pcVar7 = *(code **)(param_1 + 0x98);
          goto LAB_0040cbcc;
        }
        iVar4 = FUN_004628e8(param_1,local_18);
        if (iVar4 < 0) {
          return;
        }
        if (1 < param_2 && param_2 != 5) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a5db6);
        }
        iVar5 = FUN_00462230(param_1,lVar1 + iVar3,iVar5 - iVar3,local_18);
        if (iVar5 < 0) {
          return;
        }
        if (param_2 < 2 || param_2 == 5) {
          if (local_4 == '\x01') goto LAB_0040cc38;
          (**(code **)(param_1 + 0x98))(param_1,"[objVal!=NULL]");
        }
        else if (local_4 == '\x01') goto LAB_0040cc38;
        iVar5 = FUN_004628e8(param_1,local_18);
      } while (-1 < iVar5);
    }
    else {
      pcVar7 = *(code **)(param_1 + 0x98);
      pcVar6 = "[!SEQ of varbind]";
LAB_0040cbcc:
      (*pcVar7)(param_1,pcVar6);
      FUN_004628e8(param_1,local_18);
    }
  }
  return;
}

