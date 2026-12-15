// 功能：功能未能确认；可见对 strncmp、strtol 的调用。
// rea decompile_all
// name: FUN_0040ec80
// address: 0x40ec80
// body: available
// range: 0x40ec80-0x40f0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040ec80(char *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  int local_4;
  
  iVar1 = strncmp(param_1,"tcp:",4);
  if (iVar1 == 0) {
    uVar3 = strtol(param_1 + 4,(char **)0x0,10);
    pcVar4 = strchr(param_1 + 4,0x3a);
    if (pcVar4 != (char *)0x0) {
      return -1;
    }
    iVar1 = FUN_00414790(uVar3 & 0xffffffff,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_4 = 1;
    setsockopt(iVar1,6,1,&local_4,4);
  }
  else {
    iVar1 = strncmp(param_1,"local:",6);
    if (iVar1 == 0) {
      iVar1 = FUN_00414600(param_1 + 6,1);
    }
    else {
      iVar1 = strncmp(param_1,"localreserved:",0xe);
      if (iVar1 == 0) {
        iVar1 = FUN_00414600(param_1 + 0xe,1);
      }
      else {
        iVar1 = strncmp(param_1,"localabstract:",0xe);
        if (iVar1 == 0) {
          iVar1 = FUN_00414600(param_1 + 0xe,0,1);
        }
        else {
          iVar1 = strncmp(param_1,"localfilesystem:",0x10);
          if (iVar1 == 0) {
            iVar1 = FUN_00414600(param_1 + 0x10,2,1);
          }
          else {
            iVar1 = strncmp("dev:",param_1,4);
            if (iVar1 == 0) {
              iVar1 = FUN_0040e310(param_1 + 4,2);
            }
            else {
              iVar1 = strncmp(param_1,"framebuffer:",0xc);
              if (iVar1 == 0) {
                iVar1 = FUN_0040e860(&LAB_004115d0,0);
              }
              else if ((DAT_0042a744 == 0) || (iVar1 = strncmp(param_1,"recover:",8), iVar1 != 0)) {
                iVar1 = strncmp(param_1,"jdwp:",5);
                if (iVar1 == 0) {
                  strtol(param_1 + 5,(char **)0x0,10);
                  iVar1 = FUN_00410db0();
                }
                else {
                  iVar1 = strncmp(param_1,"log:",4);
                  if (iVar1 == 0) {
                    uVar5 = FUN_00413630(param_1 + 4);
                    iVar1 = FUN_0040e860(&LAB_00413550,uVar5);
                  }
                  else if ((DAT_0042a738 == 0) && (iVar1 = strncmp(param_1,"shell:",6), iVar1 == 0))
                  {
                    if (param_1[6] == '\0') {
                      iVar1 = FUN_0040e650(0);
                    }
                    else {
                      iVar1 = FUN_0040e650(param_1 + 6);
                    }
                  }
                  else {
                    iVar1 = strncmp(param_1,"sync:",5);
                    if (iVar1 == 0) {
                      iVar1 = FUN_0040e860(&LAB_0040f370,0);
                    }
                    else {
                      iVar1 = strncmp(param_1,"remount:",8);
                      if (iVar1 == 0) {
                        iVar1 = FUN_0040e860(FUN_00411a60,0);
                      }
                      else {
                        iVar1 = strncmp(param_1,"reboot:",7);
                        if (iVar1 == 0) {
                          lVar2 = __strdup(param_1 + 7);
                          if (lVar2 == 0) {
                            return -1;
                          }
                          iVar1 = FUN_0040e860(FUN_0040dd40,lVar2);
                        }
                        else {
                          iVar1 = strncmp(param_1,"backup:",7);
                          if (iVar1 == 0) {
                            lVar2 = __strdup(param_1 + 7);
                            if (lVar2 == 0) {
                              return -1;
                            }
                            iVar1 = FUN_00405200(0,lVar2);
                          }
                          else {
                            iVar1 = strncmp(param_1,"restore:",8);
                            if (iVar1 == 0) {
                              iVar1 = FUN_00405200(1,0);
                            }
                            else {
                              iVar1 = strncmp(param_1,"tcpip:",6);
                              if (iVar1 == 0) {
                                iVar1 = sscanf(param_1 + 6,"%d",&local_4);
                                if (iVar1 == 0) {
                                  local_4 = 0;
                                }
                                iVar1 = FUN_0040e860(FUN_0040e250,(long)local_4);
                              }
                              else {
                                iVar1 = strncmp(param_1,"usb:",4);
                                if (iVar1 != 0) {
                                  return -1;
                                }
                                iVar1 = FUN_0040e860(&LAB_0040dcf0,0);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                lVar2 = strtol(param_1 + 8,(char **)0x0,10);
                iVar1 = FUN_0040e860(&LAB_0040e9f0,(long)(int)lVar2);
              }
            }
          }
        }
      }
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  fcntl(iVar1,2,1);
  return iVar1;
}

