// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_00154194
// address: 0x154194
// body: available
// range: 0x154194-0x154e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x154288 to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x154a54 to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x154c30 to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x154cec to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00154194(long *param_1,byte *param_2,uint param_3,int param_4,uint param_5,uint param_6,
            int param_7,int param_8)

{
  byte *__src;
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  void *__ptr;
  byte *local_b0;
  char *local_48;
  byte local_39;
  char *local_38;
  byte *local_30;
  uint local_24;
  byte *local_20;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  if (param_7 == 0x10) {
    iVar6 = 2;
  }
  else {
    iVar6 = 1;
  }
  lVar8 = *param_1;
  local_c = 1;
  iVar1 = *(int *)(lVar8 + 8);
  local_14 = iVar1 * iVar6;
  if ((param_4 != *(int *)(lVar8 + 8)) && (param_4 != *(int *)(lVar8 + 8) + 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("out_n == s->img_n || out_n == s->img_n+1",
                  "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                  ,0x1267,
                  "int stbi__create_png_image_raw(stbi__png*, stbi_uc*, stbi__uint32, int, stbi__uint32, stbi__uint32, int, int)"
                 );
  }
  lVar8 = FUN_00148818(param_5,param_6,param_4 * iVar6,0);
  param_1[3] = lVar8;
  if (param_1[3] == 0) {
    uVar9 = FUN_00148530("outofmem");
  }
  else {
    iVar7 = FUN_00148684(iVar1,param_5,param_7,7);
    if (iVar7 == 0) {
      uVar9 = FUN_00148530("too large");
    }
    else {
      uVar3 = iVar1 * param_5 * param_7 + 7 >> 3;
      iVar7 = FUN_0014862c(uVar3,param_6,uVar3);
      if (iVar7 == 0) {
        uVar9 = FUN_00148530("too large");
      }
      else if (param_3 < param_6 * (uVar3 + 1)) {
        uVar9 = FUN_00148530("not enough pixels");
      }
      else {
        __ptr = (void *)FUN_001487b4(uVar3,2,0);
        if (__ptr == (void *)0x0) {
          uVar9 = FUN_00148530("outofmem");
        }
        else {
          local_18 = param_5;
          if (param_7 < 8) {
            local_14 = 1;
            local_18 = uVar3;
          }
          local_b0 = param_2;
          for (local_8 = 0; local_8 < param_6; local_8 = local_8 + 1) {
            local_30 = (byte *)((long)__ptr + (ulong)((local_8 & 1) * uVar3));
            uVar4 = ((local_8 & 1) == 0) * uVar3;
            local_48 = (char *)(param_1[3] + (ulong)(param_4 * param_5 * iVar6 * local_8));
            iVar7 = local_18 * local_14;
            __src = local_b0 + 1;
            local_24 = (uint)*local_b0;
            if (4 < local_24) {
              local_c = FUN_00148530("invalid filter");
              break;
            }
            if (local_8 == 0) {
              local_24 = (uint)(byte)(&DAT_00198a00)[(int)local_24];
            }
            if (local_24 == 2) {
              for (local_10 = 0; local_10 < iVar7; local_10 = local_10 + 1) {
                local_30[local_10] =
                     __src[local_10] + *(char *)((long)__ptr + (long)local_10 + (ulong)uVar4);
              }
            }
            else if (local_24 < 3) {
              if (local_24 == 0) {
                memcpy(local_30,__src,(long)iVar7);
              }
              else if (local_24 == 1) {
                memcpy(local_30,__src,(long)local_14);
                for (local_10 = local_14; local_10 < iVar7; local_10 = local_10 + 1) {
                  local_30[local_10] = __src[local_10] + local_30[local_10 - local_14];
                }
              }
            }
            else if (local_24 == 4) {
              for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
                local_30[local_10] =
                     __src[local_10] + *(char *)((long)__ptr + (long)local_10 + (ulong)uVar4);
              }
              for (local_10 = local_14; local_10 < iVar7; local_10 = local_10 + 1) {
                bVar2 = __src[local_10];
                cVar5 = FUN_00153f04(local_30[local_10 - local_14],
                                     *(undefined1 *)((long)__ptr + (long)local_10 + (ulong)uVar4),
                                     *(undefined1 *)
                                      ((long)__ptr + (long)(local_10 - local_14) + (ulong)uVar4));
                local_30[local_10] = bVar2 + cVar5;
              }
            }
            else if (local_24 < 4) {
              for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
                local_30[local_10] =
                     __src[local_10] +
                     (char)((int)(uint)*(byte *)((long)__ptr + (long)local_10 + (ulong)uVar4) >> 1);
              }
              for (local_10 = local_14; local_10 < iVar7; local_10 = local_10 + 1) {
                local_30[local_10] =
                     __src[local_10] +
                     (char)((int)((uint)*(byte *)((long)__ptr + (long)local_10 + (ulong)uVar4) +
                                 (uint)local_30[local_10 - local_14]) >> 1);
              }
            }
            else if (local_24 == 5) {
              memcpy(local_30,__src,(long)local_14);
              for (local_10 = local_14; local_10 < iVar7; local_10 = local_10 + 1) {
                local_30[local_10] =
                     __src[local_10] + (char)((int)(uint)local_30[local_10 - local_14] >> 1);
              }
            }
            local_b0 = __src + iVar7;
            if (param_7 < 8) {
              if (param_8 == 0) {
                cVar5 = (&DAT_00172a90)[param_7];
              }
              else {
                cVar5 = '\x01';
              }
              local_39 = 0;
              uVar4 = param_5 * iVar1;
              if (param_7 == 4) {
                local_38 = local_48;
                for (local_4 = 0; local_4 < uVar4; local_4 = local_4 + 1) {
                  if ((local_4 & 1) == 0) {
                    local_39 = *local_30;
                    local_30 = local_30 + 1;
                  }
                  *local_38 = (char)((int)(uint)local_39 >> 4) * cVar5;
                  local_39 = local_39 << 4;
                  local_38 = local_38 + 1;
                }
              }
              else if (param_7 == 2) {
                local_38 = local_48;
                for (local_4 = 0; local_4 < uVar4; local_4 = local_4 + 1) {
                  if ((local_4 & 3) == 0) {
                    local_39 = *local_30;
                    local_30 = local_30 + 1;
                  }
                  *local_38 = (char)((int)(uint)local_39 >> 6) * cVar5;
                  local_39 = local_39 << 2;
                  local_38 = local_38 + 1;
                }
              }
              else {
                if (param_7 != 1) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("depth == 1",
                                "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                                ,0x12cb,
                                "int stbi__create_png_image_raw(stbi__png*, stbi_uc*, stbi__uint32, int, stbi__uint32, stbi__uint32, int, int)"
                               );
                }
                local_38 = local_48;
                for (local_4 = 0; local_4 < uVar4; local_4 = local_4 + 1) {
                  if ((local_4 & 7) == 0) {
                    local_39 = *local_30;
                    local_30 = local_30 + 1;
                  }
                  *local_38 = (char)((int)(uint)local_39 >> 7) * cVar5;
                  local_39 = local_39 << 1;
                  local_38 = local_38 + 1;
                }
              }
              if (iVar1 != param_4) {
                FUN_00153fc4(local_48,local_48,param_5,iVar1);
              }
            }
            else if (param_7 == 8) {
              if (iVar1 == param_4) {
                memcpy(local_48,local_30,(ulong)(iVar1 * param_5));
              }
              else {
                FUN_00153fc4(local_48,local_30,param_5,iVar1);
              }
            }
            else if (param_7 == 0x10) {
              local_20 = local_30;
              if (iVar1 == param_4) {
                for (local_4 = 0; local_4 < param_5 * iVar1; local_4 = local_4 + 1) {
                  *(ushort *)local_48 = CONCAT11(*local_20,local_20[1]);
                  local_48 = local_48 + 2;
                  local_20 = local_20 + 2;
                }
              }
              else {
                if (param_4 != iVar1 + 1) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("img_n+1 == out_n",
                                "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                                ,0x12e4,
                                "int stbi__create_png_image_raw(stbi__png*, stbi_uc*, stbi__uint32, int, stbi__uint32, stbi__uint32, int, int)"
                               );
                }
                if (iVar1 == 1) {
                  for (local_4 = 0; local_4 < param_5; local_4 = local_4 + 1) {
                    *(ushort *)local_48 = CONCAT11(*local_20,local_20[1]);
                    local_48[2] = -1;
                    local_48[3] = -1;
                    local_48 = local_48 + 4;
                    local_20 = local_20 + 2;
                  }
                }
                else {
                  if (iVar1 != 3) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("img_n == 3",
                                  "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                                  ,0x12eb,
                                  "int stbi__create_png_image_raw(stbi__png*, stbi_uc*, stbi__uint32, int, stbi__uint32, stbi__uint32, int, int)"
                                 );
                  }
                  for (local_4 = 0; local_4 < param_5; local_4 = local_4 + 1) {
                    *(ushort *)local_48 = CONCAT11(*local_20,local_20[1]);
                    *(ushort *)(local_48 + 2) = CONCAT11(local_20[2],local_20[3]);
                    *(ushort *)(local_48 + 4) = CONCAT11(local_20[4],local_20[5]);
                    local_48[6] = -1;
                    local_48[7] = -1;
                    local_48 = local_48 + 8;
                    local_20 = local_20 + 6;
                  }
                }
              }
            }
          }
          free(__ptr);
          if (local_c == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
        }
      }
    }
  }
  return uVar9;
}

