// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00109948
// address: 0x109948
// body: available
// range: 0x109948-0x109af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109948(long param_1)

{
  char *__s2;
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *(undefined8 *)(param_1 + 0x7270) = 0;
  *(undefined8 *)(param_1 + 0x7278) = 0;
  *(undefined8 *)(param_1 + 0x7280) = 0;
  *(undefined8 *)(param_1 + 0x7288) = 0;
  *(undefined8 *)(param_1 + 0x7290) = 0;
  *(undefined8 *)(param_1 + 0x7298) = 0;
  lVar2 = *(long *)(param_1 + 0x72b8);
  for (lVar4 = 0; lVar2 != lVar4; lVar4 = lVar4 + 1) {
    lVar3 = *(long *)(param_1 + 0x72b0) + lVar4 * 0x38;
    __s2 = (char *)(lVar3 + 3);
    iVar1 = strncmp("TIT2",__s2,4);
    if (iVar1 == 0) {
      *(long *)(param_1 + 0x7270) = lVar3 + 0x20;
    }
    else {
      iVar1 = strncmp("TALB",__s2,4);
      if (iVar1 == 0) {
        *(long *)(param_1 + 0x7280) = lVar3 + 0x20;
      }
      else {
        iVar1 = strncmp("TPE1",__s2,4);
        if (iVar1 == 0) {
          *(long *)(param_1 + 0x7278) = lVar3 + 0x20;
        }
        else {
          iVar1 = strncmp("TYER",__s2,4);
          if (iVar1 == 0) {
            *(long *)(param_1 + 0x7288) = lVar3 + 0x20;
          }
          else {
            iVar1 = strncmp("TCON",__s2,4);
            if (iVar1 == 0) {
              *(long *)(param_1 + 0x7290) = lVar3 + 0x20;
            }
          }
        }
      }
    }
  }
  lVar2 = *(long *)(param_1 + 0x72a8);
  for (lVar4 = 0; lVar2 != lVar4; lVar4 = lVar4 + 1) {
    lVar3 = *(long *)(param_1 + 0x72a0) + lVar4 * 0x38;
    if ((*(long *)(lVar3 + 0x18) == 0) || (**(char **)(lVar3 + 8) == '\0')) {
      *(long *)(param_1 + 0x7298) = lVar3 + 0x20;
    }
  }
  if ((*(long *)(param_1 + 0x7298) == 0) && (lVar2 != 0)) {
    *(long *)(param_1 + 0x7298) = *(long *)(param_1 + 0x72a0) + lVar2 * 0x38 + -0x18;
  }
  return;
}

