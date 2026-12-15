// 功能：功能未能确认；可见对 sqlite3_realloc、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_00133504
// address: 0x133504
// body: available
// range: 0x133504-0x133663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00133504(undefined8 *param_1,ulong param_2,void *param_3,int param_4)

{
  uint uVar1;
  void *__s;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 1) != 0) {
    return *(int *)(param_1 + 1);
  }
  puVar5 = (undefined8 *)*param_1;
  if (0x8000 < param_4) {
    param_4 = 0x8000;
  }
  if (puVar5 == (undefined8 *)0x0) {
    iVar6 = 8;
LAB_001335d8:
    puVar3 = (undefined8 *)sqlite3_realloc(puVar5,iVar6 * 0x20 + 0x40);
    if (puVar3 == (undefined8 *)0x0) {
      local_4 = 7;
      puVar3 = puVar5;
    }
    else {
      if (puVar5 == (undefined8 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
      }
      *param_1 = puVar3;
      *(int *)(puVar3 + 3) = iVar6 + -8;
    }
  }
  else {
    uVar1 = *(uint *)(puVar5 + 3);
    if ((0 < (int)uVar1) && ((param_2 & 1) != 0)) {
      __s = (void *)sqlite3_malloc(param_4 + 0x31);
      if (__s == (void *)0x0) {
        local_4 = 7;
      }
      else {
        memset(__s,0,(long)(param_4 + 0x31));
        *(void **)((long)__s + 8) = (void *)((long)__s + 0x30);
        memcpy((void *)((long)__s + 0x30),param_3,(long)param_4);
        uVar2 = -(ulong)(*(int *)(puVar5 + 3) - 1U >> 0x1f) & 0xffffffe000000000 |
                (ulong)(*(int *)(puVar5 + 3) - 1U) << 5;
        *(undefined8 *)((long)__s + 0x18) = *(undefined8 *)((long)puVar5 + uVar2 + 0x38);
        *(void **)((long)puVar5 + uVar2 + 0x38) = __s;
      }
      goto LAB_0013356c;
    }
    puVar3 = puVar5;
    if ((uVar1 & 7) == 0) {
      iVar6 = uVar1 + 8;
      goto LAB_001335d8;
    }
  }
  if (local_4 == 0) {
    iVar6 = *(int *)(puVar3 + 3);
    *(int *)(puVar3 + 3) = iVar6 + 1;
    puVar3 = puVar3 + ((long)iVar6 + 1) * 4;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    uVar4 = FUN_00130a64(&local_4,param_3,param_4);
    puVar3[1] = uVar4;
  }
LAB_0013356c:
  *(int *)(param_1 + 1) = local_4;
  return local_4;
}

