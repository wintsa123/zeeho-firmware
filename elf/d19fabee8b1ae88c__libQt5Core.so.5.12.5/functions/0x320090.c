// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_00320090
// address: 0x320090
// body: available
// range: 0x320090-0x32021b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00320090(long param_1,long *param_2,char param_3)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_18 = &QArrayData::shared_null;
                    /* try { // try from 003200d0 to 003201fb has its CatchHandler @ 0032021c */
  FUN_00205470(&local_18,*(undefined4 *)(*param_2 + 4));
  iVar3 = 0;
  do {
    if (*(int *)(*param_2 + 4) <= iVar3) {
      FUN_0031ffac(param_1,&local_18);
      FUN_00198570(&local_18);
      return;
    }
    uVar1 = FUN_001d9994(param_2,iVar3);
    if (uVar1 == 0xd) {
      if (param_3 == '\0') goto LAB_00320140;
      pcVar2 = "&#13;";
LAB_00320190:
      FUN_0019e71c(&local_10,pcVar2);
      QString::append(&local_18,local_10,uStack_8);
    }
    else {
      if (0xd < uVar1) {
        if (uVar1 == 0x26) {
          pcVar2 = "&amp;";
        }
        else if (uVar1 < 0x27) {
          if (uVar1 != 0x22) {
LAB_00320130:
            if (0xffdd < (ushort)(uVar1 - 0x20)) goto LAB_003201dc;
            goto LAB_00320140;
          }
          pcVar2 = "&quot;";
        }
        else if (uVar1 == 0x3c) {
          pcVar2 = "&lt;";
        }
        else {
          if (uVar1 != 0x3e) goto LAB_00320130;
          pcVar2 = "&gt;";
        }
        goto LAB_00320190;
      }
      if (uVar1 == 10) {
        if (param_3 != '\0') {
          pcVar2 = "&#10;";
          goto LAB_00320190;
        }
LAB_00320140:
        FUN_001d9914(&local_18,uVar1);
      }
      else {
        if (uVar1 < 0xb) {
          if (uVar1 != 9) goto LAB_00320130;
          if (param_3 != '\0') {
            pcVar2 = "&#9;";
            goto LAB_00320190;
          }
          goto LAB_00320140;
        }
LAB_003201dc:
        *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 0x40;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

