// 功能：功能未能确认；可见对 curl_mime_init、curl_mime_subparts 的调用。
// rea decompile_all
// name: FUN_0010d7a0
// address: 0x10d7a0
// body: available
// range: 0x10d7a0-0x10da37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010d7a0(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  char *__s1;
  long *plVar9;
  
  FUN_00139244(param_2);
  if (param_3 == (long *)0x0) {
    iVar1 = 0;
  }
  else {
    lVar4 = curl_mime_init(param_1);
    if (lVar4 == 0) {
      iVar1 = 0x1b;
    }
    else {
      iVar1 = curl_mime_subparts(param_2,lVar4);
      for (; iVar1 == 0 && param_3 != (long *)0x0; param_3 = (long *)*param_3) {
        if (param_3[9] == 0) {
          iVar1 = 0;
          lVar6 = lVar4;
LAB_0010d8a0:
          for (plVar9 = param_3; iVar1 == 0 && plVar9 != (long *)0x0;
              plVar9 = *(long **)((long)plVar9 + 0x48)) {
            lVar5 = curl_mime_addpart(lVar6);
            if (lVar5 == 0) {
              iVar1 = 0x1b;
            }
            else {
              iVar1 = curl_mime_headers(lVar5,*(undefined8 *)((long)plVar9 + 0x40),0);
              if (iVar1 == 0) {
                if (*(long *)((long)plVar9 + 0x38) == 0) {
LAB_0010d8dc:
                  if (param_3[9] == 0) {
                    iVar2 = FUN_0010ca74(lVar5,param_3[1],param_3[2]);
                    if (iVar2 != 0) goto LAB_0010d980;
                  }
                  lVar7 = param_3[4];
                  uVar3 = (uint)param_3[10];
                  if ((uVar3 >> 7 & 1) != 0) {
                    lVar7 = param_3[0xd];
                  }
                  if (lVar7 == 0) {
                    lVar7 = -1;
                  }
                  if ((param_3[10] & 3U) == 0) {
                    if ((uVar3 >> 4 & 1) == 0) {
                      if ((uVar3 >> 6 & 1) != 0) {
                        iVar2 = curl_mime_data_cb(lVar5,lVar7,param_4,0,0,param_3[0xc]);
                        goto LAB_0010d9ac;
                      }
                      uVar8 = param_3[3];
                    }
                    else {
                      uVar8 = param_3[5];
                      lVar7 = param_3[6];
                      if (lVar7 == 0) {
                        lVar7 = -1;
                      }
                    }
                    iVar2 = curl_mime_data(lVar5,uVar8,lVar7);
LAB_0010d9ac:
                    if (iVar2 == 0) {
LAB_0010d964:
                      if ((param_3[0xb] == 0) || ((param_3[9] == 0 && ((param_3[10] & 0x51U) == 0)))
                         ) goto LAB_0010d96c;
                      iVar2 = curl_mime_filename(lVar5);
                    }
                  }
                  else {
                    __s1 = *(char **)((long)plVar9 + 0x18);
                    iVar2 = strcmp(__s1,"-");
                    if (iVar2 == 0) {
                      iVar2 = curl_mime_data_cb(lVar5,0xffffffffffffffff,fread,fseek,0,_stdin);
                    }
                    else {
                      iVar2 = curl_mime_filedata(lVar5,__s1);
                    }
                    if (iVar2 == 0) {
                      if (((uint)param_3[10] >> 1 & 1) != 0) {
                        iVar2 = curl_mime_filename(lVar5,0);
                        goto LAB_0010d9ac;
                      }
                      goto LAB_0010d964;
                    }
                  }
                }
                else {
                  iVar2 = curl_mime_type(lVar5);
                  if (iVar2 == 0) goto LAB_0010d8dc;
                }
LAB_0010d980:
                iVar1 = iVar2;
              }
            }
LAB_0010d96c:
          }
        }
        else {
          lVar5 = curl_mime_addpart(lVar4);
          if (lVar5 != 0) {
            iVar1 = FUN_0010ca74(lVar5,param_3[1],param_3[2]);
            if (iVar1 != 0) goto LAB_0010d85c;
            lVar6 = curl_mime_init(param_1);
            if (lVar6 != 0) {
              iVar1 = curl_mime_subparts(lVar5,lVar6);
              goto LAB_0010d8a0;
            }
          }
          iVar1 = 0x1b;
        }
LAB_0010d85c:
      }
      if (iVar1 == 0) {
        return 0;
      }
    }
    FUN_00139244(param_2);
  }
  return iVar1;
}

