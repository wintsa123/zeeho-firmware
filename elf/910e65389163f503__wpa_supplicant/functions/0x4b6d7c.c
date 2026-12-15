// 功能：功能未能确认；可见对 socket、setsockopt 的调用。
// rea decompile_all
// name: FUN_004b6d7c
// address: 0x4b6d7c
// body: available
// range: 0x4b6d7c-0x4b6f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_004b6d7c(long param_1,undefined8 param_2,long param_3,byte param_4,undefined8 param_5,
            undefined8 param_6)

{
  int iVar1;
  long *__ptr;
  undefined8 *puVar2;
  long lVar3;
  undefined4 local_4;
  
  if ((param_3 != 0) && (__ptr = (long *)FUN_0041b438(0x580), __ptr != (long *)0x0)) {
    *__ptr = param_3;
    __ptr[0xb] = param_1;
    *(byte *)((long)__ptr + 0x301) =
         *(byte *)((long)__ptr + 0x301) & 0xf0 |
         *(byte *)((long)__ptr + 0x301) & 7 | (param_4 & 1) << 3;
    *(undefined4 *)((long)__ptr + 0x3e4) = 0xffffffff;
    *(byte *)((long)__ptr + 0x302) = *(byte *)((long)__ptr + 0x302) | 0x80;
    *(undefined4 *)(__ptr + 0x90) = 0x10;
    __ptr[0x8e] = (long)(__ptr + 0x7e);
    __ptr[0x8f] = (long)(__ptr + 0x86);
    puVar2 = (undefined8 *)FUN_0041b438(0xa0);
    __ptr[0x7b] = (long)puVar2;
    if (puVar2 == (undefined8 *)0x0) {
      free(__ptr);
      return (undefined8 *)0x0;
    }
    *puVar2 = __ptr;
    puVar2[0xb] = param_1;
    FUN_0041b444(puVar2 + 4,param_2,0x11);
    *(undefined8 *)((long)__ptr + 0x2f4) = 0xffffffffffffffff;
    *(undefined4 *)((long)__ptr + 0x2ec) = 0;
    *(undefined4 *)(__ptr + 0x7c) = 0xffffffff;
    iVar1 = FUN_004acd0c(puVar2);
    if ((iVar1 == 0) && (iVar1 = FUN_004b6910(__ptr,param_5,1,param_6), iVar1 == 0)) {
      iVar1 = socket(0x11,2,0);
      *(int *)(__ptr + 0x7c) = iVar1;
      if (-1 < iVar1) {
        if ((*(byte *)(__ptr + 0x60) >> 5 & 1) != 0) {
          local_4 = 1;
          iVar1 = setsockopt(iVar1,1,0x29,&local_4,4);
          if (iVar1 < 0) {
            FUN_004161dc(2,"nl80211: wifi status sockopt failed\n");
            *(byte *)(__ptr + 0x60) = *(byte *)(__ptr + 0x60) & 0xdf;
            if ((*(byte *)((long)__ptr + 0x301) & 1) == 0) {
              __ptr[0x11] = __ptr[0x11] & 0xfffffffffffeffff;
            }
          }
          else {
            FUN_0041bac0((int)__ptr[0x7c],&LAB_004acdec,__ptr,0);
          }
        }
        if (*__ptr == 0) {
          return puVar2;
        }
        FUN_004ae128();
        lVar3 = *__ptr;
        __ptr[1] = *(long *)(lVar3 + 8);
        __ptr[2] = lVar3 + 8;
        *(long **)(*(long *)(lVar3 + 8) + 8) = __ptr + 1;
        *(long **)(lVar3 + 8) = __ptr + 1;
        *(byte *)(__ptr + 0x60) = *(byte *)(__ptr + 0x60) | 4;
        return puVar2;
      }
    }
    FUN_004b6570(puVar2);
  }
  return (undefined8 *)0x0;
}

