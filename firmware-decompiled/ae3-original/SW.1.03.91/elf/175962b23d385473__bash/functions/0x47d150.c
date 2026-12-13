// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: mailstat
// address: 0x47d150
// body: available
// range: 0x47d150-0x47d49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mailstat(char *param_1,void *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  int *piVar7;
  DIR *__dirp;
  dirent64 *pdVar8;
  size_t sVar9;
  undefined *__src;
  char *param3;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_4100 [16];
  uint local_40f0;
  int iStack_40ec;
  long local_40d0;
  long local_40c0;
  long lStack_40b8;
  long local_40a8;
  long local_4080;
  long local_4078;
  uint local_4070;
  long local_4050;
  long local_4038;
  long local_4028;
  char acStack_4000 [8192];
  char acStack_2000 [8192];
  
  iVar3 = FUN_0047ef80();
  if ((iVar3 == 0) && (uVar1 = *(uint *)((long)param_2 + 0x10), (uVar1 & 0xf000) == 0x4000)) {
    sVar6 = strlen(param_1);
    if (sVar6 < 0x1ffc) {
      memcpy(auStack_4100,param_2,0x80);
      sprintf(acStack_4000,"%s/cur",param_1);
      iVar4 = FUN_0047ef80(acStack_4000,&local_4080);
      if ((iVar4 == 0) && ((local_4070 & 0xf000) == 0x4000)) {
        sprintf(acStack_4000,"%s/tmp",param_1);
        iVar4 = FUN_0047ef80(acStack_4000,&local_4080);
        if ((iVar4 == 0) && ((local_4070 & 0xf000) == 0x4000)) {
          sprintf(acStack_4000,"%s/new",param_1);
          iVar4 = FUN_0047ef80(acStack_4000,&local_4080);
          lVar2 = local_4028;
          if ((iVar4 == 0) && ((local_4070 & 0xf000) == 0x4000)) {
            if ((local_4080 == DAT_004b2c38) &&
               (((local_4078 == DAT_004b2c40 && (local_4038 == DAT_004b2c80)) &&
                (local_4028 == DAT_004b2c90)))) {
              __src = &DAT_004b2cb8;
LAB_0047d2ec:
              iVar3 = 0;
              memcpy(param_2,__src,0x80);
            }
            else {
              iVar4 = 0;
              memcpy(&DAT_004b2c38,&local_4080,0x80);
              param3 = "new";
              lVar12 = 0;
              lVar13 = 0;
              lVar10 = 0;
              lVar11 = 0;
              while( true ) {
                sprintf(acStack_4000,"%s/%s",param_1,param3);
                sprintf(acStack_2000,"%s/",acStack_4000);
                sVar6 = strlen(acStack_2000);
                __dirp = opendir(acStack_4000);
                if (__dirp == (DIR *)0x0) break;
                while (pdVar8 = readdir64(__dirp), pdVar8 != (dirent64 *)0x0) {
                  if (pdVar8->d_name[0] != '.') {
                    sVar9 = strlen(pdVar8->d_name);
                    if (sVar9 + (long)(int)sVar6 < 0x2000) {
                      strcpy(acStack_2000 + (int)sVar6,pdVar8->d_name);
                      iVar5 = FUN_0047ef80(acStack_2000,&local_4080);
                      if (iVar5 == 0) {
                        lVar12 = lVar12 + 1;
                        lVar13 = lVar13 + local_4050;
                        if ((local_4038 != local_4028) && (lVar11 < local_4038)) {
                          lVar11 = local_4038;
                        }
                        if (lVar10 < local_4028) {
                          lVar10 = local_4028;
                        }
                      }
                    }
                  }
                }
                closedir(__dirp);
                param3 = "cur";
                if (iVar4 != 0) {
                  local_40a8 = lVar2;
                  if (lVar10 != 0) {
                    local_40a8 = lVar10;
                  }
                  local_40f0 = uVar1 & 0xffffbfff | 0x8000;
                  iStack_40ec = iVar4;
                  local_40d0 = lVar13;
                  local_40c0 = lVar12;
                  lStack_40b8 = lVar11;
                  __src = memcpy(&DAT_004b2cb8,auStack_4100,0x80);
                  goto LAB_0047d2ec;
                }
                iVar4 = 1;
              }
            }
          }
        }
      }
    }
    else {
      piVar7 = __errno_location();
      iVar3 = -1;
      *piVar7 = 0x24;
    }
  }
  return iVar3;
}

