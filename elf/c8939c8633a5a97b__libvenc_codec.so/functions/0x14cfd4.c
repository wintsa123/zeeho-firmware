// 功能：功能未能确认；可见对 h265InitRps、memcpy 的调用。
// rea decompile_all
// name: h265InitGop
// address: 0x14cfd4
// body: available
// range: 0x14cfd4-0x14d27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265InitGop(long param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = true;
  if (param_2 != (int *)0x0) {
    if ((*param_2 < 0x40) && (0 < *param_2)) {
      *(int *)(param_1 + 0x104) = *param_2;
      iVar3 = *(int *)(param_1 + 0x104);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = param_2[1] / iVar3;
      }
      if (param_2[1] == iVar1 * iVar3) {
        iVar3 = param_2[1];
      }
      else {
        iVar3 = *(int *)(param_1 + 0x104) << 1;
      }
      *(int *)(param_1 + 0x108) = iVar3;
      *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x104);
      *(int *)(param_1 + 0x110) = param_2[2];
      *(char *)(param_1 + 0x114) = (char)param_2[3];
      *(undefined1 *)(param_1 + 0x115) = *(undefined1 *)((long)param_2 + 0xd);
      *(char *)(param_1 + 0x2094) = (char)param_2[0x7e3];
      *(undefined1 *)(param_1 + 0x2095) = *(undefined1 *)((long)param_2 + 0x1f8d);
      if (*(char *)((long)param_2 + 0x1f8e) == '\0') {
        h265InitRps(param_1,0);
      }
      else {
        memcpy((void *)(param_1 + 0x118),param_2 + 4,(long)(*param_2 + 2) * 0x7c);
      }
      bVar2 = false;
      *(undefined1 *)(param_1 + 0x116) = 1;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mgop_size is wrong\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InitGop",0x9f1);
      }
      bVar2 = true;
    }
  }
  if (bVar2) {
    if (*(char *)(param_1 + 0x2095) == '\0') {
      *(undefined4 *)(param_1 + 0x110) = 1;
      *(undefined1 *)(param_1 + 0x2094) = 1;
      *(undefined1 *)(param_1 + 0x115) = 1;
      *(undefined1 *)(param_1 + 0x114) = *(undefined1 *)(param_1 + 0x115);
    }
    else {
      *(undefined4 *)(param_1 + 0x110) = 2;
      *(undefined1 *)(param_1 + 0x2094) = 0;
      *(undefined1 *)(param_1 + 0x115) = 2;
      *(undefined1 *)(param_1 + 0x114) = *(undefined1 *)(param_1 + 0x115);
    }
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x104);
    h265InitRps(param_1,0);
  }
  memcpy((void *)(param_1 + 0x2098),(void *)(param_1 + 0x118),0x1f7c);
  return;
}

