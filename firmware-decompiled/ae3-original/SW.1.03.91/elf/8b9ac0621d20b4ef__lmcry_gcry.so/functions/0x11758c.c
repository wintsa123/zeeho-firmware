// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: rsgcryAlgoname2Algo
// address: 0x11758c
// body: available
// range: 0x11758c-0x11779b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rsgcryAlgoname2Algo(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_1,"3DES");
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = strcmp(param_1,"CAST5");
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      iVar1 = strcmp(param_1,"BLOWFISH");
      if (iVar1 == 0) {
        uVar2 = 4;
      }
      else {
        iVar1 = strcmp(param_1,"AES128");
        if (iVar1 == 0) {
          uVar2 = 7;
        }
        else {
          iVar1 = strcmp(param_1,"AES192");
          if (iVar1 == 0) {
            uVar2 = 8;
          }
          else {
            iVar1 = strcmp(param_1,"AES256");
            if (iVar1 == 0) {
              uVar2 = 9;
            }
            else {
              iVar1 = strcmp(param_1,"TWOFISH");
              if (iVar1 == 0) {
                uVar2 = 10;
              }
              else {
                iVar1 = strcmp(param_1,"TWOFISH128");
                if (iVar1 == 0) {
                  uVar2 = 0x12f;
                }
                else {
                  iVar1 = strcmp(param_1,"ARCFOUR");
                  if (iVar1 == 0) {
                    uVar2 = 0x12d;
                  }
                  else {
                    iVar1 = strcmp(param_1,"DES");
                    if (iVar1 == 0) {
                      uVar2 = 0x12e;
                    }
                    else {
                      iVar1 = strcmp(param_1,"SERPENT128");
                      if (iVar1 == 0) {
                        uVar2 = 0x130;
                      }
                      else {
                        iVar1 = strcmp(param_1,"SERPENT192");
                        if (iVar1 == 0) {
                          uVar2 = 0x131;
                        }
                        else {
                          iVar1 = strcmp(param_1,"SERPENT256");
                          if (iVar1 == 0) {
                            uVar2 = 0x132;
                          }
                          else {
                            iVar1 = strcmp(param_1,"RFC2268_40");
                            if (iVar1 == 0) {
                              uVar2 = 0x133;
                            }
                            else {
                              iVar1 = strcmp(param_1,"SEED");
                              if (iVar1 == 0) {
                                uVar2 = 0x135;
                              }
                              else {
                                iVar1 = strcmp(param_1,"CAMELLIA128");
                                if (iVar1 == 0) {
                                  uVar2 = 0x136;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"CAMELLIA192");
                                  if (iVar1 == 0) {
                                    uVar2 = 0x137;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"CAMELLIA256");
                                    uVar2 = 0x138;
                                    if (iVar1 != 0) {
                                      uVar2 = 0;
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
            }
          }
        }
      }
    }
  }
  return uVar2;
}

