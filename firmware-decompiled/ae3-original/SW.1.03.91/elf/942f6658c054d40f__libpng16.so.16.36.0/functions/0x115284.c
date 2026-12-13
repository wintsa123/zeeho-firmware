// 功能：功能未能确认；可见对 inflateReset、memcpy 的调用。
// rea decompile_all
// name: FUN_00115284
// address: 0x115284
// body: available
// range: 0x115284-0x11548b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00115284(long param_1,int param_2,uint param_3,long *param_4)

{
  size_t __n;
  int iVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  void *__src;
  long lVar4;
  int local_4;
  
  uVar2 = *(ulong *)(param_1 + 0x4a0);
  if (uVar2 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  if (uVar2 < param_3 + 1) {
    iVar1 = -4;
    FUN_0010692c(param_1,0xfffffffc);
  }
  else {
    lVar3 = uVar2 - (param_3 + 1);
    if (lVar3 != -1) {
      *param_4 = lVar3;
    }
    iVar1 = FUN_00114a14(param_1,*(undefined4 *)(param_1 + 0x288));
    if (iVar1 == 0) {
      uVar2 = (ulong)param_3;
      local_4 = param_2 - param_3;
      iVar1 = FUN_00115158(param_1,*(undefined4 *)(param_1 + 0x288),
                           *(long *)(param_1 + 0x4d0) + uVar2,&local_4,0,param_4);
      if (iVar1 == 1) {
        iVar1 = inflateReset(param_1 + 0x1b0);
        if (iVar1 == 0) {
          lVar4 = *param_4;
          lVar3 = uVar2 + lVar4;
          __n = lVar3 + 1;
          __s = (void *)FUN_0010abe0(param_1,__n);
          if (__s == (void *)0x0) {
            iVar1 = -4;
            FUN_0010692c(param_1,0xfffffffc);
          }
          else {
            memset(__s,0,__n);
            iVar1 = FUN_00115158(param_1,*(undefined4 *)(param_1 + 0x288),
                                 *(long *)(param_1 + 0x4d0) + uVar2,&local_4,(long)__s + uVar2,
                                 param_4);
            if (iVar1 == 1) {
              if (lVar4 == *param_4) {
                __src = *(void **)(param_1 + 0x4d0);
                *(undefined1 *)((long)__s + lVar3) = 0;
                if (param_3 != 0) {
                  memcpy(__s,__src,uVar2);
                }
                *(void **)(param_1 + 0x4d0) = __s;
                *(size_t *)(param_1 + 0x4d8) = __n;
                iVar1 = 1;
                __s = __src;
              }
              else {
                iVar1 = -7;
              }
            }
            else if (iVar1 == 0) {
              iVar1 = -7;
            }
            png_free(param_1,__s);
            if ((iVar1 == 1) && (param_2 - param_3 != local_4)) {
              png_chunk_benign_error(param_1,"extra compressed data");
            }
          }
        }
        else {
          iVar1 = -7;
          FUN_0010692c(param_1,1);
        }
      }
      else if (iVar1 == 0) {
        iVar1 = -7;
      }
      *(undefined4 *)(param_1 + 0x1a8) = 0;
    }
    else if (iVar1 == 1) {
      iVar1 = -7;
    }
  }
  return iVar1;
}

