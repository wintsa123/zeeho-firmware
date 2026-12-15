// 功能：功能未能确认；可见对 close、strcmp 的调用。
// rea decompile_all
// name: FUN_00436a04
// address: 0x436a04
// body: available
// range: 0x436a04-0x436c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x436c4c to 0x433618 FUN_00433618 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00436a04(long param_1,int *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  __pid_t __pgid;
  int iVar4;
  undefined8 uVar5;
  char *__ptr;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  lVar6 = DAT_004be048;
  iVar4 = *(int *)(DAT_004be048 + 0xc);
  *(int *)(DAT_004be048 + 0xc) = iVar4 + 1;
  while ((undefined8 *)PTR_DAT_004bdaf8 != &DAT_004bdde8) {
    FUN_0043325c();
  }
  if (0 < DAT_004bddf4) {
    close(DAT_004bddf4);
    *(undefined4 *)(PTR_DAT_004bdaf8 + 0xc) = 0;
  }
  if ((((param_2 != (int *)0x0 && param_3 == 2) && (*param_2 == 0)) &&
      (lVar8 = *(long *)(param_2 + 4), lVar8 != 0)) &&
     ((iVar3 = strcmp(*(char **)(lVar8 + 0x10),"trap"), iVar3 == 0 && (*(long *)(lVar8 + 8) == 0))))
  {
    uVar5 = FUN_00408c28(lVar6 + 0xe8,0x208);
    *(undefined8 *)(lVar6 + 0x2f0) = uVar5;
  }
  *(int *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 1;
  lVar8 = DAT_004be048;
  puVar2 = (undefined8 *)(DAT_004be048 + 0x2f0);
  puVar1 = (undefined8 *)(DAT_004be048 + 0xe8);
  for (puVar7 = puVar1; puVar7 < puVar2; puVar7 = puVar7 + 1) {
    __ptr = (char *)*puVar7;
    if ((__ptr != (char *)0x0) && (*__ptr != '\0')) {
      if (puVar1 == *(undefined8 **)(lVar8 + 0x2f0)) {
        free(__ptr);
      }
      *puVar7 = 0;
      if (puVar7 != puVar1) {
        FUN_00432c20((ulong)((long)puVar7 - (long)puVar1) >> 3 & 0xffffffff);
      }
    }
  }
  *(undefined1 *)(lVar8 + 0xe4) = 0;
  FUN_00432ef4();
  DAT_004bdfc4 = 0;
  if (param_3 == 2) {
LAB_00436c00:
    if (iVar4 != 0) goto LAB_00436c04;
  }
  else {
    if ((*(byte *)(param_1 + 0x21) >> 1 & 1) == 0) {
      if (param_3 == 1) goto LAB_00436bbc;
      goto LAB_00436c00;
    }
    if (iVar4 != 0) {
      if (param_3 != 1) goto LAB_00436c04;
LAB_00436bbc:
      FUN_00432dcc(2);
      FUN_00432dcc(3);
      if (*(int *)(param_1 + 0x1c) == 0) {
        close(0);
        iVar3 = open64("/dev/null",0);
        if (iVar3 != 0) {
          FUN_00433874("can\'t open \'%s\': %m","/dev/null");
        }
      }
      goto LAB_00436c00;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      __pgid = getpid();
    }
    else {
      __pgid = **(__pid_t **)(param_1 + 0x10);
    }
    setpgid(0,__pgid);
    if (param_3 == 0) {
      FUN_00433ed4(DAT_004bdd50,__pgid);
    }
    FUN_00432c20(0x14);
    FUN_00432c20(0x16);
  }
  if (*(char *)(lVar6 + 0x58) != '\0') {
    FUN_00432c20(2);
    FUN_00432c20(0xf);
  }
  FUN_00432c20(3);
LAB_00436c04:
  lVar6 = DAT_004bde80;
  if ((((param_2 != (int *)0x0) && (*param_2 == 0)) && (*(long *)(param_2 + 4) != 0)) &&
     (iVar4 = strcmp(*(char **)(*(long *)(param_2 + 4) + 0x10),"jobs"), iVar4 == 0)) {
    FUN_00433618(lVar6);
    return;
  }
  for (; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x28)) {
    FUN_00433618(lVar6);
  }
  DAT_004bdfdc = 0;
  return;
}

