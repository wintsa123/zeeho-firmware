// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041f688
// address: 0x41f688
// body: available
// range: 0x41f688-0x41f81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f688(string *param_1)

{
  string *__dest;
  string *__src;
  string *psVar1;
  size_t __n;
  long lVar2;
  string *psVar3;
  double dVar4;
  string *local_30;
  long local_28;
  long local_20;
  long lStack_18;
  double local_10;
  int local_8;
  
  local_30 = (string *)&local_20;
  if (param_1 + 0x10 == *(string **)param_1) {
    local_20 = *(long *)(param_1 + 0x10);
    lStack_18 = *(long *)(param_1 + 0x18);
  }
  else {
    local_20 = *(long *)(param_1 + 0x10);
    local_30 = *(string **)param_1;
  }
  param_1[0x10] = (string)0x0;
  local_10 = *(double *)(param_1 + 0x20);
  local_28 = *(long *)(param_1 + 8);
  dVar4 = *(double *)(param_1 + -0x10);
  local_8 = *(int *)(param_1 + 0x28);
  *(string **)param_1 = param_1 + 0x10;
  *(long *)(param_1 + 8) = 0;
  if (dVar4 == local_10) goto LAB_0041f75c;
LAB_0041f6e8:
  psVar3 = param_1;
  if (local_10 <= dVar4) {
LAB_0041f770:
    std::__cxx11::string::operator=(param_1,(string *)&local_30);
    *(int *)(param_1 + 0x28) = local_8;
    *(double *)(param_1 + 0x20) = local_10;
    if (local_30 != (string *)&local_20) {
      operator_delete(local_30);
    }
    return;
  }
  do {
    __src = *(string **)(psVar3 + -0x30);
    psVar1 = psVar3 + -0x20;
    __dest = *(string **)psVar3;
    if (__src == psVar1) {
      __n = *(size_t *)(psVar3 + -0x28);
      lVar2 = 0;
      if (__n != 0) {
        if (__n != 1) {
          memcpy(__dest,__src,__n);
          *(long *)(psVar3 + 8) = *(long *)(psVar3 + -0x28);
          *(undefined1 *)(*(long *)psVar3 + *(long *)(psVar3 + -0x28)) = 0;
          psVar1 = *(string **)(psVar3 + -0x30);
          goto LAB_0041f730;
        }
        *__dest = psVar3[-0x20];
        lVar2 = *(long *)(psVar3 + -0x28);
        __dest = *(string **)psVar3;
      }
      *(long *)(psVar3 + 8) = lVar2;
      __dest[lVar2] = (string)0x0;
      psVar1 = *(string **)(psVar3 + -0x30);
    }
    else {
      if (__dest == psVar3 + 0x10) {
        *(string **)psVar3 = __src;
        *(long *)(psVar3 + 8) = *(long *)(psVar3 + -0x28);
        *(long *)(psVar3 + 0x10) = *(long *)(psVar3 + -0x20);
      }
      else {
        *(string **)psVar3 = __src;
        *(long *)(psVar3 + 8) = *(long *)(psVar3 + -0x28);
        lVar2 = *(long *)(psVar3 + 0x10);
        *(long *)(psVar3 + 0x10) = *(long *)(psVar3 + -0x20);
        if (__dest != (string *)0x0) {
          *(string **)(psVar3 + -0x30) = __dest;
          *(long *)(psVar3 + -0x20) = lVar2;
          psVar1 = __dest;
          goto LAB_0041f730;
        }
      }
      *(string **)(psVar3 + -0x30) = psVar1;
    }
LAB_0041f730:
    *(long *)(psVar3 + -0x28) = 0;
    param_1 = psVar3 + -0x30;
    *psVar1 = (string)0x0;
    *(long *)(psVar3 + 0x20) = *(long *)(psVar3 + -0x10);
    dVar4 = *(double *)(psVar3 + -0x40);
    *(undefined4 *)(psVar3 + 0x28) = *(undefined4 *)(psVar3 + -8);
    if (dVar4 != local_10) goto LAB_0041f6e8;
LAB_0041f75c:
    psVar3 = param_1;
    if (*(int *)(param_1 + -8) <= local_8) goto LAB_0041f770;
  } while( true );
}

