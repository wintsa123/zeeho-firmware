// 功能：功能未能确认；可见对 strchr、strnlen 的调用。
// rea decompile_all
// name: FUN_001b8ea0
// address: 0x1b8ea0
// body: available
// range: 0x1b8ea0-0x1b923b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001b8ea0(long *param_1,long *param_2,undefined8 param_3,long param_4,long *param_5,
                 long param_6)

{
  uint uVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  __uid_t __uid;
  char *pcVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  char acStack_4c0 [1024];
  passwd *local_38;
  passwd pStack_30;
  
  if (*param_2 != 0) {
    pcVar9 = (char *)*param_1;
    if (pcVar9[*param_2 + -1] == '=') {
      if (param_6 != 0) goto LAB_001b8f10;
    }
    else if ((pcVar9[*param_2 + -1] != ':') ||
            (pcVar5 = strchr(pcVar9,0x3d), pcVar5 == (char *)0x0 || param_6 != 0)) {
LAB_001b8f10:
      lVar6 = FUN_001b8080(pcVar9,param_2,param_3,0x7e);
      *param_1 = lVar6;
      return lVar6 == 0;
    }
  }
  lVar6 = *param_5 + 1;
  bVar2 = *(byte *)(param_4 + lVar6);
  if (((bVar2 & 0xdf) != 0) && ((bVar2 != 0x3a && bVar2 != 0x2f) && bVar2 != 9)) {
    if (bVar2 != 0x5c) {
      lVar10 = lVar6;
      do {
        lVar7 = lVar10 + 1;
        bVar2 = *(byte *)(param_4 + lVar7);
        if (((bVar2 & 0xdf) == 0) || ((bVar2 == 0x3a || bVar2 == 0x2f) || bVar2 == 9)) {
          if (lVar6 == lVar7) goto LAB_001b9100;
          __n = strnlen((char *)(param_4 + lVar6),lVar10 - *param_5);
          lVar7 = -(__n + 0x1f & 0xfffffffffffffff0);
          puVar3 = PTR_00246e40;
          uVar8 = 1000;
          acStack_4c0[__n + lVar7 + 0x400] = '\0';
          pcVar5 = memcpy(acStack_4c0 + lVar7 + 0x400,(char *)(param_4 + lVar6),__n);
          lVar6 = tpidr_el0;
          pcVar9 = acStack_4c0 + lVar7;
          goto LAB_001b9060;
        }
        lVar10 = lVar7;
      } while (bVar2 != 0x5c);
    }
    lVar6 = FUN_001b8080(*param_1,param_2,param_3,0x7e);
    *param_1 = lVar6;
    return lVar6 == 0;
  }
LAB_001b9100:
  pcVar9 = getenv("HOME");
  if (pcVar9 == (char *)0x0) {
    __uid = getuid();
    puVar3 = PTR_00246e40;
    lVar6 = tpidr_el0;
    uVar8 = 1000;
    pcVar9 = acStack_4c0;
    while( true ) {
      iVar4 = getpwuid_r(__uid,&pStack_30,pcVar9,(long)(int)uVar8,&local_38);
      if (iVar4 == 0) break;
      uVar1 = uVar8 + 0x3f7 & 0xfffffff0;
      if (*(int *)(puVar3 + lVar6) != 0x22) {
        lVar6 = *param_1;
        goto LAB_001b9210;
      }
      lVar10 = -((long)(int)uVar1 + 0x10);
      uVar8 = uVar1 + uVar8;
      if (pcVar9 != pcVar9 + (int)uVar1 + lVar10) {
        uVar8 = uVar1;
      }
      pcVar9 = pcVar9 + lVar10;
    }
    lVar6 = *param_1;
    if ((local_38 == (passwd *)0x0) || (pStack_30.pw_dir == (char *)0x0)) {
LAB_001b9210:
      lVar7 = FUN_001b8080(lVar6,param_2,param_3,0x7e);
      *param_1 = lVar7;
      if (lVar7 == 0) {
        return true;
      }
      goto LAB_001b90b0;
    }
  }
  else {
    lVar6 = *param_1;
    pStack_30.pw_dir = pcVar9;
  }
  lVar7 = FUN_001b8e30(lVar6,param_2,param_3,pStack_30.pw_dir);
  *param_1 = lVar7;
  if (lVar7 == 0) {
    return true;
  }
  goto LAB_001b90b0;
LAB_001b9060:
  iVar4 = getpwnam_r(pcVar5,&pStack_30,pcVar9,(long)(int)uVar8,&local_38);
  if (iVar4 == 0) goto code_r0x001b9080;
  uVar1 = uVar8 + 0x3f7 & 0xfffffff0;
  if (*(int *)(puVar3 + lVar6) != 0x22) {
    lVar6 = *param_1;
    goto LAB_001b90dc;
  }
  lVar7 = -((long)(int)uVar1 + 0x10);
  uVar8 = uVar1 + uVar8;
  if (pcVar9 != pcVar9 + (int)uVar1 + lVar7) {
    uVar8 = uVar1;
  }
  pcVar9 = pcVar9 + lVar7;
  goto LAB_001b9060;
code_r0x001b9080:
  lVar6 = *param_1;
  if ((local_38 == (passwd *)0x0) || (pStack_30.pw_dir == (char *)0x0)) {
LAB_001b90dc:
    lVar6 = FUN_001b8080(lVar6,param_2,param_3,0x7e);
    *param_1 = lVar6;
    lVar7 = 0;
    if (lVar6 != 0) {
      pStack_30.pw_dir = pcVar5;
      goto LAB_001b9094;
    }
  }
  else {
LAB_001b9094:
    lVar7 = FUN_001b8e30(lVar6,param_2,param_3,pStack_30.pw_dir);
    *param_1 = lVar7;
  }
  *param_5 = lVar10;
LAB_001b90b0:
  return lVar7 == 0;
}

