// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_004b05fc
// address: 0x4b05fc
// body: available
// range: 0x4b05fc-0x4b071b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b05fc(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long local_10;
  long *plStack_8;
  
  do {
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    local_10 = 0;
    plStack_8 = &local_10;
    switch(*param_1) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      FUN_004afbc8(*(undefined8 *)(param_1 + 6),&local_10,10);
LAB_004b0650:
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(local_10 + 8);
      break;
    case 0x16:
    case 0x17:
      if (*(long *)(param_1 + 6) != 0) {
        FUN_004afbc8(*(long *)(param_1 + 6),&local_10,3);
        lVar2 = local_10;
        if (local_10 != 0) goto LAB_004b0688;
        do {
          lVar2 = FUN_004a8ccc("redir error");
LAB_004b0688:
          pcVar3 = *(char **)(lVar2 + 8);
          iVar1 = FUN_004a76c0(pcVar3);
          if (iVar1 != 0) {
            iVar1 = FUN_004a73a4(pcVar3,0,10);
            if ((*DAT_00529350 == 0 && iVar1 < 0) != (*DAT_00529350 != 0)) {
              if ((*pcVar3 != '-') || (pcVar3[1] != '\0')) {
                FUN_004a956c("bad fd number");
                goto switchD_004b063c_default;
              }
              iVar1 = -1;
            }
            param_1[5] = iVar1;
            goto switchD_004b063c_default;
          }
        } while (param_1[4] != 1);
        *param_1 = 0x11;
        goto LAB_004b0650;
      }
    }
switchD_004b063c_default:
    param_1 = *(undefined4 **)(param_1 + 2);
  } while( true );
}

