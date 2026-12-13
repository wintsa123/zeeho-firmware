// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: ns_makecanon
// address: 0x10c618
// body: available
// range: 0x10c618-0x10c737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_makecanon(char *param_1,char *param_2,size_t param_3)

{
  undefined *puVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  size_t __n;
  char *pcVar5;
  
  sVar3 = strlen(param_1);
  if (param_3 < sVar3 + 2) {
    puVar1 = PTR_00120fa8;
    lVar4 = tpidr_el0;
    iVar2 = -1;
    *(undefined4 *)(puVar1 + lVar4) = 0x5a;
  }
  else {
    __n = sVar3 + 1;
    memcpy(param_2,param_1,__n);
    if (sVar3 == 0) {
LAB_0010c6d0:
      __n = 1;
      pcVar5 = param_2;
    }
    else {
      lVar4 = sVar3 - 1;
      if (param_2[sVar3 - 1] == '.') {
        while( true ) {
          if ((sVar3 != 1) && (param_2[lVar4 + -1] == '\\')) {
            if (sVar3 == 2) {
              pcVar5 = param_2 + 2;
              __n = 3;
              goto LAB_0010c6d8;
            }
            if (param_2[lVar4 + -2] != '\\') {
              __n = sVar3 + 1;
              pcVar5 = param_2 + sVar3;
              goto LAB_0010c6d8;
            }
          }
          param_2[sVar3 - 1] = '\0';
          sVar3 = sVar3 - 1;
          if (lVar4 == 0) goto LAB_0010c6d0;
          if (param_2[lVar4 + -1] != '.') break;
          lVar4 = lVar4 + -1;
        }
        __n = lVar4 + 1;
        pcVar5 = param_2 + lVar4;
      }
      else {
        pcVar5 = param_2 + sVar3;
      }
    }
LAB_0010c6d8:
    *pcVar5 = '.';
    param_2[__n] = '\0';
    iVar2 = 0;
  }
  return iVar2;
}

