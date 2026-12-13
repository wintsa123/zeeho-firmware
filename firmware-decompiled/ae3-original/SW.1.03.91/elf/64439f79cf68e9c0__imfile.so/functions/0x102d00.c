// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00102d00
// address: 0x102d00
// body: available
// range: 0x102d00-0x102e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00102d00(undefined8 param_1,void *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *local_8;
  
  if (DAT_001178a0 == (char *)0x0) {
    pcVar5 = "imfile error: no file name given, file monitor can not be created";
  }
  else {
    if (DAT_001178a8 != (char *)0x0) {
      iVar4 = FUN_00102244(&local_8);
      puVar2 = local_8;
      if (iVar4 == 0) {
        if ((DAT_001178b8 == (char *)0x0) || (*DAT_001178b8 == '\0')) {
          local_8[5] = 0;
        }
        else {
          pcVar5 = strdup(DAT_001178b8);
          puVar2[5] = pcVar5;
          if (pcVar5 == (char *)0x0) {
            iVar4 = -6;
            goto LAB_00102d48;
          }
        }
        puVar2 = local_8;
        pcVar5 = strdup(DAT_001178a0);
        puVar3 = local_8;
        *puVar2 = pcVar5;
        pcVar5 = strdup(DAT_001178a8);
        puVar3[3] = pcVar5;
        pcVar5 = (char *)0x0;
        if (DAT_001178b0 != (char *)0x0) {
          pcVar5 = strdup(DAT_001178b0);
        }
        local_8[4] = pcVar5;
        *(undefined4 *)((long)local_8 + 0x3c) = DAT_001178c8._4_4_;
        *(undefined4 *)(local_8 + 7) = (undefined4)DAT_001178c8;
        if (DAT_001178d8 != 0) {
          if (*(char *)(DAT_00117888 + 0x30) == '\x01') {
            (*DAT_00117250)(0,0xfffff752,
                            "parameter \"maxLinesAtOnce\" not permited in inotify mode - ignored");
          }
          else {
            *(int *)(local_8 + 0xb) = (int)DAT_001178d8;
          }
        }
        *(undefined4 *)((long)local_8 + 0x5c) = DAT_001178e0;
        *(undefined4 *)((long)local_8 + 0x34) = _DAT_001178c4;
        uVar1 = DAT_001178d0;
        *(undefined1 *)(local_8 + 8) = 0;
        *(char *)((long)local_8 + 0x41) = (char)uVar1;
        *(undefined4 *)(local_8 + 10) = 0;
        iVar4 = FUN_001023d0();
        if (iVar4 == 0) {
          _DAT_001178c4 = 0;
          FUN_00102c94(0,0);
        }
      }
      goto LAB_00102d48;
    }
    pcVar5 = "imfile error: no tag value given, file monitor can not be created";
  }
  iVar4 = -0x7fe;
  (*DAT_00117250)(0,0xfffff802,pcVar5);
LAB_00102d48:
  free(param_2);
  return iVar4;
}

