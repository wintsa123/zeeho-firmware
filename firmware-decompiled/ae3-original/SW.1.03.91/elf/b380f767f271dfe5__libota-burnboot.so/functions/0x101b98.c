// 功能：功能未能确认；可见对 fopen、fseek 的调用。
// rea decompile_all
// name: FUN_00101b98
// address: 0x101b98
// body: available
// range: 0x101b98-0x101da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a5b839dedf2dd8477b45d875e8e62e50a9fe865328420f9469b33c27ea4a95b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00101d94) */

undefined8 FUN_00101b98(char *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  FILE *__stream;
  long lVar3;
  void *__ptr;
  
  memset(param_2,0,0x10);
  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    printf("can not open %s\n",param_1);
  }
  else {
    fseek(__stream,0,2);
    lVar3 = ftell(__stream);
    *param_2 = (uint)lVar3;
    fseek(__stream,0,0);
    if (*param_2 == 0) {
      puts("cannt cat boot part size");
    }
    else {
      __ptr = malloc((ulong)*param_2);
      if (__ptr != (void *)0x0) {
        fread(__ptr,(ulong)*param_2,1,__stream);
        iVar1 = FUN_00101aec("eGON.BT0",__ptr,*param_2);
        if (0 < iVar1) {
          param_2[1] = iVar1 - 4;
        }
        uVar2 = FUN_00101aec("sunxi-package",__ptr,*param_2);
        if (0 < (int)uVar2) {
          param_2[2] = uVar2;
        }
        if (param_2[2] != 0) {
          param_2[3] = *param_2 - 0x4001;
        }
        if (__stream != (FILE *)0x0) {
          fclose(__stream);
        }
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        return 0;
      }
      printf("cannt malloc buf size %u\n",*param_2);
    }
  }
  if (__stream != (FILE *)0x0) {
    fclose(__stream);
  }
  return 0xffffffff;
}

