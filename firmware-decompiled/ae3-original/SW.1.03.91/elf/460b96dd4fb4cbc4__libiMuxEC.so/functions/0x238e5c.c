// 功能：功能未能确认；可见对 BUF_MEM_free 的调用。
// rea decompile_all
// name: FUN_00238e5c
// address: 0x238e5c
// body: available
// range: 0x238e5c-0x238fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00238e5c(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  char *__s;
  size_t sVar1;
  size_t sVar2;
  BUF_MEM *a;
  
  a = *(BUF_MEM **)(param_1 + 0x30);
  if (param_2 == 10) {
    return a->length;
  }
  if (param_2 < 0xb) {
    if (param_2 == 3) {
      sVar2 = a->length;
      if (param_4 == (undefined8 *)0x0) {
        return sVar2;
      }
      *param_4 = a->data;
      return sVar2;
    }
    if (param_2 < 4) {
      if (param_2 == 1) {
        __s = a->data;
        if (__s == (char *)0x0) {
          return 1;
        }
        sVar2 = a->max;
        if ((*(uint *)(param_1 + 0x20) >> 9 & 1) == 0) {
          memset(__s,0,sVar2);
          a->length = 0;
          return 1;
        }
        sVar1 = a->length;
        a->length = sVar2;
        a->data = __s + (sVar1 - sVar2);
        return 1;
      }
      if (param_2 == 2) {
        return (ulong)(a->length == 0);
      }
    }
    else {
      if (param_2 == 8) {
        return (long)*(int *)(param_1 + 0x1c);
      }
      if (param_2 == 9) {
        *(undefined4 *)(param_1 + 0x1c) = param_3;
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0x72) {
      if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x18) != 0 && a != (BUF_MEM *)0x0))
      {
        if ((*(uint *)(param_1 + 0x20) >> 9 & 1) != 0) {
          a->data = (char *)0x0;
        }
        BUF_MEM_free(a);
      }
      *(undefined4 *)(param_1 + 0x1c) = param_3;
      *(undefined8 **)(param_1 + 0x30) = param_4;
      return 1;
    }
    if (param_2 < 0x73) {
      if (param_2 < 0xd) {
        return 1;
      }
    }
    else {
      if (param_2 == 0x73) {
        if (param_4 == (undefined8 *)0x0) {
          return 1;
        }
        *param_4 = a;
        return 1;
      }
      if (param_2 == 0x82) {
        *(undefined4 *)(param_1 + 0x28) = param_3;
        return 1;
      }
    }
  }
  return 0;
}

