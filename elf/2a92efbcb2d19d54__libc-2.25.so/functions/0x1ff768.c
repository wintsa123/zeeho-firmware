// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: _dl_signal_error
// address: 0x1ff768
// body: available
// range: 0x1ff768-0x1ff917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d68 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dl_signal_error(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *param6;
  char *param4;
  char *param5;
  long lVar1;
  undefined *puVar2;
  byte bVar3;
  size_t sVar4;
  size_t sVar5;
  void *__dest;
  void *pvVar6;
  char *param8;
  undefined8 *puVar7;
  undefined1 *puVar8;
  char *param7;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char *param2;
  char acStack_400 [1024];
  
  puVar2 = PTR_00246d68;
  lVar1 = tpidr_el0;
  puVar10 = *(undefined8 **)(puVar2 + lVar1);
  param6 = "DYNAMIC LINKER BUG!!!";
  if (param_4 != (char *)0x0) {
    param6 = param_4;
  }
  param4 = "";
  if (param_2 != (char *)0x0) {
    param4 = param_2;
  }
  if (puVar10 != (undefined8 *)0x0) {
    sVar4 = strlen(param4);
    sVar5 = strlen(param6);
    sVar5 = sVar5 + 1;
    __dest = malloc(sVar4 + 1 + sVar5);
    if (__dest == (void *)0x0) goto LAB_001ff850;
    pvVar6 = memcpy(__dest,param6,sVar5);
    puVar9 = (undefined8 *)*puVar10;
    memcpy((void *)((long)pvVar6 + sVar5),param4,sVar4 + 1);
    lVar1 = __rtld_global;
    puVar7 = (undefined8 *)puVar10[1];
    *puVar9 = (void *)((long)pvVar6 + sVar5);
    *puVar7 = __dest;
    if (lVar1 == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = *(byte *)(lVar1 + 0x314) >> 2 & 1;
    }
    *(byte *)puVar10[2] = bVar3;
    do {
      *(int *)puVar10[3] = param_1;
      FUN_00130fd0(puVar10 + 4,1);
LAB_001ff850:
      puVar7 = (undefined8 *)puVar10[1];
      puVar8 = (undefined1 *)puVar10[2];
      *(char **)*puVar10 = "";
      *puVar7 = "out of memory";
      *puVar8 = 0;
    } while( true );
  }
  param2 = (char *)*__dl_argv;
  if (param2 == (char *)0x0) {
    param2 = "<program name unknown>";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "error while loading shared libraries";
  }
  param7 = "";
  param5 = ": ";
  if (*param4 == '\0') {
    param5 = "";
  }
  if (param_1 != 0) goto LAB_001ff8e0;
  param8 = "";
  do {
    dprintf(2,"%s: %s: %s%s%s%s%s\n",param2,param_3,param4,param5,param6,param7,param8);
    _Exit(0x7f);
LAB_001ff8e0:
    param8 = strerror_r(param_1,acStack_400,0x400);
    param7 = ": ";
  } while( true );
}

