// 功能：功能未能确认；可见对 sqlite3_stricmp、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0040de58
// address: 0x40de58
// body: available
// range: 0x40de58-0x40e04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40debc to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040de58(undefined8 param_1,undefined8 param_2,int param_3,undefined8 *param_4,
                undefined8 *param_5,undefined8 *param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  size_t sVar6;
  void *__s;
  void *pvVar7;
  char cVar8;
  int iVar9;
  uint __line;
  long lVar10;
  char *__function;
  
  iVar3 = sqlite3_stricmp(*param_4,"zipfile");
  if (iVar3 != 0) {
    pcVar4 = "0==sqlite3_stricmp(argv[0], \"zipfile\")";
    __function = "zipfileConnect";
    __line = 0x110f;
LAB_0040debc:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"shell.c",__line,__function);
  }
  iVar3 = sqlite3_stricmp(param_4[2],"zipfile");
  if (((iVar3 == 0) || (3 < param_3)) && (param_3 < 5)) {
    if (param_3 == 4) {
      pcVar4 = (char *)param_4[3];
      sVar6 = strlen(pcVar4);
      iVar9 = (int)sVar6 + 1;
    }
    else {
      pcVar4 = (char *)0x0;
      iVar9 = 0;
    }
    iVar3 = sqlite3_declare_vtab
                      (param_1,
                       "CREATE TABLE y(name PRIMARY KEY,mode,mtime,sz,rawdata,data,method,z HIDDEN) WITHOUT ROWID;"
                      );
    if (iVar3 == 0) {
      __s = (void *)sqlite3_malloc(iVar9 + 0x10068);
      if (__s == (void *)0x0) {
        return 7;
      }
      memset(__s,0,(long)(iVar9 + 0x10068));
      *(undefined8 *)((long)__s + 0x20) = param_1;
      *(long *)((long)__s + 0x28) = (long)__s + 0x68;
      if (pcVar4 != (char *)0x0) {
        *(void **)((long)__s + 0x18) = (void *)((long)__s + 0x10068);
        pvVar7 = memcpy((void *)((long)__s + 0x10068),pcVar4,(long)iVar9);
        cVar8 = *(char *)((long)__s + 0x10068);
        if (((byte)(cVar8 - 0x22) < 0x3f) &&
           ((0x4200000000000021U >> ((ulong)(uint)(byte)(cVar8 - 0x22) & 0x3f) & 1) != 0)) {
          if (cVar8 == '[') {
            cVar8 = ']';
          }
          lVar10 = 0;
          iVar9 = 1;
          while( true ) {
            cVar2 = *(char *)((long)pvVar7 + (long)iVar9);
            if (cVar2 == '\0') break;
            iVar1 = iVar9 + 1;
            if (cVar2 == cVar8) {
              iVar9 = iVar9 + 2;
              if (*(char *)((long)pvVar7 + (long)iVar1) != cVar8) {
                *(undefined1 *)((long)pvVar7 + (long)(int)lVar10) = 0;
                goto LAB_0040e024;
              }
            }
            else {
              iVar9 = iVar1;
            }
            *(char *)((long)pvVar7 + lVar10) = cVar2;
            lVar10 = lVar10 + 1;
          }
          pcVar4 = "0";
          __function = "zipfileDequote";
          __line = 0x10e8;
          goto LAB_0040debc;
        }
      }
    }
    else {
      __s = (void *)0x0;
    }
LAB_0040e024:
    *param_5 = __s;
  }
  else {
    iVar3 = 1;
    uVar5 = sqlite3_mprintf("zipfile constructor requires one argument");
    *param_6 = uVar5;
  }
  return iVar3;
}

