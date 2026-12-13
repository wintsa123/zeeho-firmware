// 功能：功能未能确认；可见逐字节比较两段内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_004345f8
// address: 0x4345f8
// body: available
// range: 0x4345f8-0x43489f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4347e0 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004345f8(long *param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  void *__src;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  void *__s1;
  
  iVar1 = FUN_0041bce8(FUN_0042cb74,param_1[5],0);
  if ((0 < iVar1) &&
     (FUN_004161dc(2,"P2P: Canceled P2P group formation timeout on data connection"),
     (*(byte *)((long)param_1 + 0xd35) & 6) == 0)) {
    if (*(long *)(*param_1 + 0xb8) != 0) {
      FUN_0043b8d8(*(long *)(*param_1 + 0xb8),param_2);
    }
    FUN_0042c8ec(param_1,1,0);
  }
  if ((*(byte *)((long)param_1 + 0xd35) >> 1 & 1) == 0) {
    FUN_0041654c(param_1,2,"P2P: Marking group formation completed on GO on first data connection");
    *(byte *)((long)param_1 + 0xd35) = *(byte *)((long)param_1 + 0xd35) | 2;
    *(undefined8 *)(*param_1 + 200) = 0;
    param_1[0x18b] = 0;
  }
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0xe0) = 0;
  if ((((param_2 != (undefined4 *)0x0) && (lVar5 = param_1[0x23], lVar5 != 0)) &&
      (*(int *)(lVar5 + 0x338) == 3)) && (*(int *)(lVar5 + 0x3d4) != 0)) {
    lVar2 = *(long *)(lVar2 + 0xc0);
    for (plVar4 = (long *)**(long **)(lVar2 + 0xe0); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4
        ) {
      if (((*(int *)(plVar4 + 0x68) == 2) && (*(int *)(plVar4 + 0x67) == 3)) &&
         ((plVar4[4] == *(size_t *)(lVar5 + 0x20) &&
          (iVar1 = memcmp((void *)plVar4[3],*(void **)(lVar5 + 0x18),plVar4[4]), iVar1 == 0)))) {
        pvVar8 = (void *)plVar4[0x76];
        uVar7 = 0;
        uVar6 = plVar4[0x77];
        goto LAB_00434740;
      }
    }
  }
  return;
LAB_00434740:
  if (pvVar8 == (void *)0x0) {
    if (uVar6 < 100) {
LAB_0043474c:
      pvVar8 = realloc(pvVar8,uVar6 * 0xc + 0xc);
      if (pvVar8 == (void *)0x0) {
        return;
      }
      lVar5 = plVar4[0x77];
      *(undefined4 *)((long)pvVar8 + lVar5 * 0xc) = *param_2;
      *(undefined4 *)((long)pvVar8 + lVar5 * 0xc + 2) = *(undefined4 *)((long)param_2 + 2);
      lVar5 = plVar4[0x77];
      *(undefined4 *)((long)pvVar8 + lVar5 * 0xc + 6) = 0xffffffff;
      *(undefined2 *)((long)pvVar8 + lVar5 * 0xc + 10) = 0xffff;
      plVar4[0x76] = (long)pvVar8;
      plVar4[0x77] = plVar4[0x77] + 1;
    }
LAB_004347a8:
    if (*(int *)(*(long *)(lVar2 + 0xe0) + 0x9c) == 0) {
      return;
    }
    iVar1 = FUN_0041cfb0(*(undefined8 *)(lVar2 + 0xd0));
    if (iVar1 == 0) {
      return;
    }
    FUN_004161dc(2,"P2P: Failed to update configuration");
    return;
  }
  if (uVar6 <= uVar7) {
    if (uVar6 < 100) goto LAB_0043474c;
    __src = (void *)((long)pvVar8 + 0xc);
    __s1 = pvVar8;
LAB_00434830:
    memmove(__s1,__src,uVar6 * 0xc - 0xc);
    lVar3 = plVar4[0x76];
    lVar5 = plVar4[0x77] * 0xc + -0xc;
    *(undefined4 *)(lVar3 + lVar5) = *param_2;
    *(undefined4 *)(lVar3 + lVar5 + 2) = *(undefined4 *)((long)param_2 + 2);
    lVar5 = plVar4[0x76];
    lVar3 = plVar4[0x77] * 0xc + -6;
    *(undefined4 *)(lVar5 + lVar3) = 0xffffffff;
    *(undefined2 *)(lVar5 + lVar3 + 4) = 0xffff;
    goto LAB_004347a8;
  }
  __s1 = (void *)((long)pvVar8 + uVar7 * 0xc);
  iVar1 = memcmp(__s1,param_2,6);
  if (iVar1 == 0) {
    if (uVar7 == uVar6 - 1) {
      return;
    }
    uVar6 = uVar6 - uVar7;
    __src = (void *)((long)pvVar8 + uVar7 * 0xc + 0xc);
    goto LAB_00434830;
  }
  uVar7 = uVar7 + 1;
  goto LAB_00434740;
}

