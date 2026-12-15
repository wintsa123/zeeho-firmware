// 功能：功能未能确认；可见对 access、strlen 的调用。
// rea decompile_all
// name: FUN_00445ce4
// address: 0x445ce4
// body: available
// range: 0x445ce4-0x44607b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00445ce4(long param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  char acStack_658 [200];
  char acStack_590 [200];
  char acStack_4c8 [200];
  undefined1 auStack_400 [1024];
  
  *(undefined8 *)(param_1 + 0x40) = 0;
  iVar2 = access(param_2,0);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x54) != 0) {
      sVar4 = strlen(param_2);
      iVar2 = makeFileParentDirs(param_2,sVar4,*(undefined4 *)(param_1 + 0x50),
                                 *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x6c),
                                 *(undefined4 *)(param_1 + 0x70));
      if (iVar2 == 0) goto LAB_00445d94;
      piVar5 = __errno_location();
      rs_strerror_r(*piVar5,auStack_400,0x400);
      (*DAT_00489ac0)(0,0xfffff448,"omfile: creating parent directories for file  \'%s\' failed: %s"
                      ,auStack_400,param_2);
LAB_00445d7c:
      iVar2 = -3000;
      goto LAB_00445d80;
    }
LAB_00445d94:
    iVar2 = open64(param_2,0x80541,(ulong)*(uint *)(param_1 + 0x4c));
    if (iVar2 != -1) {
      if (((*(__uid_t *)(param_1 + 0x60) != 0xffffffff) ||
          (*(__gid_t *)(param_1 + 0x68) != 0xffffffff)) &&
         (iVar3 = fchown(iVar2,*(__uid_t *)(param_1 + 0x60),*(__gid_t *)(param_1 + 0x68)),
         iVar3 != 0)) {
        piVar5 = __errno_location();
        rs_strerror_r(*piVar5,auStack_400,0x400);
        (*DAT_00489ac0)(0,0xfffff67e,"omfile: chown for file \'%s\' failed: %s",auStack_400,param_2)
        ;
        if (*(int *)(param_1 + 0x70) != 0) {
          close(iVar2);
          goto LAB_00445d7c;
        }
      }
      close(iVar2);
    }
  }
  strncpy(acStack_658,param_2,200);
  pcVar6 = dirname(acStack_658);
  strncpy(acStack_590,pcVar6,200);
  strncpy(acStack_658,param_2,200);
  pcVar6 = __xpg_basename(acStack_658);
  strncpy(acStack_4c8,pcVar6,200);
  iVar2 = (*DAT_00489988)(param_1 + 0x40);
  if (iVar2 == 0) {
    sVar4 = strlen(acStack_4c8);
    iVar2 = (*DAT_004899d8)(*(undefined8 *)(param_1 + 0x40),acStack_4c8,sVar4);
    if (iVar2 == 0) {
      sVar4 = strlen(acStack_590);
      iVar2 = (*DAT_004899e0)(*(undefined8 *)(param_1 + 0x40),acStack_590,sVar4);
      if (((((iVar2 == 0) &&
            (iVar2 = (*DAT_00489a58)(*(undefined8 *)(param_1 + 0x40),
                                     *(undefined4 *)(param_1 + 0x170)), iVar2 == 0)) &&
           ((iVar2 = (*DAT_00489a98)(*(undefined8 *)(param_1 + 0x40),
                                     *(undefined1 *)(param_1 + 0x180)), iVar2 == 0 &&
            ((iVar2 = (*DAT_00489a70)(*(undefined8 *)(param_1 + 0x40),
                                      (long)*(int *)(param_1 + 0x174)), iVar2 == 0 &&
             (iVar2 = (*DAT_00489a40)(*(undefined8 *)(param_1 + 0x40),4), iVar2 == 0)))))) &&
          ((iVar2 = (*DAT_00489a48)(*(undefined8 *)(param_1 + 0x40),DAT_0048b76c), iVar2 == 0 &&
           ((((iVar2 = (*DAT_00489a60)(*(undefined8 *)(param_1 + 0x40),
                                       *(undefined4 *)(param_1 + 0x58)), iVar2 == 0 &&
              (iVar2 = (*DAT_00489a50)(*(undefined8 *)(param_1 + 0x40),0), iVar2 == 0)) &&
             (iVar2 = (*DAT_00489a78)(*(undefined8 *)(param_1 + 0x40),
                                      *(undefined8 *)(param_1 + 0x160)), iVar2 == 0)) &&
            ((*(char *)(param_1 + 0x148) == '\0' ||
             ((iVar2 = (*DAT_00489aa8)(*(undefined8 *)(param_1 + 0x40),param_1 + 0xf0), iVar2 == 0
              && (iVar2 = (*DAT_00489ab0)(*(undefined8 *)(param_1 + 0x40),
                                          *(undefined8 *)(param_1 + 0xe8)), iVar2 == 0)))))))))) &&
         ((*(char *)(param_1 + 0x17f) == '\0' ||
          (iVar2 = (*DAT_00489a80)(*(undefined8 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x178))
          , iVar2 == 0)))) {
        pcVar1 = DAT_00489a88;
        if (*(char **)(param_1 + 0x168) != (char *)0x0) {
          uVar7 = *(undefined8 *)(param_1 + 0x40);
          pcVar6 = strdup(*(char **)(param_1 + 0x168));
          iVar2 = (*pcVar1)(uVar7,pcVar6);
          if (iVar2 != 0) goto LAB_00445d80;
        }
        iVar2 = (*DAT_00489990)(*(undefined8 *)(param_1 + 0x40));
        if (iVar2 == 0) {
          if (*(char *)(param_1 + 0xd0) == '\0') {
            return 0;
          }
          (**(code **)(param_1 + 0xa8))(*(undefined8 *)(param_1 + 0xc0),acStack_658,param_1 + 200);
          return 0;
        }
      }
    }
  }
LAB_00445d80:
  if (*(long *)(param_1 + 0x40) != 0) {
    FUN_00444cfc(param_1);
  }
  return iVar2;
}

