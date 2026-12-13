// 功能：功能未能确认；可见将 0x2c 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_001043f4
// address: 0x1043f4
// body: available
// range: 0x1043f4-0x1046e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001043f4(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  void *__ptr;
  long lVar6;
  void *__ptr_00;
  int iVar7;
  
  lVar5 = FUN_00103e0c();
  if (lVar5 == 0) {
    *param_1 = 1;
    return 0xffffffff;
  }
  uVar1 = param_1[0x29];
  *(uint *)(lVar5 + 0x18) = uVar1 & 0xe00;
  if ((uVar1 & 0xe00) == 0) {
    __ptr_00 = (void *)FUN_00103e38(&WAVE_0010753e,0x2c);
    if (__ptr_00 == (void *)0x0) goto LAB_00104448;
    *(void **)(lVar5 + 0x20) = __ptr_00;
    *(undefined8 *)(lVar5 + 0x28) = 0x2c;
    __ptr = (void *)0x0;
    FUN_00103d90(1,(long)__ptr_00 + 0x14,2);
  }
  else {
    __ptr = (void *)FUN_00103e38(&WAVE_00107504,0x3a);
    if (__ptr == (void *)0x0) {
LAB_00104448:
      *param_1 = 1;
      goto LAB_00104450;
    }
    __ptr_00 = (void *)0x0;
    *(void **)(lVar5 + 0x20) = __ptr;
    *(undefined8 *)(lVar5 + 0x28) = 0x3a;
  }
  iVar7 = param_1[0x29];
  if (iVar7 == 0x200) {
    FUN_00103d90(3,(long)__ptr + 0x14,2);
    pvVar2 = __ptr;
LAB_00104490:
    FUN_00103d90(0x20,(long)pvVar2 + 0x22,2);
    iVar7 = 0x20;
    uVar3 = FUN_00103db0();
    *(undefined4 *)(lVar5 + 0x10) = uVar3;
LAB_001044a4:
    if (*(int *)(lVar5 + 0x18) == 0) {
      FUN_00103d90((long)(int)param_1[0x28],(long)__ptr_00 + 0x16,2);
      FUN_00103d90(*(undefined8 *)(param_1 + 0x24),(long)__ptr_00 + 0x18,4);
      FUN_00103d90((long)(param_1[0x28] * (int)*(undefined8 *)(param_1 + 0x24) * iVar7 >> 3),
                   (long)__ptr_00 + 0x1c,4);
      iVar4 = param_1[0x28];
      pvVar2 = __ptr_00;
    }
    else {
      FUN_00103d90((long)(int)param_1[0x28],(long)__ptr + 0x16,2);
      FUN_00103d90(*(undefined8 *)(param_1 + 0x24),(long)__ptr + 0x18,4);
      FUN_00103d90((long)(param_1[0x28] * (int)*(undefined8 *)(param_1 + 0x24) * iVar7 >> 3),
                   (long)__ptr + 0x1c,4);
      iVar4 = param_1[0x28];
      pvVar2 = __ptr;
    }
    FUN_00103d90((long)(iVar7 * iVar4 >> 3),(long)pvVar2 + 0x20,2);
    iVar4 = FUN_00103f5c(lVar5,*(undefined8 *)(param_1 + 0x20));
    if (-1 < iVar4) {
      if (*(int *)(lVar5 + 0x18) == 0) {
        FUN_00103d90(*(undefined8 *)(lVar5 + 8),(long)__ptr_00 + 0x28,4);
        lVar6 = *(long *)(lVar5 + 8) + 0x24;
      }
      else {
        FUN_00103d90(*(undefined8 *)(lVar5 + 8),(long)__ptr + 0x36,4);
        lVar6 = *(long *)(lVar5 + 8) + 0x32;
        __ptr_00 = __ptr;
      }
      FUN_00103d90(lVar6,(long)__ptr_00 + 4,4);
      *(int *)(lVar5 + 0x14) = iVar7 >> 3;
      *(long *)(param_1 + 8) = lVar5;
      return 0;
    }
  }
  else {
    pvVar2 = __ptr_00;
    if (iVar7 == 0x1180) goto LAB_00104490;
    if (iVar7 == 0x5080) {
      FUN_00103d90(0x18,(long)__ptr_00 + 0x22,2);
      iVar7 = 0x18;
      uVar3 = FUN_00103db0();
      *(undefined4 *)(lVar5 + 0x10) = uVar3;
      goto LAB_001044a4;
    }
    if (iVar7 == 0xd0) {
      FUN_00103d90(0x10,(long)__ptr_00 + 0x22,2);
      iVar7 = 0x10;
      uVar3 = FUN_00103db0();
      *(undefined4 *)(lVar5 + 0x10) = uVar3;
      goto LAB_001044a4;
    }
    if (iVar7 == 1) {
      iVar7 = 8;
      FUN_00103d90(8,(long)__ptr_00 + 0x22,2);
      goto LAB_001044a4;
    }
    if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
      fprintf(_stderr,"[src/libout123/wav.c:%i] error: Format not supported.\n",0x1e2);
    }
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
LAB_00104450:
  *(undefined8 *)(lVar5 + 0x20) = 0;
  FUN_00103e74(lVar5);
  return 0xffffffff;
}

