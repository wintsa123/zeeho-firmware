// 功能：功能未能确认；可见对 fuse_fs_getattr、fuse_fs_fgetattr 的调用。
// rea decompile_all
// name: FUN_0010b364
// address: 0x10b364
// body: available
// range: 0x10b364-0x10b5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010b364(long param_1,undefined8 param_2,long param_3,undefined8 param_4,ulong *param_5,
                long param_6)

{
  ulong *puVar1;
  pthread_mutex_t *__mutex;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  puVar1 = param_5 + 2;
  memset(param_5,0,0xa0);
  if (param_6 == 0) {
    iVar3 = fuse_fs_getattr(*(undefined8 *)(param_1 + 0x118),param_4,puVar1);
  }
  else {
    iVar3 = fuse_fs_fgetattr(*(undefined8 *)(param_1 + 0x118),param_4,puVar1,param_6);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x68);
  pthread_mutex_lock(__mutex);
  if (param_3 == 0) {
    lVar4 = FUN_0010970c(param_1,param_2);
  }
  else {
    lVar4 = FUN_0010901c(param_1,param_2,param_3);
  }
  if (lVar4 == 0) {
    lVar4 = FUN_0010a394(param_1);
    if (lVar4 == 0) goto LAB_0010b480;
    uVar7 = 0xffffffff;
    do {
      uVar6 = (ulong)((int)*(undefined8 *)(param_1 + 0x58) + 1);
      *(ulong *)(param_1 + 0x58) = uVar6;
      if (uVar6 == 0) {
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      }
    } while ((uVar6 == 0 || uVar6 == uVar7) || (lVar5 = FUN_00108954(param_1,uVar6), lVar5 != 0));
    *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(param_1 + 0x60);
    iVar3 = *(int *)(param_1 + 0xcc);
    *(ulong *)(lVar4 + 0x10) = uVar6;
    if (iVar3 != 0) {
      FUN_001089d0(lVar4);
    }
    iVar3 = FUN_00109a58(param_1,lVar4,param_2,param_3);
    if (iVar3 == -1) {
      lVar4 = 0;
      FUN_0010a2b4();
      goto LAB_0010b480;
    }
    FUN_00108ee4(param_1,lVar4);
    if (0 < *(int *)(param_1 + 0xcc)) goto LAB_0010b55c;
  }
  else if ((0 < *(int *)(param_1 + 0xcc)) && (*(long *)(lVar4 + 0x30) == 1)) {
    lVar5 = *(long *)(lVar4 + 0x98);
    plVar2 = *(long **)(lVar4 + 0xa0);
    *(long **)(lVar5 + 8) = plVar2;
    *plVar2 = lVar5;
LAB_0010b55c:
    *(long *)(lVar4 + 0x98) = lVar4 + 0x98;
    *(long *)(lVar4 + 0xa0) = lVar4 + 0x98;
  }
  FUN_001089d0(lVar4);
LAB_0010b480:
  pthread_mutex_unlock(__mutex);
  if (lVar4 == 0) {
    iVar3 = -0xc;
  }
  else {
    uVar7 = *(ulong *)(param_1 + 0xa8);
    *param_5 = *(ulong *)(lVar4 + 0x10);
    param_5[1] = (ulong)*(uint *)(lVar4 + 0x18);
    param_5[0x13] = uVar7;
    iVar3 = *(int *)(param_1 + 0xf8);
    param_5[0x12] = *(ulong *)(param_1 + 0xb8);
    if (iVar3 != 0) {
      pthread_mutex_lock(__mutex);
      FUN_001096bc(lVar4,puVar1);
      pthread_mutex_unlock(__mutex);
    }
    FUN_001089f0(param_1,*param_5,puVar1);
    if (*(int *)(param_1 + 0xd4) == 0) {
      iVar3 = 0;
    }
    else {
      fprintf(_stderr,"   NODEID: %lu\n",*param_5);
      iVar3 = 0;
    }
  }
  return iVar3;
}

