// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00485498
// address: 0x485498
// body: available
// range: 0x485498-0x48562b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00485498(void *param_1,ulong param_2,undefined8 *param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,undefined4 *param_7,int param_8,long param_9,uint param_10)

{
  long lVar1;
  void *__dest;
  undefined8 uVar2;
  long lVar3;
  size_t __size;
  int *__src;
  void *pvVar4;
  long local_10 [2];
  
  if ((param_2 < 0x41) &&
     ((((param_10 & 0x30000) == 0 || (param_4 != 0)) && (lVar3 = FUN_0041b438(200), lVar3 != 0)))) {
    memcpy((void *)(lVar3 + 0x20),param_1,param_2);
    *(ulong *)(lVar3 + 0x60) = param_2;
    if (param_3 == (undefined8 *)0x0) {
      if ((param_10 != 0x20000) && ((param_10 & 0x30000) == 0)) {
        FUN_00425a14(param_1,param_2,param_6,param_7,lVar3 + 0x10,param_10);
      }
    }
    else {
      uVar2 = param_3[1];
      *(undefined8 *)(lVar3 + 0x10) = *param_3;
      *(undefined8 *)(lVar3 + 0x18) = uVar2;
    }
    FUN_0041af0c(local_10);
    *(uint *)(lVar3 + 0x70) = param_10;
    lVar1 = local_10[0] + param_8;
    if (param_8 < 1) {
      lVar1 = local_10[0] + 0xa8c0;
    }
    *(long *)(lVar3 + 0x68) = lVar1;
    *(undefined4 *)(lVar3 + 0x74) = *param_7;
    *(undefined4 *)(lVar3 + 0x76) = *(undefined4 *)((long)param_7 + 2);
    if (param_9 != 0) {
      pvVar4 = *(void **)(param_9 + 0x128);
      if (pvVar4 != (void *)0x0) {
        __size = *(size_t *)(param_9 + 0x130);
        __dest = malloc(__size);
        *(void **)(lVar3 + 0x80) = __dest;
        if (__dest != (void *)0x0) {
          *(size_t *)(lVar3 + 0x88) = __size;
          memcpy(__dest,pvVar4,__size);
        }
      }
      if (*(long *)(param_9 + 0x150) != 0) {
        uVar2 = FUN_004171fc();
        *(undefined8 *)(lVar3 + 0x90) = uVar2;
      }
      *(undefined1 *)(lVar3 + 0xa8) = *(undefined1 *)(param_9 + 0x138);
      __src = *(int **)(*(long *)(param_9 + 0x170) + 0xd8);
      if ((__src == (int *)0x0) || (*__src == 0)) {
        *(undefined8 *)(lVar3 + 0xb0) = 0;
      }
      else {
        pvVar4 = (void *)FUN_0041b438(0x88);
        *(void **)(lVar3 + 0xb0) = pvVar4;
        if (pvVar4 != (void *)0x0) {
          memcpy(pvVar4,__src,0x88);
        }
      }
      *(undefined8 *)(lVar3 + 0xc0) = *(undefined8 *)(param_9 + 0x180);
    }
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}

