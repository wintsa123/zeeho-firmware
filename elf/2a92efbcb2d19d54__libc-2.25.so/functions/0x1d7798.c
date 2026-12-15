// 功能：功能未能确认；可见对 fopen64、getdelim 的调用。
// rea decompile_all
// name: FUN_001d7798
// address: 0x1d7798
// body: available
// range: 0x1d7798-0x1d7973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d7798(ulong param_1,long param_2)

{
  char *__nptr;
  char *pcVar1;
  ulong uVar2;
  uint uVar3;
  char cVar4;
  undefined *puVar5;
  FILE *__stream;
  __ssize_t _Var6;
  ulonglong uVar7;
  ulonglong uVar8;
  long lVar9;
  char *local_20;
  size_t sStack_18;
  char *local_10;
  char *local_8;
  
  __stream = fopen64("/proc/self/maps","rce");
  if (__stream == (FILE *)0x0) {
    puVar5 = PTR_00246e40;
    lVar9 = tpidr_el0;
    if (*(int *)(puVar5 + lVar9) != 2 && *(int *)(puVar5 + lVar9) != 0xd) {
      return 0xffffffff;
    }
  }
  else {
    uVar3 = __stream->_flags;
    __stream->_flags = uVar3 | 0x8000;
    local_20 = (char *)0x0;
    sStack_18 = 0;
    pcVar1 = local_8;
    if ((uVar3 >> 4 & 1) == 0) {
      uVar2 = param_1 + param_2;
      do {
        _Var6 = getdelim(&local_20,&sStack_18,10,__stream);
        pcVar1 = local_8;
        if (_Var6 < 1) break;
        uVar7 = strtoull(local_20,&local_10,0x10);
        pcVar1 = local_8;
        if (local_10 == local_20) break;
        __nptr = local_10 + 1;
        cVar4 = *local_10;
        local_10 = __nptr;
        if (cVar4 != '-') break;
        uVar8 = strtoull(__nptr,&local_8,0x10);
        pcVar1 = local_8;
        if (local_8 == local_10) break;
        pcVar1 = local_8 + 1;
        if (*local_8 != ' ') break;
        if (uVar7 < uVar2 && param_1 < uVar8) {
          pcVar1 = local_8 + 2;
          if (local_8[1] != 'r') break;
          pcVar1 = local_8 + 3;
          if (local_8[2] != '-') break;
          if (uVar7 <= param_1 && uVar2 <= uVar8) {
            param_2 = 0;
            break;
          }
          if (param_1 < uVar7) {
            lVar9 = param_2 - uVar2;
            param_2 = (uVar7 + param_2) - uVar8;
            if (uVar2 <= uVar8) {
              param_2 = uVar7 + lVar9;
            }
          }
          else {
            param_2 = (param_1 + param_2) - uVar8;
          }
          if (param_2 == 0) break;
        }
        local_8 = pcVar1;
        pcVar1 = local_8;
      } while (((uint)__stream->_flags >> 4 & 1) == 0);
    }
    local_8 = pcVar1;
    fclose(__stream);
    free(local_20);
    if (param_2 != 0) {
      return 0xffffffff;
    }
  }
  return 1;
}

