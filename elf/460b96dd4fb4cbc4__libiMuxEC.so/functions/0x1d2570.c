// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: string_build_path
// address: 0x1d2570
// body: available
// range: 0x1d2570-0x1d26e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * string_build_path(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined1 uStack0000000000000000;
  undefined8 *puVar6;
  int local_48;
  
  if (param_1 == (char *)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    sVar3 = strlen(param_1);
    iVar1 = (int)sVar3 + 1;
    local_48 = -0x30;
    puVar6 = (undefined8 *)register0x00000008;
    pcVar5 = param_2;
    iVar2 = local_48;
    while (pcVar5 != (char *)0x0) {
      sVar3 = strlen(pcVar5);
      iVar1 = iVar1 + 1 + (int)sVar3;
      puVar4 = puVar6;
      if (iVar2 < 0) {
        local_48 = iVar2 + 8;
        if (local_48 < 1) {
          puVar4 = (undefined8 *)(&uStack0000000000000000 + iVar2);
        }
        else {
          puVar6 = puVar6 + 1;
        }
      }
      else {
        puVar6 = puVar6 + 1;
        local_48 = iVar2;
      }
      iVar2 = local_48;
      pcVar5 = (char *)*puVar4;
    }
    pcVar5 = malloc((long)iVar1);
    strcpy(pcVar5,param_1);
    local_48 = -0x30;
    puVar6 = (undefined8 *)register0x00000008;
    iVar1 = local_48;
    while (param_2 != (char *)0x0) {
      sVar3 = strlen(pcVar5);
      pcVar5[sVar3] = '/';
      strcpy(pcVar5 + sVar3 + 1,param_2);
      puVar4 = puVar6;
      if (iVar1 < 0) {
        local_48 = iVar1 + 8;
        if (local_48 < 1) {
          puVar4 = (undefined8 *)(&uStack0000000000000000 + iVar1);
        }
        else {
          puVar6 = puVar6 + 1;
        }
      }
      else {
        puVar6 = puVar6 + 1;
        local_48 = iVar1;
      }
      iVar1 = local_48;
      param_2 = (char *)*puVar4;
    }
  }
  return pcVar5;
}

