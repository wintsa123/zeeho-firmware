// 功能：功能未能确认；可见对 fopen、dsd_read_raw 的调用。
// rea decompile_all
// name: dsd_open
// address: 0x1041f0
// body: available
// range: 0x1041f0-0x1042c3 inclusive
// range: 0x1042c8-0x10430b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * dsd_open(char *param_1)

{
  int iVar1;
  void *__ptr;
  FILE *pFVar2;
  void *pvVar3;
  undefined1 auStack_8 [8];
  
  __ptr = malloc(0xa0);
  if (param_1 == (char *)0x0) {
    *(undefined4 *)((long)__ptr + 0x18) = 0;
    *(undefined8 *)((long)__ptr + 8) = _stdin;
  }
  else {
    pFVar2 = fopen(param_1,"rb");
    *(FILE **)((long)__ptr + 8) = pFVar2;
    if (pFVar2 == (FILE *)0x0) goto LAB_001042f0;
    *(undefined4 *)((long)__ptr + 0x18) = 1;
  }
  *(undefined4 *)((long)__ptr + 0x1c) = 0;
  *(undefined4 *)((long)__ptr + 0x20) = 0;
  *(undefined4 *)((long)__ptr + 0x2c) = 0;
  *(undefined4 *)((long)__ptr + 0x30) = 0;
  *(undefined8 *)((long)__ptr + 0x38) = 0;
  dsd_read_raw(auStack_8,4,__ptr);
  iVar1 = memcmp(auStack_8,&DAT_00104ef0,4);
  if (iVar1 == 0) {
    *(undefined4 *)((long)__ptr + 0x24) = 0;
    iVar1 = dsf_init(__ptr);
  }
  else {
    iVar1 = memcmp(auStack_8,&LAB_00104ef8,4);
    if (iVar1 != 0) goto LAB_001042f0;
    *(undefined4 *)((long)__ptr + 0x24) = 1;
    iVar1 = dsdiff_init(__ptr);
  }
  if (iVar1 != 0) {
    *(char *)((long)__ptr + 0x70) = (char)*(uint *)((long)__ptr + 0x2c);
    *(undefined4 *)((long)__ptr + 0x74) = 0;
    pvVar3 = malloc((ulong)*(uint *)((long)__ptr + 0x78) * (ulong)*(uint *)((long)__ptr + 0x2c));
    *(void **)((long)__ptr + 0x88) = pvVar3;
    return __ptr;
  }
LAB_001042f0:
  free(__ptr);
  return (void *)0x0;
}

