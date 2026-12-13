// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// rea decompile_all
// name: FUN_003418e8
// address: 0x3418e8
// body: available
// range: 0x3418e8-0x341d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003418e8(undefined8 param_1,long *param_2,long *param_3,undefined1 *param_4,
                undefined1 *param_5,char *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  FILE *__stream;
  char *pcVar9;
  int iVar10;
  char *__s1;
  char *__s1_00;
  int iVar11;
  int local_1014;
  char *pcStack_1008;
  char acStack_1000 [4096];
  
  __s1 = (char *)*param_2;
  __s1_00 = (char *)*param_3;
  if ((__s1 == (char *)0x0) || (*__s1 == '\0')) {
    bVar7 = 0;
    bVar3 = false;
  }
  else {
    bVar7 = 1;
    bVar3 = true;
  }
  __stream = fopen(param_6,"r");
  iVar11 = 1;
  if (__stream != (FILE *)0x0) {
    iVar11 = 1;
    bVar2 = false;
    bVar5 = false;
    bVar1 = false;
    bVar4 = false;
    iVar10 = 0;
    local_1014 = 0;
    while (pcVar9 = fgets(acStack_1000,0x1000,__stream), pcVar9 != (char *)0x0) {
      while ((pcVar9 = strtok_r(acStack_1000," \t\n",&pcStack_1008), pcVar9 != (char *)0x0 &&
             (*pcVar9 != '#'))) {
        do {
          if ((__s1 != (char *)0x0) &&
             ((*__s1 != '\0' && __s1_00 != (char *)0x0 && (*__s1_00 != '\0'))))
          goto joined_r0x00341b7c;
          if (iVar10 == 1) {
            iVar8 = FUN_003447b8(param_1,pcVar9);
            if (iVar8 != 0) {
              iVar11 = 0;
            }
            iVar10 = 0;
            if (iVar8 != 0) {
              iVar10 = 2;
            }
          }
          else if (iVar10 == 2) {
            if (bVar1) {
              if (bVar3) {
                local_1014 = FUN_003447b8(__s1,pcVar9);
                bVar1 = false;
              }
              else if ((__s1 == (char *)0x0) || (iVar8 = strcmp(__s1,pcVar9), iVar8 != 0)) {
                if (bVar4) {
                  (*(code *)PTR_free_004f1838)(__s1);
                }
                __s1 = (char *)(*(code *)PTR_strdup_004f1848)(pcVar9);
                if (__s1 == (char *)0x0) {
                  iVar11 = -1;
                  goto LAB_00341d10;
                }
                bVar4 = true;
                bVar1 = false;
              }
              else {
                bVar1 = false;
              }
            }
            else if (bVar2) {
              bVar6 = (bool)(bVar7 ^ 1);
              if (local_1014 != 0) {
                bVar6 = true;
              }
              if (bVar6) {
                if ((__s1_00 == (char *)0x0) || (iVar8 = strcmp(__s1_00,pcVar9), iVar8 != 0)) {
                  if (bVar5) {
                    (*(code *)PTR_free_004f1838)(__s1_00);
                  }
                  __s1_00 = (char *)(*(code *)PTR_strdup_004f1848)(pcVar9);
                  if (__s1_00 == (char *)0x0) {
                    if (bVar4) {
                      iVar11 = -1;
                      (*(code *)PTR_free_004f1838)(__s1);
                    }
                    else {
                      iVar11 = -1;
                    }
                    goto LAB_00341ad8;
                  }
                  bVar2 = false;
                  bVar5 = bVar6;
                }
                else {
                  bVar2 = false;
                }
              }
              else {
                bVar2 = false;
                local_1014 = 0;
              }
            }
            else {
              iVar8 = FUN_003447b8("login",pcVar9);
              if (iVar8 == 0) {
                iVar8 = FUN_003447b8("password",pcVar9);
                if (iVar8 == 0) {
                  iVar8 = FUN_003447b8("machine",pcVar9);
                  if (iVar8 != 0) {
                    iVar10 = 1;
                    local_1014 = 0;
                  }
                  bVar1 = bVar2;
                }
                else {
                  bVar2 = true;
                }
              }
              else {
                bVar1 = true;
              }
            }
          }
          else {
            iVar10 = 1;
            iVar8 = FUN_003447b8("machine",pcVar9);
            if (iVar8 == 0) {
              iVar8 = FUN_003447b8("default",pcVar9);
              if (iVar8 != 0) {
                iVar11 = 0;
              }
              iVar10 = 2;
              if (iVar8 == 0) {
                iVar10 = 0;
              }
            }
          }
          pcVar9 = strtok_r((char *)0x0," \t\n",&pcStack_1008);
        } while (pcVar9 != (char *)0x0);
        pcVar9 = fgets(acStack_1000,0x1000,__stream);
        if (pcVar9 == (char *)0x0) goto joined_r0x00341b7c;
      }
    }
joined_r0x00341b7c:
    if (iVar11 == 0) {
      *param_4 = 0;
      *param_5 = 0;
      if (bVar4) {
        if (*param_2 != 0) {
          (*(code *)PTR_free_004f1838)();
        }
        *param_2 = (long)__s1;
        *param_4 = 1;
      }
      if (bVar5) {
        if (*param_3 != 0) {
          (*(code *)PTR_free_004f1838)();
        }
        *param_3 = (long)__s1_00;
        *param_5 = 1;
      }
    }
    else {
      if (bVar4) {
        (*(code *)PTR_free_004f1838)(__s1);
      }
LAB_00341d10:
      if (bVar5) {
        (*(code *)PTR_free_004f1838)(__s1_00);
        fclose(__stream);
        return iVar11;
      }
    }
LAB_00341ad8:
    fclose(__stream);
  }
  return iVar11;
}

