// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: _dl_signal_error
// address: 0x114f98
// body: available
// range: 0x114f98-0x115137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115070 to 0x116550 __longjmp (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1150fc to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_signal_error(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *__s;
  char *__s_00;
  char *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  byte bVar4;
  size_t sVar5;
  size_t sVar6;
  void *__dest;
  void *pvVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined1 auStack_400 [1024];
  
  puVar3 = catch_hook;
  __s = "DYNAMIC LINKER BUG!!!";
  if (param_4 != (char *)0x0) {
    __s = param_4;
  }
  __s_00 = "";
  if (param_2 != (char *)0x0) {
    __s_00 = param_2;
  }
  if (catch_hook != (undefined8 *)0x0) {
    sVar5 = strlen(__s_00);
    sVar6 = strlen(__s);
    sVar6 = sVar6 + 1;
    __dest = malloc(sVar5 + 1 + sVar6);
    if (__dest == (void *)0x0) {
      puVar8 = (undefined8 *)puVar3[1];
      puVar9 = (undefined1 *)puVar3[2];
      *(undefined1 **)*puVar3 = &DAT_00117d48;
      *puVar8 = "out of memory";
      *puVar9 = 0;
    }
    else {
      pvVar7 = memcpy(__dest,__s,sVar6);
      puVar11 = (undefined8 *)*puVar3;
      memcpy((void *)((long)pvVar7 + sVar6),__s_00,sVar5 + 1);
      lVar2 = _rtld_global;
      puVar8 = (undefined8 *)puVar3[1];
      *puVar11 = (void *)((long)pvVar7 + sVar6);
      *puVar8 = __dest;
      if (lVar2 == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = *(byte *)(lVar2 + 0x314) >> 2 & 1;
      }
      *(byte *)puVar3[2] = bVar4;
    }
    *(int *)puVar3[3] = param_1;
                    /* WARNING: Subroutine does not return */
    __longjmp((__jmp_buf_tag *)(puVar3 + 4),1);
  }
  pcVar12 = (char *)*_dl_argv;
  if (pcVar12 == (char *)0x0) {
    pcVar12 = "<program name unknown>";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "error while loading shared libraries";
  }
  pcVar10 = "";
  pcVar1 = ": ";
  if (*__s_00 == '\0') {
    pcVar1 = "";
  }
  if (param_1 == 0) {
    puVar9 = &DAT_00117d48;
  }
  else {
    puVar9 = (undefined1 *)__strerror_r(param_1,auStack_400,0x400);
    pcVar10 = ": ";
  }
  _dl_dprintf(2,"%s: %s: %s%s%s%s%s\n",pcVar12,param_3,__s_00,pcVar1,__s,pcVar10,puVar9);
                    /* WARNING: Subroutine does not return */
  _exit(0x7f);
}

