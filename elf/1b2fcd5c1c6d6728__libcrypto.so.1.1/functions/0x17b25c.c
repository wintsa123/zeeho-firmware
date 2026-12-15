// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0017b25c
// address: 0x17b25c
// body: available
// range: 0x17b25c-0x17b383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017b25c(int *param_1,undefined8 *param_2)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  undefined1 *__dest;
  long lVar4;
  uint uVar5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar3 = *param_1;
  if (0 < iVar3) {
    if (((uint)*(undefined8 *)(param_1 + 4) >> 3 & 1) != 0) {
      uVar5 = (uint)*(undefined8 *)(param_1 + 4) & 7;
      goto LAB_0017b288;
    }
    lVar4 = (long)iVar3;
    do {
      iVar3 = (int)lVar4;
      if (*(char *)(*(long *)(param_1 + 2) + lVar4 + -1) != '\0') break;
      lVar4 = lVar4 + -1;
      iVar3 = 0;
    } while ((int)lVar4 != 0);
    bVar1 = *(byte *)(*(long *)(param_1 + 2) + (long)iVar3 + -1);
    if ((bVar1 & 1) == 0) {
      if ((bVar1 >> 1 & 1) == 0) {
        if ((bVar1 >> 2 & 1) == 0) {
          if ((bVar1 >> 3 & 1) == 0) {
            if ((bVar1 >> 4 & 1) == 0) {
              if ((bVar1 >> 5 & 1) == 0) {
                if ((bVar1 >> 6 & 1) == 0) {
                  uVar5 = 7;
                  if ((bVar1 & 0x80) == 0) {
                    uVar5 = 0;
                  }
                }
                else {
                  uVar5 = 6;
                }
              }
              else {
                uVar5 = 5;
              }
            }
            else {
              uVar5 = 4;
            }
          }
          else {
            uVar5 = 3;
          }
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 1;
      }
      goto LAB_0017b288;
    }
  }
  uVar5 = 0;
LAB_0017b288:
  if (param_2 != (undefined8 *)0x0) {
    __dest = (undefined1 *)*param_2 + 1;
    *(undefined1 *)*param_2 = (char)uVar5;
    if (0 < iVar3) {
      pvVar2 = memcpy(__dest,*(void **)(param_1 + 2),(long)iVar3);
      __dest = (undefined1 *)((long)pvVar2 + (long)iVar3);
      __dest[-1] = (byte)(0xff << (ulong)uVar5) & __dest[-1];
    }
    *param_2 = __dest;
  }
  return iVar3 + 1;
}

