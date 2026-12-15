// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0034c5ac
// address: 0x34c5ac
// body: available
// range: 0x34c5ac-0x34c847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034c5ac(long param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  undefined1 auStack_20 [8];
  uint local_18;
  int local_14;
  void *local_10;
  undefined8 local_8;
  
  FUN_00349dac(auStack_20,param_1 + 0x28);
  FUN_0034a2cc(param_1 + 0x28);
  for (lVar7 = 0; (int)lVar7 < *(int *)(param_1 + 0x2c); lVar7 = lVar7 + 1) {
    local_10 = *(void **)(*(long *)(param_1 + 0x30) + lVar7 * 0x10);
    local_18 = 0xffffffff;
    local_8 = *(undefined8 *)(*(long *)(param_1 + 0x30) + lVar7 * 0x10 + 8);
    FUN_0034dca8(param_1 + 0x10,&local_18);
  }
  local_18 = *(uint *)(param_1 + 0x3c);
  if (local_18 == 0) {
    local_10 = (void *)0x0;
  }
  else {
    local_10 = malloc(-(ulong)(local_18 >> 0x1f) & 0xfffffff000000000 | (ulong)local_18 << 4);
  }
  lVar7 = 0;
  local_14 = 0;
  do {
    if (*(int *)(param_1 + 0x3c) <= (int)lVar7) {
      if (local_10 != (void *)0x0) {
        free(local_10);
      }
      return;
    }
    lVar9 = lVar7 * 0x30;
    local_14 = 0;
    iVar3 = *(int *)(*(long *)(param_1 + 0x40) + lVar9);
    iVar6 = *(int *)(*(long *)(param_1 + 0x40) + lVar9 + 0xc);
    if (-1 < iVar6) {
      for (lVar10 = *(long *)(param_1 + 0x50) + (long)iVar6 * 0x10; lVar10 != 0;
          lVar10 = lVar10 + (long)*(int *)(lVar10 + 0xc) * 0x10) {
        FUN_0034dba8(&local_18,lVar10);
        if (*(int *)(lVar10 + 0xc) == 0) break;
      }
    }
    pvVar4 = local_10;
    lVar10 = (long)local_14 * 0x10;
    pvVar1 = (void *)((long)local_10 + lVar10);
    if (pvVar1 != local_10) {
      FUN_0034c410(local_10,pvVar1,(0x3f - LZCOUNT(lVar10 >> 4)) * 2);
      if (lVar10 < 0x101) {
        FUN_00347b88(pvVar4,pvVar1);
      }
      else {
        pvVar11 = (void *)((long)pvVar4 + 0x100);
        FUN_00347b88(pvVar4,pvVar11);
        for (; pvVar1 != pvVar11; pvVar11 = (void *)((long)pvVar11 + 0x10)) {
          FUN_00347b04(pvVar11);
        }
      }
    }
    lVar9 = *(long *)(param_1 + 0x40) + lVar9;
    iVar6 = *(int *)(lVar9 + 4);
    iVar2 = *(int *)(lVar9 + 8);
    for (lVar9 = 0; pvVar1 = local_10, (int)lVar9 < local_14; lVar9 = lVar9 + 1) {
      uVar5 = FUN_00348df0(param_1,iVar6,*(undefined4 *)((long)local_10 + lVar9 * 0x10 + 8));
      lVar10 = FUN_0034d90c(param_1,uVar5);
      if (lVar10 != 0) {
        iVar8 = 1;
        if (*(double *)
             (*(long *)(param_1 + 0x30) + (long)*(int *)((long)pvVar1 + lVar9 * 0x10 + 8) * 0x10 + 8
             ) <= *(double *)(*(long *)(param_1 + 0x30) + (long)iVar6 * 0x10 + 8)) {
          iVar8 = -1;
        }
        if (iVar3 == 0) {
          *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + iVar8;
        }
        else {
          *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + iVar8;
        }
      }
      iVar6 = *(int *)((long)pvVar1 + lVar9 * 0x10 + 8);
    }
    uVar5 = FUN_00348df0(param_1,iVar6,iVar2);
    lVar9 = FUN_0034d90c(param_1,uVar5);
    if (lVar9 != 0) {
      iVar8 = 1;
      if (*(double *)(*(long *)(param_1 + 0x30) + (long)iVar2 * 0x10 + 8) <=
          *(double *)(*(long *)(param_1 + 0x30) + (long)iVar6 * 0x10 + 8)) {
        iVar8 = -1;
      }
      if (iVar3 == 0) {
        *(int *)(lVar9 + 4) = *(int *)(lVar9 + 4) + iVar8;
      }
      else {
        *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + iVar8;
      }
    }
    lVar7 = lVar7 + 1;
  } while( true );
}

