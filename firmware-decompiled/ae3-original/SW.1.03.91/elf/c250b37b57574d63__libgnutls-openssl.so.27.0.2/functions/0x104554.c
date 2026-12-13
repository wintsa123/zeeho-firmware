// 功能：功能未能确认；可见对 fileno、ftello64 的调用。
// rea decompile_all
// name: _gnutls_fread_file
// address: 0x104554
// body: available
// range: 0x104554-0x1046ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f81f9591ceb2b3882adb9295f0889245c0e9e16329908a0180c93fa8efd47b91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * _gnutls_fread_file(FILE *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  size_t sVar3;
  int *piVar4;
  void *pvVar5;
  __off64_t _Var6;
  size_t __size;
  ulong uVar7;
  size_t __n;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  iVar1 = fileno(param_1);
  iVar1 = FUN_00106178(iVar1,auStack_80);
  if ((((iVar1 < 0) || ((local_70 & 0xf000) != 0x8000)) || (_Var6 = ftello64(param_1), _Var6 < 0))
     || (local_50 <= _Var6)) {
    __size = 0x2000;
  }
  else {
    __size = (local_50 - _Var6) + 1;
  }
  __ptr = malloc(__size);
  if (__ptr != (void *)0x0) {
    uVar7 = 0;
    while( true ) {
      __n = __size - uVar7;
      sVar3 = fread((void *)((long)__ptr + uVar7),1,__n,param_1);
      uVar7 = uVar7 + sVar3;
      if (__n != sVar3) break;
      if (__size == 0xffffffffffffffff) {
        iVar1 = 0xc;
        goto LAB_0010468c;
      }
      sVar3 = __size + (__size >> 1);
      if (~(__size >> 1) <= __size) {
        sVar3 = 0xffffffffffffffff;
      }
      pvVar5 = realloc(__ptr,sVar3);
      if (pvVar5 == (void *)0x0) {
        piVar4 = __errno_location();
        iVar1 = *piVar4;
        goto LAB_0010468c;
      }
      __size = sVar3;
      __ptr = pvVar5;
    }
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    iVar2 = ferror(param_1);
    if (iVar2 == 0) {
      if (uVar7 < __size - 1) {
        pvVar5 = realloc(__ptr,uVar7 + 1);
        if (pvVar5 != (void *)0x0) {
          __ptr = pvVar5;
        }
      }
      *(undefined1 *)((long)__ptr + uVar7) = 0;
      *param_2 = uVar7;
    }
    else {
LAB_0010468c:
      free(__ptr);
      __ptr = (void *)0x0;
      piVar4 = __errno_location();
      *piVar4 = iVar1;
    }
  }
  return __ptr;
}

