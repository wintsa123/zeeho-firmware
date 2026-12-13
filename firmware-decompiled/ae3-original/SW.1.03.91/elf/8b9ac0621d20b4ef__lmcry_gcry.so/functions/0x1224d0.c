// 功能：功能未能确认；可见对 msgConstructWithTime、msgSetFromSockinfo 的调用。
// rea decompile_all
// name: MsgDup
// address: 0x1224d0
// body: available
// range: 0x1224d0-0x122793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long MsgDup(long param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  long local_8;
  
  iVar1 = msgConstructWithTime(&local_8,param_1 + 0x124,*(undefined8 *)(param_1 + 0x108));
  if (iVar1 != 0) {
    return 0;
  }
  *(undefined4 *)(local_8 + 0x48) = 1;
  *(undefined2 *)(local_8 + 0x4e) = *(undefined2 *)(param_1 + 0x4e);
  *(undefined2 *)(local_8 + 0x50) = *(undefined2 *)(param_1 + 0x50);
  *(undefined4 *)(local_8 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined2 *)(local_8 + 0x56) = *(undefined2 *)(param_1 + 0x56);
  *(undefined8 *)(local_8 + 0x108) = *(undefined8 *)(param_1 + 0x108);
  *(undefined2 *)(local_8 + 0x54) = *(undefined2 *)(param_1 + 0x54);
  *(undefined4 *)(local_8 + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(local_8 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(local_8 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  if ((*(uint *)(param_1 + 0x58) >> 6 & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0xf8);
    if (lVar6 != 0) {
      *(long *)(local_8 + 0xf8) = lVar6;
      (*DAT_0016afb8)(lVar6);
    }
  }
  else {
    iVar1 = msgSetFromSockinfo(local_8,*(undefined8 *)(param_1 + 0xf8));
    if (iVar1 != 0) {
      *(undefined8 *)(local_8 + 0xf8) = 0;
      *(uint *)(local_8 + 0x58) = *(uint *)(local_8 + 0x58) & 0xffffffbf;
    }
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    *(long *)(local_8 + 0xf0) = *(long *)(param_1 + 0xf0);
    (*DAT_0016afb8)();
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
    *(long *)(local_8 + 0xe8) = *(long *)(param_1 + 0xe8);
    (*DAT_0016afb8)();
  }
  lVar6 = local_8;
  iVar1 = *(int *)(param_1 + 100);
  if (0 < iVar1) {
    if (iVar1 < 0x20) {
      memcpy((void *)(local_8 + 0x1e0),(void *)(param_1 + 0x1e0),(long)(iVar1 + 1));
    }
    else {
      lVar4 = srUtilStrDup(*(undefined8 *)(param_1 + 0x1e0),(long)iVar1);
      *(long *)(lVar6 + 0x1e0) = lVar4;
      if (lVar4 == 0) goto LAB_001226e8;
      *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_1 + 100);
    }
  }
  lVar6 = local_8;
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 < 0x65) {
    pvVar2 = memcpy((void *)(local_8 + 0x148),(void *)(param_1 + 0x148),(long)(iVar1 + 1));
    *(void **)(lVar6 + 0x70) = pvVar2;
  }
  else if (*(long *)(param_1 + 0x70) != 0) {
    lVar4 = srUtilStrDup(*(long *)(param_1 + 0x70),(long)iVar1);
    *(long *)(lVar6 + 0x70) = lVar4;
    if (lVar4 == 0) goto LAB_001226e8;
    *(undefined4 *)(local_8 + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  }
  lVar6 = local_8;
  if (*(long *)(param_1 + 0x78) == 0) {
    *(undefined8 *)(local_8 + 0x78) = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 < 0x20) {
      pvVar2 = memcpy((void *)(local_8 + 0x1ad),(void *)(param_1 + 0x1ad),(long)(iVar1 + 1));
      *(void **)(lVar6 + 0x78) = pvVar2;
    }
    else {
      lVar4 = srUtilStrDup(*(long *)(param_1 + 0x78),(long)iVar1);
      *(long *)(lVar6 + 0x78) = lVar4;
      if (lVar4 == 0) goto LAB_001226e8;
      *(undefined4 *)(local_8 + 0x68) = *(undefined4 *)(param_1 + 0x68);
    }
  }
  lVar6 = local_8;
  if (*(char **)(param_1 + 0xc0) == (char *)0x0) {
    *(undefined8 *)(local_8 + 0xc0) = 0;
  }
  else {
    pcVar5 = strdup(*(char **)(param_1 + 0xc0));
    *(char **)(lVar6 + 0xc0) = pcVar5;
    *(undefined2 *)(local_8 + 200) = *(undefined2 *)(param_1 + 200);
  }
  if ((((*(long *)(param_1 + 0xd0) == 0) ||
       (iVar1 = rsCStrConstructFromCStr(local_8 + 0xd0), iVar1 == 0)) &&
      ((*(long *)(param_1 + 0xd8) == 0 ||
       (iVar1 = rsCStrConstructFromCStr(local_8 + 0xd8), iVar1 == 0)))) &&
     ((*(long *)(param_1 + 0xe0) == 0 ||
      (iVar1 = rsCStrConstructFromCStr(local_8 + 0xe0), iVar1 == 0)))) {
    lVar6 = local_8;
    if (*(long *)(param_1 + 0x138) != 0) {
      uVar3 = FUN_0011fddc();
      *(undefined8 *)(lVar6 + 0x138) = uVar3;
    }
    lVar6 = local_8;
    if (*(long *)(param_1 + 0x140) != 0) {
      uVar3 = FUN_0011fddc();
      *(undefined8 *)(lVar6 + 0x140) = uVar3;
    }
    return local_8;
  }
LAB_001226e8:
  msgDestruct(&local_8);
  return 0;
}

