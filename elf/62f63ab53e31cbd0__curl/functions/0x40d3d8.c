// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_0040d3d8
// address: 0x40d3d8
// body: available
// range: 0x40d3d8-0x40d53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d3d8(undefined8 param_1,long param_2,char param_3,undefined8 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  void *pvVar5;
  char *__s;
  char local_200;
  undefined1 auStack_1ff [255];
  undefined1 auStack_100 [256];
  
  __s = (char *)*param_4;
  if (__s != (char *)0x0) {
    pcVar1 = strchr(__s,0x3a);
    pcVar2 = strchr(__s,0x3b);
    if ((pcVar1 == (char *)0x0) && (*__s != ';')) {
      local_200 = '\0';
      memset(auStack_1ff,0,0xff);
      sVar3 = strlen(__s);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      if (param_2 == 0 && param_3 != '\0') {
        curl_msnprintf(auStack_100,0x100,"Enter %s password for user \'%s\':",param_1,*param_4);
      }
      else {
        curl_msnprintf(auStack_100,0x100,"Enter %s password for user \'%s\' on URL #%zu:",param_1,
                       *param_4,param_2 + 1);
      }
      FUN_00408ac0(auStack_100,&local_200,0x100);
      sVar4 = strlen(&local_200);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = ';';
      }
      pvVar5 = realloc((void *)*param_4,sVar3 + 2 + sVar4);
      if (pvVar5 == (void *)0x0) {
        return 0x1b;
      }
      *(undefined1 *)((long)pvVar5 + sVar3) = 0x3a;
      memcpy((void *)((long)pvVar5 + sVar3 + 1),&local_200,sVar4 + 1);
      *param_4 = pvVar5;
    }
  }
  return 0;
}

