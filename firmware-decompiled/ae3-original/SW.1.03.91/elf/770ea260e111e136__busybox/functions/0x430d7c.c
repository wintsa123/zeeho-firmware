// 功能：功能未能确认；可见对 putchar_unlocked、strcpy 的调用。
// rea decompile_all
// name: FUN_00430d7c
// address: 0x430d7c
// body: available
// range: 0x430d7c-0x431093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00430d7c(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined4 local_14;
  char *local_10;
  char *local_8;
  
  DAT_004be038 = (long *)FUN_00408b94(0x2f8);
  FUN_0047c770(param_2);
  uVar4 = FUN_0047c67c(param_2,"d:n:b",&local_10,&local_8);
  if ((uVar4 & 1) == 0) {
    uVar5 = 5;
  }
  else {
    if (*local_10 == '-') {
      local_10 = local_10 + 1;
    }
    uVar5 = FUN_00486608(local_10);
    uVar5 = uVar5 & 0xffff;
  }
  if ((uVar4 >> 1 & 1) == 0) {
    iVar6 = 0;
  }
  else {
    if (*local_8 == '-') {
      local_8 = local_8 + 1;
    }
    iVar6 = FUN_0048653c(local_8);
  }
  FUN_00409138("/proc");
  plVar3 = DAT_004be038;
  DAT_004be038[0xb] = (long)&LAB_00430430;
  plVar3[0xc] = (long)&LAB_00430418;
  plVar3[0xd] = (long)&LAB_00430440;
  if ((DAT_004be484 >> 2 & 1) == 0) {
    FUN_004089e0(0,(long)plVar3 + 0x14,1);
    DAT_004be040 = FUN_00430d48;
  }
  else {
    DAT_004be484 = DAT_004be484 | 0x10;
  }
  FUN_00409b6c(0x700f44e,FUN_00430d68);
  iVar7 = FUN_00430b20(0x3633,0);
LAB_00430ea0:
  do {
    plVar3 = DAT_004be038;
    if (iVar7 == 0) {
LAB_00430f74:
      iVar6 = putchar_unlocked(10);
      FUN_00430d48(iVar6);
      return 0;
    }
    if ((DAT_004be484 >> 2 & 1) != 0) {
      *(undefined4 *)(DAT_004be038 + 2) = 0x7fffffff;
      local_14 = 0x1be;
LAB_00430f44:
      lVar11 = 0;
      *(undefined4 *)(plVar3 + 1) = 0;
      while( true ) {
        lVar11 = FUN_004822b0(lVar11,iVar7);
        iVar8 = (int)plVar3[1];
        if (lVar11 == 0) break;
        *(int *)(plVar3 + 1) = iVar8 + 1;
        lVar9 = FUN_00486e7c(*plVar3,0x3806,iVar8);
        uVar2 = *(undefined4 *)(lVar11 + 0x48);
        *plVar3 = lVar9;
        lVar10 = (long)iVar8 * 0x38;
        lVar1 = lVar9 + lVar10;
        *(undefined4 *)(lVar1 + 0x14) = uVar2;
        *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(lVar11 + 0x4c);
        *(undefined8 *)(lVar9 + lVar10) = *(undefined8 *)(lVar11 + 0x20);
        *(long *)(lVar1 + 8) = *(long *)(lVar11 + 0x30) + *(long *)(lVar11 + 0x38);
        *(undefined4 *)(lVar1 + 0x1c) = *(undefined4 *)(lVar11 + 0x58);
        strcpy((char *)(lVar1 + 0x20),(char *)(lVar11 + 0x68));
        strcpy((char *)(*plVar3 + lVar10 + 0x24),(char *)(lVar11 + 0x6c));
      }
      if (iVar8 == 0) {
        FUN_00408420("no process info in /proc");
        goto LAB_00430f74;
      }
      if ((int)plVar3[0xf] == 0) {
        FUN_0043058c();
        iVar8 = usleep(100000);
        FUN_00430d24(iVar8);
      }
      else {
        FUN_0043058c();
        qsort((void *)*plVar3,(long)(int)plVar3[1],0x38,FUN_00430458);
        do {
          FUN_004306bc((int)plVar3[2],local_14);
          if (-1 < iVar6) {
            iVar6 = iVar6 + -1;
            if (iVar6 == 0) goto LAB_00430f74;
          }
          iVar8 = FUN_00430b20(iVar7,uVar5);
        } while (iVar8 == -1);
        FUN_00430d24();
        iVar7 = iVar8;
      }
      goto LAB_00430ea0;
    }
    *(undefined4 *)(DAT_004be038 + 2) = 0x18;
    local_14 = 0x4f;
    FUN_004087bc(1);
    if (4 < *(uint *)(plVar3 + 2)) goto LAB_00430f44;
    sleep(uVar5);
  } while( true );
}

