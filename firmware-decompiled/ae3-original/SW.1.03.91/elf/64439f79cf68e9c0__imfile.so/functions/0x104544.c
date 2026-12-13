// 功能：功能未能确认；可见对 dbgprintf、snprintf 的调用。
// rea decompile_all
// name: FUN_00104544
// address: 0x104544
// body: available
// range: 0x104544-0x104817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104544(int param_1,long param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *param3;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  char *param4;
  undefined1 auStack_590 [200];
  char acStack_4c8 [200];
  undefined1 auStack_400 [1024];
  
  if (_Debug != 0) {
    dbgprintf("imfile: remove listener \'%s\', dirIdx %d\n",*(undefined8 *)(param_2 + 0x18),param_1)
    ;
  }
  if (*(char *)(param_2 + 0x68) == '\0') {
    bVar3 = false;
  }
  else {
    param4 = *(char **)(param_2 + 0x40);
    if (param4 == (char *)0x0) {
      param4 = (char *)FUN_0010392c(param_2,auStack_590);
    }
    bVar3 = true;
    param3 = (char *)(*DAT_00117488)();
    snprintf(acStack_4c8,200,"%s/%s",param3,param4);
  }
  FUN_00103c94(param_2,0);
  if (_Debug != 0) {
    dbgprintf("imfile: DELETING listener data for \'%s\' - \'%s\'\n",*(undefined8 *)(param_2 + 0x28)
              ,*(undefined8 *)(param_2 + 0x18));
  }
  FUN_00103b54(param_2);
  lVar10 = DAT_00117880 + (long)param_1 * 0x28;
  uVar6 = 0;
  iVar5 = *(int *)(lVar10 + 0x10);
  do {
    uVar9 = uVar6 & 0xffffffff;
    iVar4 = (int)uVar6;
    if (iVar5 <= iVar4) {
      if (iVar4 == iVar5) {
        if (_Debug == 0) {
          if (!bVar3) goto LAB_00104730;
          goto LAB_001046e4;
        }
        dbgprintf("imfile: no association for file \'%s\'\n",*(undefined8 *)(param_2 + 0x18));
        goto LAB_001046c4;
      }
      break;
    }
    lVar8 = uVar6 * 0x10;
    uVar6 = uVar6 + 1;
  } while (param_2 != *(long *)(*(long *)(lVar10 + 8) + lVar8));
  lVar8 = *(long *)(lVar10 + 8);
  uVar6 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
  __dest = (void *)(lVar8 + uVar6);
  iVar1 = *(int *)((long)__dest + 8) + -1;
  *(int *)((long)__dest + 8) = iVar1;
  if (iVar1 == 0) {
    if (iVar4 < iVar5 + -1) {
      uVar2 = (iVar5 - iVar4) - 1;
      memmove(__dest,(void *)(lVar8 + uVar6 + 0x10),
              -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4);
    }
    *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + -1;
  }
LAB_001046c4:
  if (bVar3) {
    if (_Debug != 0) {
      dbgprintf("imfile: unlinking \'%s\'\n",acStack_4c8);
    }
LAB_001046e4:
    iVar5 = unlink(acStack_4c8);
    if (iVar5 != 0) {
      piVar7 = __errno_location();
      rs_strerror_r(*piVar7,auStack_400,0x400);
      (*DAT_00117250)(0,0xfffff448,"imfile: could not remove state file \"%s\": %s",acStack_4c8,
                      auStack_400);
    }
  }
LAB_00104730:
  iVar5 = FUN_00101d48(param_2);
  uVar6 = 0;
  do {
    uVar9 = uVar6;
    iVar4 = (int)uVar9;
    if (DAT_00117860 <= iVar4) {
      if (iVar4 == DAT_00117860) goto LAB_001047dc;
      break;
    }
    uVar6 = uVar9 + 1;
  } while (*(int *)(DAT_00117868 + (uVar9 + 1) * 0x18 + -0x18) < iVar5);
  lVar10 = (long)iVar4 * 0x18;
  if (iVar5 == *(int *)(DAT_00117868 + lVar10)) {
    iVar1 = DAT_00117860 + -1;
    if (iVar4 < iVar1) {
      memmove((void *)(DAT_00117868 + lVar10),(void *)(DAT_00117868 + lVar10 + 0x18),
              (long)((DAT_00117860 - iVar4) + -1) * 0x18);
    }
    DAT_00117860 = iVar1;
    if (_Debug != 0) {
      dbgprintf("imfile: wd %d deleted, was idx %d\n",iVar5,uVar9 & 0xffffffff);
    }
  }
  else {
LAB_001047dc:
    if (_Debug != 0) {
      dbgprintf("imfile: wd %d shall be deleted but not in wdmap!\n",iVar5);
    }
  }
  return;
}

