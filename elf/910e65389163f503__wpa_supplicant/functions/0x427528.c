// 功能：功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。
// rea decompile_all
// name: FUN_00427528
// address: 0x427528
// body: available
// range: 0x427528-0x427793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00427528(char *param_1)

{
  char cVar1;
  int iVar2;
  char *__ptr;
  char *__s1;
  char *pcVar3;
  uint uVar4;
  
  __ptr = strdup(param_1);
  if (__ptr == (char *)0x0) {
LAB_0042778c:
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
    __s1 = __ptr;
    while (*__s1 != '\0') {
      for (; cVar1 = *__s1, cVar1 == ' ' || cVar1 == '\t'; __s1 = __s1 + 1) {
      }
      if (cVar1 == '\0') break;
      for (pcVar3 = __s1; (cVar1 = *pcVar3, cVar1 != ' ' && cVar1 != '\t' && (cVar1 != '\0'));
          pcVar3 = pcVar3 + 1) {
      }
      *pcVar3 = '\0';
      iVar2 = strcmp(__s1,"CCMP-256");
      if (iVar2 == 0) {
        uVar4 = uVar4 | 0x200;
      }
      else {
        iVar2 = strcmp(__s1,"GCMP-256");
        if (iVar2 == 0) {
          uVar4 = uVar4 | 0x100;
        }
        else {
          iVar2 = strcmp(__s1,"CCMP");
          if (iVar2 == 0) {
            uVar4 = uVar4 | 0x10;
          }
          else {
            iVar2 = strcmp(__s1,"GCMP");
            if (iVar2 == 0) {
              uVar4 = uVar4 | 0x40;
            }
            else {
              iVar2 = strcmp(__s1,"TKIP");
              if (iVar2 == 0) {
                uVar4 = uVar4 | 8;
              }
              else {
                iVar2 = strcmp(__s1,"WEP104");
                if (iVar2 == 0) {
                  uVar4 = uVar4 | 4;
                }
                else {
                  iVar2 = strcmp(__s1,"WEP40");
                  if (iVar2 == 0) {
                    uVar4 = uVar4 | 2;
                  }
                  else {
                    iVar2 = strcmp(__s1,"NONE");
                    if (iVar2 == 0) {
                      uVar4 = uVar4 | 1;
                    }
                    else {
                      iVar2 = strcmp(__s1,"GTK_NOT_USED");
                      if (iVar2 == 0) {
                        uVar4 = uVar4 | 0x4000;
                      }
                      else {
                        iVar2 = strcmp(__s1,"AES-128-CMAC");
                        if (iVar2 == 0) {
                          uVar4 = uVar4 | 0x20;
                        }
                        else {
                          iVar2 = strcmp(__s1,"BIP-GMAC-128");
                          if (iVar2 == 0) {
                            uVar4 = uVar4 | 0x800;
                          }
                          else {
                            iVar2 = strcmp(__s1,"BIP-GMAC-256");
                            if (iVar2 == 0) {
                              uVar4 = uVar4 | 0x1000;
                            }
                            else {
                              iVar2 = strcmp(__s1,"BIP-CMAC-256");
                              if (iVar2 != 0) {
                                free(__ptr);
                                goto LAB_0042778c;
                              }
                              uVar4 = uVar4 | 0x2000;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      if (cVar1 == '\0') break;
      __s1 = pcVar3 + 1;
    }
    free(__ptr);
  }
  return uVar4;
}

