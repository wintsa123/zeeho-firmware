// 功能：功能未能确认；可见对 strstr、strlen 的调用。
// rea decompile_all
// name: FUN_004855cc
// address: 0x4855cc
// body: available
// range: 0x4855cc-0x485993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004855cc(char *param_1,undefined1 *param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *__filename;
  char *__s;
  size_t sVar8;
  char *param2;
  FILE *__stream;
  FILE *param0;
  char *param2_00;
  char *pcVar9;
  time_t tVar10;
  int local_c0;
  undefined4 local_a0 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 auStack_80 [16];
  uint local_70;
  __uid_t local_68;
  __gid_t _Stack_64;
  
  pcVar7 = strstr(param_1,"shadow");
  __filename = (char *)FUN_004095e4(param_1);
  if (__filename == (char *)0x0) {
    return -1;
  }
  __s = (char *)FUN_00408f08(&DAT_004ac766,__filename);
  sVar8 = strlen(__s);
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_004abdba;
  }
  param2 = (char *)FUN_00408f08("%s:",param_2);
  if (pcVar7 == (char *)0x0) {
    __stream = (FILE *)FUN_004860a0(__filename);
    if (__stream != (FILE *)0x0) goto LAB_0048566c;
    iVar4 = -1;
  }
  else {
    __stream = fopen64(__filename,"r+");
    if (__stream != (FILE *)0x0) {
LAB_0048566c:
      iVar2 = fileno_unlocked(__stream);
      local_c0 = 0x1e;
LAB_00485684:
      iVar3 = open64(__s,0xc1,0x180);
      piVar1 = DAT_004be030;
      if (-1 < iVar3) {
        iVar4 = FUN_004076c0(iVar2,auStack_80);
        if (iVar4 == 0) {
          fchmod(iVar3,local_70 & 0x1ff);
          fchown(iVar3,local_68,_Stack_64);
        }
        *piVar1 = 0;
        param0 = (FILE *)FUN_00486108(iVar3);
        __s[sVar8 - 1] = '-';
        iVar4 = unlink(__s);
        if (((iVar4 != 0) && (*piVar1 != 2)) || (iVar4 = link(__filename,__s), iVar4 != 0)) {
          FUN_0040801c("warning: can\'t create backup copy \'%s\'",__s);
        }
        __s[sVar8 - 1] = '+';
        local_a0[0] = 1;
        local_98 = 0;
        uStack_90 = 0;
        iVar4 = fcntl(iVar2,6,local_a0);
        if (iVar4 < 0) {
          FUN_0040801c("warning: can\'t lock \'%s\'",__filename);
        }
        local_a0[0] = CONCAT22(local_a0[0]._2_2_,2);
        iVar4 = 0;
        while (param2_00 = (char *)FUN_0047bedc(__stream), param2_00 != (char *)0x0) {
          pcVar9 = (char *)FUN_00407d64(param2_00,param2);
          if (pcVar9 == (char *)0x0) {
            fprintf(param0,"%s\n",param2_00);
          }
          else if (*DAT_004be028 == 'p') {
            pcVar9 = strchrnul(pcVar9,0x3a);
            if ((pcVar7 == (char *)0x0) || (*pcVar9 != ':')) {
              fprintf(param0,"%s%s%s\n",param2,param_3,pcVar9);
            }
            else {
              pcVar9 = strchrnul(pcVar9 + 1,0x3a);
              tVar10 = time((time_t *)0x0);
              fprintf(param0,"%s%s:%u%s\n",param2,param_3,(uint)tVar10 / 0x15180,pcVar9);
            }
            iVar4 = iVar4 + 1;
          }
          free(param2_00);
        }
        if ((iVar4 == 0) && (*DAT_004be028 == 'a')) {
          iVar4 = 1;
          fprintf(param0,"%s%s\n",param2,param_3);
        }
        fcntl(iVar2,6,local_a0);
        *DAT_004be030 = 0;
        iVar2 = ferror_unlocked(__stream);
        iVar5 = fflush(param0);
        iVar3 = fsync(iVar3);
        iVar6 = fclose(param0);
        if (((iVar3 != 0 || iVar6 != 0) || (iVar2 != 0 || iVar5 != 0)) ||
           (iVar2 = rename(__s,__filename), iVar2 != 0)) {
          FUN_00486f7c();
          unlink(__s);
          goto LAB_004856d8;
        }
        goto LAB_004856dc;
      }
      if (*DAT_004be030 == 0x11) goto code_r0x004856ac;
      goto LAB_004856c8;
    }
    iVar4 = 0;
  }
  goto LAB_004856e4;
code_r0x004856ac:
  usleep(100000);
  local_c0 = local_c0 + -1;
  if (local_c0 == 0) goto LAB_004856c8;
  goto LAB_00485684;
LAB_004856c8:
  FUN_0040801c("can\'t create \'%s\'",__s);
LAB_004856d8:
  iVar4 = -1;
LAB_004856dc:
  fclose(__stream);
LAB_004856e4:
  free(__s);
  free(__filename);
  free(param2);
  return iVar4;
}

