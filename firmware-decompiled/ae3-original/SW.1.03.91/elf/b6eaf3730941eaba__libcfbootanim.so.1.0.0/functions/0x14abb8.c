// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0014abb8
// address: 0x14abb8
// body: available
// range: 0x14abb8-0x14b3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14ac24 to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14b34c to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0014abb8(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  void *pvVar3;
  undefined2 *local_18;
  undefined2 *local_10;
  int local_8;
  int local_4;
  
  if (param_3 == param_2) {
    pvVar3 = param_1;
  }
  else {
    if ((param_3 < 1) || (4 < param_3)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("req_comp >= 1 && req_comp <= 4",
                    "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                    ,0x71a,
                    "stbi__uint16* stbi__convert_format16(stbi__uint16*, int, int, unsigned int, unsigned int)"
                   );
    }
    pvVar3 = (void *)FUN_00148568(param_3 * param_4 * param_5 * 2);
    if (pvVar3 == (void *)0x0) {
      free(param_1);
      FUN_00148530("outofmem");
      pvVar3 = (void *)0x0;
    }
    else {
      for (local_8 = 0; local_8 < param_5; local_8 = local_8 + 1) {
        local_10 = (undefined2 *)((long)param_1 + (ulong)(uint)(local_8 * param_4 * param_2) * 2);
        local_18 = (undefined2 *)((long)pvVar3 + (ulong)(uint)(local_8 * param_4 * param_3) * 2);
        iVar1 = param_2 * 8 + param_3;
        local_4 = param_4;
        if (iVar1 == 0x14) {
          while (local_4 = local_4 + -1, -1 < local_4) {
            local_18[2] = *local_10;
            local_18[1] = local_18[2];
            *local_18 = local_18[1];
            local_18[3] = local_10[1];
            local_10 = local_10 + 2;
            local_18 = local_18 + 4;
          }
        }
        else if (iVar1 < 0x15) {
          if (iVar1 == 0xc) {
            while (local_4 = local_4 + -1, -1 < local_4) {
              local_18[2] = *local_10;
              local_18[1] = local_18[2];
              *local_18 = local_18[1];
              local_18[3] = 0xffff;
              local_10 = local_10 + 1;
              local_18 = local_18 + 4;
            }
          }
          else if (iVar1 < 0xd) {
            if (iVar1 == 10) {
              while (local_4 = local_4 + -1, -1 < local_4) {
                *local_18 = *local_10;
                local_18[1] = 0xffff;
                local_10 = local_10 + 1;
                local_18 = local_18 + 2;
              }
            }
            else {
              if (iVar1 != 0xb) goto LAB_0014b32c;
              while (local_4 = local_4 + -1, -1 < local_4) {
                local_18[2] = *local_10;
                local_18[1] = local_18[2];
                *local_18 = local_18[1];
                local_10 = local_10 + 1;
                local_18 = local_18 + 3;
              }
            }
          }
          else if (iVar1 == 0x11) {
            while (local_4 = local_4 + -1, -1 < local_4) {
              *local_18 = *local_10;
              local_10 = local_10 + 2;
              local_18 = local_18 + 1;
            }
          }
          else {
            if (iVar1 != 0x13) {
LAB_0014b32c:
                    /* WARNING: Subroutine does not return */
              __assert_fail("0",
                            "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                            ,0x737,
                            "stbi__uint16* stbi__convert_format16(stbi__uint16*, int, int, unsigned int, unsigned int)"
                           );
            }
            while (local_4 = local_4 + -1, -1 < local_4) {
              local_18[2] = *local_10;
              local_18[1] = local_18[2];
              *local_18 = local_18[1];
              local_10 = local_10 + 2;
              local_18 = local_18 + 3;
            }
          }
        }
        else if (iVar1 == 0x1c) {
          while (local_4 = local_4 + -1, -1 < local_4) {
            *local_18 = *local_10;
            local_18[1] = local_10[1];
            local_18[2] = local_10[2];
            local_18[3] = 0xffff;
            local_10 = local_10 + 3;
            local_18 = local_18 + 4;
          }
        }
        else if (iVar1 < 0x1d) {
          if (iVar1 == 0x19) {
            while (local_4 = local_4 + -1, -1 < local_4) {
              uVar2 = FUN_0014ab6c(*local_10,local_10[1],local_10[2]);
              *local_18 = uVar2;
              local_10 = local_10 + 3;
              local_18 = local_18 + 1;
            }
          }
          else {
            if (iVar1 != 0x1a) goto LAB_0014b32c;
            while (local_4 = local_4 + -1, -1 < local_4) {
              uVar2 = FUN_0014ab6c(*local_10,local_10[1],local_10[2]);
              *local_18 = uVar2;
              local_18[1] = 0xffff;
              local_10 = local_10 + 3;
              local_18 = local_18 + 2;
            }
          }
        }
        else if (iVar1 == 0x22) {
          while (local_4 = local_4 + -1, -1 < local_4) {
            uVar2 = FUN_0014ab6c(*local_10,local_10[1],local_10[2]);
            *local_18 = uVar2;
            local_18[1] = local_10[3];
            local_10 = local_10 + 4;
            local_18 = local_18 + 2;
          }
        }
        else if (iVar1 == 0x23) {
          while (local_4 = local_4 + -1, -1 < local_4) {
            *local_18 = *local_10;
            local_18[1] = local_10[1];
            local_18[2] = local_10[2];
            local_10 = local_10 + 4;
            local_18 = local_18 + 3;
          }
        }
        else {
          if (iVar1 != 0x21) goto LAB_0014b32c;
          while (local_4 = local_4 + -1, -1 < local_4) {
            uVar2 = FUN_0014ab6c(*local_10,local_10[1],local_10[2]);
            *local_18 = uVar2;
            local_10 = local_10 + 4;
            local_18 = local_18 + 1;
          }
        }
      }
      free(param_1);
    }
  }
  return pvVar3;
}

