// 功能：功能未能确认；可见对 __assert_fail、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00413a80
// address: 0x413a80
// body: available
// range: 0x413a80-0x413dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413d90 to 0x402450 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x413dc8 to 0x402450 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00413a80(byte *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  ushort **ppuVar2;
  char *pcVar3;
  ulong uVar4;
  ushort *puVar5;
  ulong uVar6;
  byte *pbVar7;
  int iVar8;
  
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("src != NULL",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/base64.c"
                  ,0xe0,"__b64_pton");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("target != NULL",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/base64.c"
                  ,0xe1,"__b64_pton");
  }
  iVar8 = 0;
  uVar6 = 0;
LAB_00413ac8:
  do {
    bVar1 = *param_1;
    pbVar7 = param_1;
    while( true ) {
      if (bVar1 == 0) {
        if (iVar8 != 0) {
          return 0xffffffff;
        }
        goto LAB_00413c90;
      }
      param_1 = pbVar7 + 1;
      ppuVar2 = __ctype_b_loc();
      puVar5 = *ppuVar2;
      if ((puVar5[bVar1] >> 0xd & 1) == 0) break;
      bVar1 = *param_1;
      pbVar7 = param_1;
    }
    if (bVar1 == 0x3d) {
      param_1 = pbVar7 + 2;
      uVar4 = (ulong)pbVar7[1];
      if (iVar8 == 2) {
LAB_00413d24:
        if ((int)uVar4 == 0) {
          return 0xffffffff;
        }
        while ((puVar5[uVar4] >> 0xd & 1) != 0) {
          bVar1 = *param_1;
          uVar4 = (ulong)bVar1;
          param_1 = param_1 + 1;
          if (bVar1 == 0) {
            return 0xffffffff;
          }
        }
        if ((int)uVar4 != 0x3d) {
          return 0xffffffff;
        }
        uVar4 = (ulong)*param_1;
        param_1 = param_1 + 1;
      }
      else if (iVar8 != 3) {
        return 0xffffffff;
      }
LAB_00413d00:
      while ((int)uVar4 != 0) {
        if ((puVar5[uVar4] >> 0xd & 1) == 0) {
          return 0xffffffff;
        }
        uVar4 = (ulong)*param_1;
        param_1 = param_1 + 1;
      }
      if (*(char *)(param_2 + uVar6) != '\0') {
        return 0xffffffff;
      }
LAB_00413c90:
      return uVar6 & 0xffffffff;
    }
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1);
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    if (iVar8 == 2) {
      pbVar7 = param_1;
      uVar4 = uVar6;
      goto LAB_00413bb8;
    }
    if (iVar8 == 3) goto LAB_00413c0c;
    uVar4 = uVar6;
    if (iVar8 == 1) goto LAB_00413b64;
    pbVar7 = param_1;
    while( true ) {
      if (param_3 <= uVar6) {
        return 0xffffffff;
      }
      param_1 = pbVar7 + 1;
      *(char *)(param_2 + uVar6) = ((char)pcVar3 + ' ') * '\x04';
      bVar1 = *pbVar7;
      if (bVar1 == 0) {
        return 0xffffffff;
      }
      if (((*ppuVar2)[bVar1] >> 0xd & 1) != 0) {
        iVar8 = 1;
        goto LAB_00413ac8;
      }
      if (bVar1 == 0x3d) {
        return 0xffffffff;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1
                     );
      uVar4 = uVar6;
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_00413b64:
      uVar6 = uVar4 + 1;
      if (param_3 <= uVar6) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) | (byte)((uint)(pcVar3 + -0x4195e0) >> 4);
      *(char *)(param_2 + uVar6) = (char)(pcVar3 + -0x4195e0) * '\x10';
      bVar1 = *param_1;
      if (bVar1 == 0) {
        return 0xffffffff;
      }
      puVar5 = *ppuVar2;
      if ((puVar5[bVar1] >> 0xd & 1) != 0) {
        iVar8 = 2;
        param_1 = param_1 + 1;
        goto LAB_00413ac8;
      }
      if (bVar1 == 0x3d) {
        uVar4 = (ulong)param_1[1];
        param_1 = param_1 + 2;
        goto LAB_00413d24;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1
                     );
      pbVar7 = param_1 + 1;
      uVar4 = uVar6;
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_00413bb8:
      uVar6 = uVar4 + 1;
      if (param_3 <= uVar6) {
        return 0xffffffff;
      }
      param_1 = pbVar7 + 1;
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) | (byte)((uint)(pcVar3 + -0x4195e0) >> 2);
      *(char *)(param_2 + uVar6) = (char)(pcVar3 + -0x4195e0) * '@';
      bVar1 = *pbVar7;
      if (bVar1 == 0) {
        return 0xffffffff;
      }
      puVar5 = *ppuVar2;
      if ((puVar5[bVar1] >> 0xd & 1) != 0) {
        iVar8 = 3;
        goto LAB_00413ac8;
      }
      if (bVar1 == 0x3d) {
        uVar4 = (ulong)pbVar7[1];
        param_1 = pbVar7 + 2;
        goto LAB_00413d00;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1
                     );
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_00413c0c:
      if (param_3 <= uVar6) {
        return 0xffffffff;
      }
      pbVar7 = param_1 + 1;
      *(byte *)(param_2 + uVar6) = *(byte *)(param_2 + uVar6) | (char)pcVar3 + 0x20U;
      uVar6 = uVar6 + 1;
      bVar1 = *param_1;
      if (bVar1 == 0) goto LAB_00413c90;
      if (((*ppuVar2)[bVar1] >> 0xd & 1) != 0) break;
      if (bVar1 == 0x3d) {
        return 0xffffffff;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1
                     );
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
    }
    iVar8 = 0;
    param_1 = pbVar7;
  } while( true );
}

